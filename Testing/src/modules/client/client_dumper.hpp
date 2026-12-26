#pragma once

#include "core/memory.hpp"
#include "core/rtti.hpp"
#include "modules/client/client_types.hpp"
#include "schema/schema_dumper.hpp"

#include <optional>
#include <vector>

namespace cs2::modules::client {

ClientDiscoveryResult discover_client_module(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    const std::optional<cs2::core::ModuleInfo>& tier0_mod,
    cs2::core::ModuleSectionCache& cache,
    cs2::schema::SchemaDumper& schema);

} // namespace cs2::modules::client

