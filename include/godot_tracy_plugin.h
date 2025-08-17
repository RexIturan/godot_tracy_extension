#ifndef GODOT_TRACY_PLUGIN_H
#define GODOT_TRACY_PLUGIN_H

#pragma once

#include <godot_cpp/classes/object.hpp>
#include <godot_cpp/core/class_db.hpp>
#include <godot_cpp/variant/string.hpp>

using namespace godot;

class godot_tracy_plugin : public Object
{
    GDCLASS(godot_tracy_plugin, Object)

  protected:
    static void _bind_methods();

public:
    static float lerp(float a, float b, float t);

    static float inverse_lerp(float a, float b, float v);
};

#endif // GODOT_TRACY_PLUGIN_H
