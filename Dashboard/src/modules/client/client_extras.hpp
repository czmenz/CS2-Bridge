#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/client/client_types.hpp"

#include <optional>

namespace cs2::modules::client {

void discover_sensitivity_convar(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    const std::optional<cs2::core::ModuleInfo>& tier0_mod,
    cs2::core::ModuleSectionCache& cache,
    ClientDiscoveryResult& out);

void discover_client_buttons(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    cs2::core::ModuleSectionCache& cache,
    ClientDiscoveryResult& out);

void discover_client_interfaces(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    ClientDiscoveryResult& out);

} // namespace cs2::modules::client

