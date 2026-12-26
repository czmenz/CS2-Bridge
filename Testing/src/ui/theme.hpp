#pragma once

#include "app/bridge_state.hpp"

#include <string>
#include <vector>

namespace cs2::ui {

struct UiState {
    bool show_modules = true;
    bool show_client_globals = true;
    bool show_inputsystem = true;
    bool show_local_pawn = true;
    bool show_schema_explorer = true;
    bool show_logs = true;

    bool transparent_overlay = false;
    bool click_through = false;
    float bg_alpha = 0.88f;
    bool should_exit = false;

    char module_filter[128]{};
    char global_filter[128]{};
    char class_filter[128]{};
    char field_filter[128]{};

    std::string selected_class = "C_BaseEntity";
    std::vector<cs2::schema::SchemaField> selected_class_fields;
    std::string loaded_class_name;
};

void apply_dev_theme();
void render_status_badge(bool ok, const char* ok_text, const char* fail_text);
void render_global_badge(bool found, bool contextual_wait);
bool icontains(const std::string& haystack, const char* needle);

} // namespace cs2::ui
