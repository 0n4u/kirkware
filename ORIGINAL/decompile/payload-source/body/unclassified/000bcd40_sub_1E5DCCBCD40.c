// RVA 0xbcd40  size 7198 B  kind function
// class -
// symbol sub_1E5DCCBCD40  category unclassified
// body is Hex-Rays output, unmodified: 000bcd40.c
// RVA 0xBCD40  EA 0x1E5DCCBCD40  size 7198
// name sub_1E5DCCBCD40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

double __fastcall sub_1E5DCCBCD40(__int64 a1, int *a2)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  void (__fastcall *v8)(__int64, _QWORD *); // [rsp+D8h] [rbp-470h]
  void (__fastcall *v9)(__int64, _QWORD *); // [rsp+E8h] [rbp-460h]
  void (__fastcall *v10)(__int64, _QWORD *); // [rsp+F8h] [rbp-450h]
  void (__fastcall *v11)(__int64, _QWORD *); // [rsp+3F8h] [rbp-150h]
  void (__fastcall *v12)(__int64, _QWORD *); // [rsp+408h] [rbp-140h]

  sub_1E5DCC55E50(a1);
  qword_1E5DD3EA420(a1, *a2);
  qword_1E5DD3EA158(a1, 4294967294LL, "type");
  sub_1E5DCC55E50(a1);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD25FB54);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "y");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "z");
  qword_1E5DD3EA158(a1, 4294967294LL, "pos");
  sub_1E5DCC55E50(a1);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD263FF4);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "y");
  qword_1E5DD3EA158(a1, 4294967294LL, "angles");
  qword_1E5DD3EA420(a1, a2[7]);
  qword_1E5DD3EA158(a1, 4294967294LL, "button_mask");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "hold_ms");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "wait_ms");
  qword_1E5DD3EA420(a1, a2[10]);
  qword_1E5DD3EA158(a1, 4294967294LL, "wait_unit");
  v8 = (void (__fastcall *)(__int64, _QWORD *))qword_1E5DD3EA3C8;
  v2 = sub_1E5DCC0F3C0((_QWORD *)a2 + 6);
  v8(a1, v2);
  qword_1E5DD3EA158(a1, 4294967294LL, "command");
  v9 = (void (__fastcall *)(__int64, _QWORD *))qword_1E5DD3EA3C8;
  v3 = sub_1E5DCC0F3C0((_QWORD *)a2 + 10);
  v9(a1, v3);
  qword_1E5DD3EA158(a1, 4294967294LL, "lua_code");
  v10 = (void (__fastcall *)(__int64, _QWORD *))qword_1E5DD3EA3C8;
  v4 = sub_1E5DCC0F3C0((_QWORD *)a2 + 14);
  v10(a1, v4);
  qword_1E5DD3EA158(a1, 4294967294LL, "lua_file");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 144));
  qword_1E5DD3EA158(a1, 4294967294LL, "run_in_menu");
  sub_1E5DCC55E50(a1);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD25FB54);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "y");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "z");
  qword_1E5DD3EA158(a1, 4294967294LL, "box_min");
  sub_1E5DCC55E50(a1);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD25FB54);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "y");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "z");
  qword_1E5DD3EA158(a1, 4294967294LL, "box_max");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "stuck_ms");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "forward_move");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "side_move");
  qword_1E5DD3EA420(a1, *((__int16 *)a2 + 92));
  qword_1E5DD3EA158(a1, 4294967294LL, "mouse_dx");
  qword_1E5DD3EA420(a1, *((__int16 *)a2 + 93));
  qword_1E5DD3EA158(a1, 4294967294LL, "mouse_dy");
  sub_1E5DCC55E50(a1);
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 188));
  qword_1E5DD3EA158(a1, 4294967294LL, "apply_viewangles");
  sub_1E5DCC55E50(a1);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD263FF4);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "y");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "r");
  qword_1E5DD3EA158(a1, 4294967294LL, "viewangles");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 204));
  qword_1E5DD3EA158(a1, 4294967294LL, "apply_move");
  sub_1E5DCC55E50(a1);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD25FB54);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "y");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "z");
  qword_1E5DD3EA158(a1, 4294967294LL, "move");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 220));
  qword_1E5DD3EA158(a1, 4294967294LL, "apply_buttons");
  qword_1E5DD3EA420(a1, a2[56]);
  qword_1E5DD3EA158(a1, 4294967294LL, "buttons");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 228));
  qword_1E5DD3EA158(a1, 4294967294LL, "apply_impulse");
  qword_1E5DD3EA420(a1, *((char *)a2 + 229));
  qword_1E5DD3EA158(a1, 4294967294LL, "impulse");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 230));
  qword_1E5DD3EA158(a1, 4294967294LL, "apply_weaponselect");
  qword_1E5DD3EA420(a1, a2[58]);
  qword_1E5DD3EA158(a1, 4294967294LL, "weaponselect");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 236));
  qword_1E5DD3EA158(a1, 4294967294LL, "apply_weaponsubtype");
  qword_1E5DD3EA420(a1, a2[60]);
  qword_1E5DD3EA158(a1, 4294967294LL, "weaponsubtype");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 244));
  qword_1E5DD3EA158(a1, 4294967294LL, "apply_mouse");
  qword_1E5DD3EA420(a1, *((__int16 *)a2 + 123));
  qword_1E5DD3EA158(a1, 4294967294LL, "mousex");
  qword_1E5DD3EA420(a1, *((__int16 *)a2 + 124));
  qword_1E5DD3EA158(a1, 4294967294LL, "mousey");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 250));
  qword_1E5DD3EA158(a1, 4294967294LL, "apply_scroll_wheel");
  qword_1E5DD3EA420(a1, *((char *)a2 + 251));
  qword_1E5DD3EA158(a1, 4294967294LL, "scroll_wheel_speed");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 252));
  qword_1E5DD3EA158(a1, 4294967294LL, "apply_world_clicking");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 253));
  qword_1E5DD3EA158(a1, 4294967294LL, "world_clicking");
  sub_1E5DCC55E50(a1);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, &unk_1E5DD25FB54);
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "y");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "z");
  qword_1E5DD3EA158(a1, 4294967294LL, "world_clicking_normal");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 268));
  qword_1E5DD3EA158(a1, 4294967294LL, "apply_is_typing");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 269));
  qword_1E5DD3EA158(a1, 4294967294LL, "istyping");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 270));
  qword_1E5DD3EA158(a1, 4294967294LL, "apply_is_forced");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 271));
  qword_1E5DD3EA158(a1, 4294967294LL, "isforced");
  qword_1E5DD3EA158(a1, 4294967294LL, "cmd_overrides");
  qword_1E5DD3EA420(a1, a2[68]);
  qword_1E5DD3EA158(a1, 4294967294LL, "target_step_index");
  qword_1E5DD3EA420(a1, a2[69]);
  qword_1E5DD3EA158(a1, 4294967294LL, "else_step_index");
  v11 = (void (__fastcall *)(__int64, _QWORD *))qword_1E5DD3EA3C8;
  v5 = sub_1E5DCC0F3C0((_QWORD *)a2 + 42);
  v11(a1, v5);
  qword_1E5DD3EA158(a1, 4294967294LL, "signal_name");
  v12 = (void (__fastcall *)(__int64, _QWORD *))qword_1E5DD3EA3C8;
  v6 = sub_1E5DCC0F3C0((_QWORD *)a2 + 46);
  v12(a1, v6);
  qword_1E5DD3EA158(a1, 4294967294LL, "entity_classname");
  qword_1E5DD3EA420(a1, a2[100]);
  qword_1E5DD3EA158(a1, 4294967294LL, "target_entity_index");
  qword_1E5DD3EA420(a1, a2[70]);
  qword_1E5DD3EA158(a1, 4294967294LL, "repeat_count");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "condition_radius");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "condition_value");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 292));
  qword_1E5DD3EA158(a1, 4294967294LL, "look_lerp");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "look_lerp_ms");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 300));
  qword_1E5DD3EA158(a1, 4294967294LL, "look_silent");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 301));
  qword_1E5DD3EA158(a1, 4294967294LL, "goto_look_at_waypoint");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "goto_look_at_waypoint_lerp_ms");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 308));
  qword_1E5DD3EA158(a1, 4294967294LL, "goto_run");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "goto_destination_radius");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "goto_entity_repath_threshold");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 320));
  qword_1E5DD3EA158(a1, 4294967294LL, "goto_entity_rescan_on_reach");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "custom_node_radius");
  qword_1E5DD3EA598(a1, *((unsigned __int8 *)a2 + 328));
  qword_1E5DD3EA158(a1, 4294967294LL, "goto_entity_allow_dormant");
  qword_1E5DD3EA420(a1, a2[83]);
  qword_1E5DD3EA158(a1, 4294967294LL, "parent_step_index");
  qword_1E5DD3EA590(a1);
  qword_1E5DD3EA158(a1, 4294967294LL, "node_pos_x");
  qword_1E5DD3EA590(a1);
  return qword_1E5DD3EA158(a1, 4294967294LL, "node_pos_y");
}

