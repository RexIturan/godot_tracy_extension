#include "godot_tracy_plugin.h"

#include "mathf.h"

void godot_tracy_plugin::_bind_methods()
{
    godot::ClassDB::bind_static_method("godot_tracy_plugin",
                                D_METHOD("lerp", "a", "b", "t"),
                                &godot_tracy_plugin::lerp);

    ClassDB::bind_static_method("godot_tracy_plugin",
                                D_METHOD("inverse_lerp", "a", "b", "v"),
                                &godot_tracy_plugin::inverse_lerp);
}

float godot_tracy_plugin::lerp(float a, float b, float t)
{
    return Mathf::lerp(a, b, t);
}

float godot_tracy_plugin::inverse_lerp(float a, float b, float v)
{
    return Mathf::inverse_lerp(a, b, v);
}