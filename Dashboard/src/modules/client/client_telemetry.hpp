#pragma once

#include "core/memory.hpp"
#include "modules/client/client_types.hpp"

namespace cs2::modules::client {

ClientTelemetry poll_client_telemetry(
    const cs2::core::ProcessReader& reader,
    const cs2::core::ModuleInfo& client_mod,
    const ClientDiscoveryResult& discovery);

} // namespace cs2::modules::client

