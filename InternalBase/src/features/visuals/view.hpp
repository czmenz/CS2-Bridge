#pragma once

namespace cs2::internal::sdk {
class CViewSetup;
}

namespace cs2::internal::features::visuals {

void init_view();
void on_override_view(sdk::CViewSetup* view_setup);
void on_calc_view(sdk::CViewSetup* view_setup, bool post_call);

} // namespace cs2::internal::features::visuals
