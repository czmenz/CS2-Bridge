#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/localize/localize_types.hpp"

namespace cs2::modules::localize {

LocalizeDiscoveryResult discover_localize_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    cs2::core::ModuleSectionCache& sec_cache);

LocalizeTelemetry poll_localize_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& mod,
    const LocalizeDiscoveryResult& discovery);

} // namespace cs2::modules::localize
