#ifndef REGISTER_TYPES_H
#define REGISTER_TYPES_H

#pragma once

#include <godot_cpp/core/class_db.hpp>

using namespace godot;

void initialize_godot_tracy_plugin(ModuleInitializationLevel p_level);
void uninitialize_godot_tracy_plugin(ModuleInitializationLevel p_level);

#endif // REGISTER_TYPES_H