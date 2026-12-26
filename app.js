(function () {
	const DOCS = window.CS2BRIDGE_DOCS || { sections: [], tree: [], pages: [], referenceItems: [] };
	const SECTIONS = DOCS.sections || [];
	const TREE = DOCS.tree || [];
	const PAGES = DOCS.pages || [];
	const REF_ITEMS = DOCS.referenceItems || [];

	const htmlEl = document.documentElement;
	const docsShell = document.getElementById("docsShell");
	const sidebarBackdrop = document.getElementById("sidebarBackdrop");
	const mobileMenuBtn = document.getElementById("mobileMenuBtn");
	const sidebarNavRoot = document.getElementById("sidebarNavRoot");

	const searchWrap = document.querySelector(".sidebar-search-wrap");
	const searchInput = document.getElementById("searchInput");
	const searchClearBtn = document.getElementById("searchClearBtn");
	const searchCancelBtn = document.getElementById("searchCancelBtn");

	const compactNavBar = document.getElementById("compactNavBar");
	const compactBreadcrumb = document.getElementById("compactBreadcrumb");
	const compactTitle = document.getElementById("compactTitle");
	const topSegments = document.getElementById("topSegments");
	const docMain = document.getElementById("docMain");
	const pageEyebrow = document.getElementById("pageEyebrow");
	const largeTitle = document.getElementById("largeTitle");
	const pageBody = document.getElementById("pageBody");

	const themeToggleBtn = document.getElementById("themeToggleBtn");
	const themeIconWrap = document.getElementById("themeIconWrap");
	const themeToggleLabel = document.getElementById("themeToggleLabel");
	const toastEl = document.getElementById("toast");

	const state = {
		searchQuery: "",
		activePageId: PAGES[0] ? PAGES[0].id : "overview-intro",
		expandedGroups: {},
		lookupQuery: "",
		lookupCategory: "All",
	};

	const CHEVRON_SVG = `<svg class="inset-chevron" viewBox="0 0 12 16" fill="none" aria-hidden="true"><path d="M4 3.25L8.75 8 4 12.75" stroke="currentColor" stroke-width="1.6" stroke-linecap="round" stroke-linejoin="round"/></svg>`;
	const DISCLOSURE_SVG = (open) =>
		`<svg class="nav-disclosure ${open ? "open" : ""}" viewBox="0 0 12 16" fill="none" aria-hidden="true"><path d="M4 3.25L8.75 8 4 12.75" stroke="currentColor" stroke-width="1.5" stroke-linecap="round" stroke-linejoin="round"/></svg>`;
	const SUN_SVG = `<svg class="sf-icon" viewBox="0 0 16 16" fill="none" aria-hidden="true"><circle cx="8" cy="8" r="3.2" stroke="currentColor" stroke-width="1.3"/><path d="M8 1.5v1.4M8 13.1v1.4M1.5 8h1.4M13.1 8h1.4M3.4 3.4l1 1M11.6 11.6l1 1M12.6 3.4l-1 1M4.4 11.6l-1 1" stroke="currentColor" stroke-width="1.3" stroke-linecap="round"/></svg>`;
	const MOON_SVG = `<svg class="sf-icon" viewBox="0 0 16 16" fill="none" aria-hidden="true"><path d="M13.2 9.8A5.5 5.5 0 016.2 2.8a5.5 5.5 0 107 7z" stroke="currentColor" stroke-width="1.3" stroke-linejoin="round"/></svg>`;

	let toastTimer = null;

	function escapeHtml(str) {
		return String(str)
			.replace(/&/g, "&amp;")
			.replace(/</g, "&lt;")
			.replace(/>/g, "&gt;")
			.replace(/"/g, "&quot;");
	}

	function showToast(msg) {
		toastEl.textContent = msg;
		toastEl.classList.add("show");
		clearTimeout(toastTimer);
		toastTimer = setTimeout(() => toastEl.classList.remove("show"), 2000);
	}

	function copyText(text, label) {
		if (navigator.clipboard && navigator.clipboard.writeText) {
			navigator.clipboard.writeText(text).then(
				() => showToast(`Copied ${label || "code"}`),
				() => fallbackCopy(text, label)
			);
		} else {
			fallbackCopy(text, label);
		}
	}

	function fallbackCopy(text, label) {
		const ta = document.createElement("textarea");
		ta.value = text;
		ta.style.position = "fixed";
		ta.style.opacity = "0";
		document.body.appendChild(ta);
		ta.select();
		try {
			document.execCommand("copy");
			showToast(`Copied ${label || "code"}`);
		} catch (_) {
			showToast("Copy failed");
		}
		ta.remove();
	}

	function highlightCode(code) {
		const escaped = escapeHtml(code);
		const tokens = [];
		const hold = (cls, txt) => {
			const idx = tokens.length;
			tokens.push(`<span class="${cls}">${txt}</span>`);
			return `\x00TOK${idx}\x00`;
		};

		let out = escaped
			.replace(/(\/\/[^\n]*|#[^\n]*)/g, (m) => hold("tok-com", m))
			.replace(/(&quot;(?:\\.|(?!&quot;).)*&quot;)/g, (m) => hold("tok-str", m))
			.replace(/\b(0x[0-9a-fA-F]+|\d+(?:\.\d+)?f?)\b/g, (m) => hold("tok-num", m))
			.replace(/\b(struct|class|namespace|const|constexpr|inline|auto|if|else|for|while|return|continue|break|true|false|nullptr|using|void|bool|public|private|virtual)\b/g, (m) => hold("tok-kw", m))
			.replace(/\b(uint8_t|uint16_t|uint32_t|uint64_t|int32_t|uintptr_t|size_t|float|std::string|std::vector|std::sort|std::sqrt|std::atan2|std::asin|ProcessReader|IMemoryBackend|ClientFieldOffsets|PlayerEntry|SteamIdentity|Vec2|Vec3|QAngle)\b/g, (m) => hold("tok-type", m))
			.replace(/\b(FL_ONGROUND|FL_DUCKING|FL_ANIMDUCKING|FL_FROZEN|FL_CLIENT|FL_FAKECLIENT|FL_INWATER|LIFE_ALIVE|LIFE_DEAD)\b/g, (m) => hold("tok-macro", m));

		out = out.replace(/\x00TOK(\d+)\x00/g, (_, idx) => tokens[Number(idx)]);
		return out;
	}

	function getPage(id) {
		return PAGES.find((p) => p.id === id) || PAGES[0];
	}

	function setTheme(theme) {
		htmlEl.setAttribute("data-theme", theme);
		try {
			localStorage.setItem("cs2bridge_theme", theme);
		} catch (_) {}
		themeIconWrap.innerHTML = theme === "dark" ? SUN_SVG : MOON_SVG;
		themeToggleLabel.textContent = theme === "dark" ? "Light Mode" : "Dark Mode";
	}

	// Collect all group IDs from nested tree
	function collectGroupIds(nodes, out = []) {
		for (const node of nodes) {
			if (node.type === "group") {
				out.push(node.id);
				if (node.children) collectGroupIds(node.children, out);
			}
		}
		return out;
	}

	// Find ancestor group IDs for a given page ID so navigation opens its parent path
	function findAncestorGroups(nodes, targetPageId, trail = []) {
		for (const node of nodes) {
			if (node.type === "page" && node.pageId === targetPageId) {
				return trail;
			}
			if (node.type === "group" && node.children) {
				const found = findAncestorGroups(node.children, targetPageId, [...trail, node.id]);
				if (found) return found;
			}
		}
		return null;
	}

	function initExpandedDefaults() {
		function walk(nodes) {
			for (const node of nodes) {
				if (node.type === "group") {
					if (state.expandedGroups[node.id] === undefined) {
						state.expandedGroups[node.id] = node.defaultOpen !== false;
					}
					if (node.children) walk(node.children);
				}
			}
		}
		walk(TREE);
	}

	function setAllGroups(open) {
		for (const gid of collectGroupIds(TREE)) {
			state.expandedGroups[gid] = open;
		}
		renderSidebar(getPage(state.activePageId));
	}

	function findFirstPageInSection(secId) {
		const p = PAGES.find((item) => item.section === secId);
		return p ? p.id : null;
	}

	function navigateTo(pageId, pushHash = true) {
		const page = getPage(pageId);
		if (!page) return;
		state.activePageId = page.id;

		const ancestors = findAncestorGroups(TREE, page.id);
		if (ancestors) {
			for (const gid of ancestors) {
				state.expandedGroups[gid] = true;
			}
		}

		if (pushHash) {
			history.replaceState(null, "", `#${page.id}`);
		}
		docsShell.classList.remove("sidebar-open");
		renderTopSegments(page);
		renderSidebar(page);
		renderPage(page);
		docMain.scrollTop = 0;
	}

	function renderTopSegments(activePage) {
		topSegments.innerHTML = SECTIONS.map((sec) => {
			const isActive = activePage.section === sec.id;
			return `<button class="top-seg ${isActive ? "active" : ""}" type="button" data-section="${escapeHtml(sec.id)}">${escapeHtml(sec.label)}</button>`;
		}).join("");

		topSegments.querySelectorAll(".top-seg").forEach((btn) => {
			btn.addEventListener("click", () => {
				const secId = btn.getAttribute("data-section");
				const firstId = findFirstPageInSection(secId);
				if (firstId) navigateTo(firstId);
			});
		});
	}

	function matchesQuery(page, q) {
		if (!q) return true;
		const low = q.toLowerCase();
		if (
			page.title.toLowerCase().includes(low) ||
			page.summary.toLowerCase().includes(low) ||
			(page.eyebrow && page.eyebrow.toLowerCase().includes(low))
		) {
			return true;
		}
		return (page.blocks || []).some((b) => JSON.stringify(b).toLowerCase().includes(low));
	}

	function filterTree(nodes, q) {
		const out = [];
		for (const node of nodes) {
			if (node.type === "page") {
				const p = getPage(node.pageId);
				if (p && matchesQuery(p, q)) {
					out.push(node);
				}
			} else if (node.type === "group") {
				const kids = filterTree(node.children || [], q);
				if (kids.length > 0) {
					out.push({ ...node, children: kids });
				}
			}
		}
		return out;
	}

	function renderTreeNodes(nodes, depth, activePageId, forceOpen) {
		let html = "";
		for (const node of nodes) {
			if (node.type === "group") {
				const isOpen = forceOpen || !!state.expandedGroups[node.id];
				const depthCls = `depth-${Math.min(depth, 3)}`;
				html += `<div class="nav-group-wrap">
					<button class="nav-item ${depthCls}" type="button" data-group-toggle="${escapeHtml(node.id)}" aria-expanded="${isOpen}">
						<span>${escapeHtml(node.label)}</span>
						${DISCLOSURE_SVG(isOpen)}
					</button>
					<div class="nav-sublist ${isOpen ? "" : "collapsed"}">
						${renderTreeNodes(node.children || [], depth + 1, activePageId, forceOpen)}
					</div>
				</div>`;
			} else if (node.type === "page") {
				const page = getPage(node.pageId);
				if (!page) continue;
				const isActive = page.id === activePageId;
				const leafCls = depth > 0 ? `leaf-depth-${Math.min(depth, 3)}` : "";
				html += `<button class="nav-item ${leafCls} ${isActive ? "active" : ""}" type="button" data-page="${escapeHtml(page.id)}">
					<span>${escapeHtml(node.label || page.title)}</span>
				</button>`;
			}
		}
		return html;
	}

	function matchesRefItem(item, q) {
		if (!q) return true;
		const low = q.toLowerCase();
		return (
			item.name.toLowerCase().includes(low) ||
			item.cppType.toLowerCase().includes(low) ||
			item.scope.toLowerCase().includes(low) ||
			(item.category && item.category.toLowerCase().includes(low)) ||
			item.desc.toLowerCase().includes(low) ||
			(item.readExample && item.readExample.toLowerCase().includes(low))
		);
	}

	function renderRefRowsHtml(items, attrName) {
		return items.map((item, idx) => `<tr>
			<td>${escapeHtml(item.name)}</td>
			<td><span class="type-badge">${escapeHtml(item.cppType)}</span></td>
			<td><code>${escapeHtml(item.size)}</code></td>
			<td><code>${escapeHtml(item.scope)}</code></td>
			<td>
				<div style="margin-bottom:6px">${escapeHtml(item.desc)}</div>
				${item.readExample ? `<code class="lookup-copy" ${attrName}="${idx}" style="cursor:pointer" title="Click to copy">${escapeHtml(item.readExample)}</code>` : ""}
			</td>
		</tr>`).join("");
	}

	function bindRefCopyHandlers(root, items, attrName) {
		root.querySelectorAll(`[${attrName}]`).forEach((el) => {
			el.addEventListener("click", () => {
				const item = items[Number(el.getAttribute(attrName))];
				if (item && item.readExample) copyText(item.readExample, item.name);
			});
		});
	}

	function renderSidebar(activePage) {
		const q = state.searchQuery.trim();
		const filteredTree = filterTree(TREE, q);
		const refMatches = q ? REF_ITEMS.filter((item) => matchesRefItem(item, q)).slice(0, 10) : [];

		if (filteredTree.length === 0 && refMatches.length === 0) {
			sidebarNavRoot.innerHTML = `<div class="sidebar-section-label">No matches for "${escapeHtml(q)}"</div>`;
			return;
		}

		let html = "";
		if (filteredTree.length > 0) {
			html += `<div class="sidebar-tree-controls">
				<span class="sidebar-section-label" style="padding:0">Navigation</span>
				<div>
					<button id="expandAllBtn" class="tree-ctrl-btn" type="button">Expand</button>
					<button id="collapseAllBtn" class="tree-ctrl-btn" type="button">Collapse</button>
				</div>
			</div>`;

			html += `<div class="nav-tree">`;
			html += renderTreeNodes(filteredTree, 0, activePage.id, q.length > 0);
			html += `</div>`;
		}

		if (refMatches.length > 0) {
			html += `<div class="sidebar-section-label" style="margin-top:12px">Fields &amp; Types (${refMatches.length}${REF_ITEMS.filter((i) => matchesRefItem(i, q)).length > 10 ? "+" : ""})</div>`;
			html += `<div class="nav-tree">`;
			for (const item of refMatches) {
				html += `<button class="nav-item" type="button" data-ref-jump="${escapeHtml(item.name)}" style="justify-content:space-between;gap:8px">
					<span style="overflow:hidden;text-overflow:ellipsis;white-space:nowrap">${escapeHtml(item.name)}</span>
					<span class="type-badge" style="font-size:10px;padding:2px 6px;flex-shrink:0">${escapeHtml(item.cppType)}</span>
				</button>`;
			}
			html += `</div>`;
		}

		sidebarNavRoot.innerHTML = html;

		const expBtn = document.getElementById("expandAllBtn");
		const colBtn = document.getElementById("collapseAllBtn");
		if (expBtn) expBtn.addEventListener("click", () => setAllGroups(true));
		if (colBtn) colBtn.addEventListener("click", () => setAllGroups(false));

		sidebarNavRoot.querySelectorAll("[data-group-toggle]").forEach((btn) => {
			btn.addEventListener("click", () => {
				const gid = btn.getAttribute("data-group-toggle");
				state.expandedGroups[gid] = !state.expandedGroups[gid];
				renderSidebar(getPage(state.activePageId));
			});
		});

		sidebarNavRoot.querySelectorAll("[data-page]").forEach((btn) => {
			btn.addEventListener("click", () => {
				navigateTo(btn.getAttribute("data-page"));
			});
		});

		sidebarNavRoot.querySelectorAll("[data-ref-jump]").forEach((btn) => {
			btn.addEventListener("click", () => {
				state.lookupQuery = btn.getAttribute("data-ref-jump");
				state.lookupCategory = "All";
				navigateTo("ref-all");
			});
		});
	}

	function renderPage(page) {
		const secObj = SECTIONS.find((s) => s.id === page.section);
		compactBreadcrumb.textContent = secObj ? `${secObj.label} / ${page.title}` : page.title;
		compactTitle.textContent = page.title;
		pageEyebrow.textContent = page.eyebrow || "";
		largeTitle.textContent = page.title;

		let html = `<p class="overview-summary">${escapeHtml(page.summary)}</p>`;
		const codePayloads = [];
		const refTablePayloads = [];

		for (const block of page.blocks || []) {
			if (block.type === "heading") {
				html += `<h2 class="section-label">${escapeHtml(block.text)}</h2>`;
			} else if (block.type === "callout") {
				const cls = block.variant === "warn" ? "callout-warn" : "callout-info";
				html += `<div class="${cls}"><strong>${escapeHtml(block.title)}:</strong> ${escapeHtml(block.text)}</div>`;
			} else if (block.type === "card") {
				html += `<div class="info-card">
					<h3 class="info-card-title">${escapeHtml(block.title)}</h3>
					<p class="info-card-text">${escapeHtml(block.text)}</p>
				</div>`;
			} else if (block.type === "cards" || block.type === "cards3") {
				const gridCls = block.type === "cards3" ? "grid-3" : "grid-2";
				html += `<div class="${gridCls}">`;
				for (const item of block.items || []) {
					html += `<div class="info-card" style="margin-bottom:0">
						<div style="margin-bottom:10px"><span class="badge-pill ${escapeHtml(item.badgeClass || "")}">${escapeHtml(item.badge)}</span></div>
						<h3 class="info-card-title">${escapeHtml(item.title)}</h3>
						<p class="info-card-text">${escapeHtml(item.text)}</p>
					</div>`;
				}
				html += `</div>`;
			} else if (block.type === "api") {
				html += `<div class="inset-group" style="margin-bottom:20px">`;
				for (const r of block.rows || []) {
					html += `<div class="api-row">
						<div>
							<div class="api-key">${escapeHtml(r.key)}</div>
							${r.meta ? `<div class="api-meta">${escapeHtml(r.meta)}</div>` : ""}
						</div>
						<div class="api-desc">${escapeHtml(r.desc)}</div>
					</div>`;
				}
				html += `</div>`;
			} else if (block.type === "table") {
				html += `<div class="data-table-wrap"><table class="data-table"><thead><tr>`;
				for (const h of block.headers || []) {
					html += `<th>${escapeHtml(h)}</th>`;
				}
				html += `</tr></thead><tbody>`;
				for (const row of block.rows || []) {
					html += `<tr>`;
					for (const cell of row) {
						html += `<td>${escapeHtml(cell)}</td>`;
					}
					html += `</tr>`;
				}
				html += `</tbody></table></div>`;
			} else if (block.type === "code") {
				const codeIdx = codePayloads.length;
				codePayloads.push({ code: block.code, label: block.filename || "snippet" });
				html += `<div class="code-sheet">
					<div class="code-sheet-bar">
						<span class="code-lang-tag">
							<span class="lang-pill">${escapeHtml((block.lang || "cpp").toUpperCase())}</span>
							<span>${escapeHtml(block.filename || "Snippet")}</span>
						</span>
						<button class="ios-pill-btn ios-pill-neutral" type="button" data-copy-idx="${codeIdx}">Copy</button>
					</div>
					<pre><code>${highlightCode(block.code)}</code></pre>
				</div>`;
			} else if (block.type === "links") {
				html += `<div class="inset-group" style="margin-bottom:24px">`;
				for (const item of block.items || []) {
					html += `<button class="inset-row" type="button" data-nav-target="${escapeHtml(item.target)}">
						<div class="inset-row-text">
							<div class="inset-row-title">${escapeHtml(item.title)}</div>
							<div class="inset-row-sub">${escapeHtml(item.desc)}</div>
						</div>
						${CHEVRON_SVG}
					</button>`;
				}
				html += `</div>`;
			} else if (block.type === "refTable") {
				const tblIdx = refTablePayloads.length;
				const items = block.items || [];
				refTablePayloads.push(items);
				html += `<div class="data-table-wrap" data-ref-table="${tblIdx}">
					<table class="data-table ref-table">
						<thead>
							<tr>
								<th>Name</th>
								<th>C++ Type</th>
								<th>Size</th>
								<th>Class / Module</th>
								<th>Read Pattern &amp; Meaning</th>
							</tr>
						</thead>
						<tbody>${renderRefRowsHtml(items, "data-ref-copy")}</tbody>
					</table>
				</div>`;
			} else if (block.type === "typeLookup") {
				html += `<div class="lookup-toolbar">
					<input id="lookupSearchInput" class="ios-input" type="text" placeholder="Search field, global, or type (e.g. m_iHealth, float, uint32_t, steamID, flags)..." value="${escapeHtml(state.lookupQuery)}" autocomplete="off" spellcheck="false" />
					<div class="lookup-pills" id="lookupPills"></div>
				</div>
				<div class="lookup-meta" id="lookupMeta"></div>
				<div class="data-table-wrap">
					<table class="data-table ref-table">
						<thead>
							<tr>
								<th>Name</th>
								<th>C++ Type</th>
								<th>Size</th>
								<th>Class / Module</th>
								<th>Read Pattern &amp; Meaning</th>
							</tr>
						</thead>
						<tbody id="lookupTableBody"></tbody>
					</table>
				</div>`;
			}
		}

		const idx = PAGES.findIndex((p) => p.id === page.id);
		const prev = idx > 0 ? PAGES[idx - 1] : null;
		const next = idx >= 0 && idx < PAGES.length - 1 ? PAGES[idx + 1] : null;
		html += `<div class="pager-row">`;
		html += prev
			? `<button class="ios-pill-btn ios-pill-neutral" type="button" data-nav-target="${escapeHtml(prev.id)}">Prev: ${escapeHtml(prev.title)}</button>`
			: `<span></span>`;
		html += next
			? `<button class="ios-pill-btn ios-pill-tint" type="button" data-nav-target="${escapeHtml(next.id)}">Next: ${escapeHtml(next.title)}</button>`
			: `<span></span>`;
		html += `</div>`;

		pageBody.innerHTML = html;

		pageBody.querySelectorAll("[data-copy-idx]").forEach((btn) => {
			btn.addEventListener("click", () => {
				const item = codePayloads[Number(btn.getAttribute("data-copy-idx"))];
				if (item) copyText(item.code, item.label);
			});
		});

		pageBody.querySelectorAll("[data-nav-target]").forEach((btn) => {
			btn.addEventListener("click", () => {
				navigateTo(btn.getAttribute("data-nav-target"));
			});
		});

		pageBody.querySelectorAll("[data-ref-table]").forEach((wrap) => {
			const items = refTablePayloads[Number(wrap.getAttribute("data-ref-table"))];
			if (items) bindRefCopyHandlers(wrap, items, "data-ref-copy");
		});

		const lookupBlock = (page.blocks || []).find((b) => b.type === "typeLookup");
		if (lookupBlock) {
			initTypeLookup(lookupBlock);
		}
	}

	function initTypeLookup(block) {
		const input = document.getElementById("lookupSearchInput");
		const pillsWrap = document.getElementById("lookupPills");
		const metaEl = document.getElementById("lookupMeta");
		const tbody = document.getElementById("lookupTableBody");
		if (!input || !pillsWrap || !metaEl || !tbody) return;

		const cats = block.categories || ["All"];
		const items = block.items || [];

		function renderRows() {
			const q = state.lookupQuery.trim();
			const cat = state.lookupCategory;
			const matched = items.filter((item) => {
				if (cat !== "All" && item.category !== cat) return false;
				return matchesRefItem(item, q);
			});

			metaEl.textContent = `Showing ${matched.length} of ${items.length} entries (click any code example to copy)`;

			if (matched.length === 0) {
				tbody.innerHTML = `<tr><td colspan="5" style="text-align:center;padding:24px;color:var(--text-tertiary)">No matching fields or types found.</td></tr>`;
				return;
			}

			tbody.innerHTML = renderRefRowsHtml(matched, "data-lookup-copy");
			bindRefCopyHandlers(tbody, matched, "data-lookup-copy");
		}

		function renderPills() {
			pillsWrap.innerHTML = cats.map((c) => {
				const active = c === state.lookupCategory;
				return `<button class="lookup-pill ${active ? "active" : ""}" type="button" data-cat="${escapeHtml(c)}">${escapeHtml(c)}</button>`;
			}).join("");

			pillsWrap.querySelectorAll("[data-cat]").forEach((btn) => {
				btn.addEventListener("click", () => {
					state.lookupCategory = btn.getAttribute("data-cat");
					renderPills();
					renderRows();
				});
			});
		}

		input.addEventListener("input", () => {
			state.lookupQuery = input.value;
			renderRows();
		});

		renderPills();
		renderRows();
	}

	searchInput.addEventListener("focus", () => searchWrap.classList.add("focused"));
	searchInput.addEventListener("blur", () => {
		if (!searchInput.value) searchWrap.classList.remove("focused");
	});
	searchInput.addEventListener("input", () => {
		state.searchQuery = searchInput.value;
		searchClearBtn.classList.toggle("hidden", !state.searchQuery);
		renderSidebar(getPage(state.activePageId));
	});
	searchClearBtn.addEventListener("click", () => {
		searchInput.value = "";
		state.searchQuery = "";
		searchClearBtn.classList.add("hidden");
		renderSidebar(getPage(state.activePageId));
		searchInput.focus();
	});
	searchCancelBtn.addEventListener("click", () => {
		searchInput.value = "";
		state.searchQuery = "";
		searchClearBtn.classList.add("hidden");
		searchWrap.classList.remove("focused");
		searchInput.blur();
		renderSidebar(getPage(state.activePageId));
	});

	document.addEventListener("keydown", (e) => {
		if (e.key === "/" && document.activeElement !== searchInput &&
			!/INPUT|TEXTAREA/.test(document.activeElement?.tagName || "")) {
			e.preventDefault();
			searchInput.focus();
		}
	});

	mobileMenuBtn.addEventListener("click", () => docsShell.classList.toggle("sidebar-open"));
	sidebarBackdrop.addEventListener("click", () => docsShell.classList.remove("sidebar-open"));

	docMain.addEventListener("scroll", () => {
		compactNavBar.classList.toggle("scrolled", docMain.scrollTop > 12);
	});

	themeToggleBtn.addEventListener("click", () => {
		const cur = htmlEl.getAttribute("data-theme") || "dark";
		setTheme(cur === "dark" ? "light" : "dark");
	});

	let savedTheme = "dark";
	try {
		savedTheme = localStorage.getItem("cs2bridge_theme") || "dark";
	} catch (_) {}
	setTheme(savedTheme);
	initExpandedDefaults();

	const initialHash = (window.location.hash || "").replace(/^#/, "");
	const initialPage = PAGES.some((p) => p.id === initialHash) ? initialHash : PAGES[0].id;
	navigateTo(initialPage, false);
})();
