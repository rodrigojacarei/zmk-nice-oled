#pragma once
#ifndef SCREEN_H_
#define SCREEN_H_

#include "util.h"
#include <lvgl.h>
#include <zephyr/kernel.h>

struct zmk_widget_screen {
    sys_snode_t node;
    lv_obj_t *obj;
#if IS_ENABLED(CONFIG_NICE_OLED_HORIZONTAL)
    lv_color_t cbuf[CANVAS_WIDTH * CANVAS_HEIGHT];
#else
    lv_color_t cbuf[CANVAS_HEIGHT * CANVAS_HEIGHT];
#endif
    struct status_state state;
};

// TODO: batt
struct zmk_widget_battery_status {
    sys_snode_t node;
    lv_obj_t *obj;
};

int zmk_widget_battery_status_init(struct zmk_widget_battery_status *widget, lv_obj_t *parent);
lv_obj_t *zmk_widget_battery_status_obj(struct zmk_widget_battery_status *widget);
// TODO: batt END

int zmk_widget_screen_init(struct zmk_widget_screen *widget, lv_obj_t *parent);
lv_obj_t *zmk_widget_screen_obj(struct zmk_widget_screen *widget);
#endif
