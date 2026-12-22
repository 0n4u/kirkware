// RVA 0xbe960  size 10180 B  kind function
// class -
// symbol sub_1E5DCCBE960  category unclassified
// body is Hex-Rays output, unmodified: 000be960.c
// RVA 0xBE960  EA 0x1E5DCCBE960  size 10180
// name sub_1E5DCCBE960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBE960(__int64 a1, __int64 a2, unsigned int a3)
{
  float v3; // xmm0_4
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  float v7; // xmm0_4
  float v8; // xmm0_4
  float v9; // xmm0_4
  _BYTE *v10; // rax
  _BYTE *v11; // rax
  _BYTE *v12; // rax
  float v13; // xmm0_4
  float v14; // xmm0_4
  float v15; // xmm0_4
  float v16; // xmm0_4
  float v17; // xmm0_4
  float v18; // xmm0_4
  float v19; // xmm0_4
  float v20; // xmm0_4
  float v21; // xmm0_4
  unsigned int v22; // eax
  float v23; // xmm0_4
  float v24; // xmm0_4
  float v25; // xmm0_4
  float v26; // xmm0_4
  float v27; // xmm0_4
  float v28; // xmm0_4
  float v29; // xmm0_4
  float v30; // xmm0_4
  float v31; // xmm0_4
  _BYTE *v32; // rax
  _BYTE *v33; // rax
  float v34; // xmm0_4
  float v35; // xmm0_4
  float v36; // xmm0_4
  float v37; // xmm0_4
  float v38; // xmm0_4
  float v39; // xmm0_4
  float v40; // xmm0_4
  float v41; // xmm0_4
  float v42; // xmm0_4
  unsigned int v44; // [rsp+20h] [rbp-558h]

  sub_1E5DCCC1130(a1);
  qword_1E5DD3EA120(a2, a3, "type");
  *(_DWORD *)a1 = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "pos");
  if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 5) )
  {
    qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, &unk_1E5DD25FB54);
    v3 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
    *(float *)(a1 + 4) = v3;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "y");
    v4 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
    *(float *)(a1 + 8) = v4;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "z");
    v5 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
    *(float *)(a1 + 12) = v5;
    sub_1E5DCC55E80(a2, 1u);
  }
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "angles");
  if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 5) )
  {
    qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, &unk_1E5DD263FF4);
    v6 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
    *(float *)(a1 + 16) = v6;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "y");
    v7 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
    *(float *)(a1 + 20) = v7;
    sub_1E5DCC55E80(a2, 1u);
  }
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "button_mask");
  *(_DWORD *)(a1 + 28) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "hold_ms");
  v8 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 32) = v8;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "wait_ms");
  v9 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 36) = v9;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "wait_unit");
  *(_DWORD *)(a1 + 40) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "command");
  if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 4) )
  {
    v10 = (_BYTE *)qword_1E5DD3EA3B0(a2, 0xFFFFFFFFLL, 0);
    sub_1E5DCC2D530(a1 + 48, v10);
  }
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "lua_code");
  if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 4) )
  {
    v11 = (_BYTE *)qword_1E5DD3EA3B0(a2, 0xFFFFFFFFLL, 0);
    sub_1E5DCC2D530(a1 + 80, v11);
  }
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "lua_file");
  if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 4) )
  {
    v12 = (_BYTE *)qword_1E5DD3EA3B0(a2, 0xFFFFFFFFLL, 0);
    sub_1E5DCC2D530(a1 + 112, v12);
  }
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "run_in_menu");
  *(_BYTE *)(a1 + 144) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "box_min");
  if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 5) )
  {
    qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, &unk_1E5DD25FB54);
    v13 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
    *(float *)(a1 + 148) = v13;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "y");
    v14 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
    *(float *)(a1 + 152) = v14;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "z");
    v15 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
    *(float *)(a1 + 156) = v15;
    sub_1E5DCC55E80(a2, 1u);
  }
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "box_max");
  if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 5) )
  {
    qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, &unk_1E5DD25FB54);
    v16 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
    *(float *)(a1 + 160) = v16;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "y");
    v17 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
    *(float *)(a1 + 164) = v17;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "z");
    v18 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
    *(float *)(a1 + 168) = v18;
    sub_1E5DCC55E80(a2, 1u);
  }
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "stuck_ms");
  v19 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 172) = v19;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "forward_move");
  v20 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 176) = v20;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "side_move");
  v21 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 180) = v21;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "mouse_dx");
  *(_WORD *)(a1 + 184) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "mouse_dy");
  *(_WORD *)(a1 + 186) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "cmd_overrides");
  if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 5) )
  {
    qword_1E5DD3EA140(a2);
    v44 = v22;
    qword_1E5DD3EA120(a2, v22, "apply_viewangles");
    *(_BYTE *)(a1 + 188) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "viewangles");
    if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 5) )
    {
      qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, &unk_1E5DD263FF4);
      v23 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
      *(float *)(a1 + 192) = v23;
      sub_1E5DCC55E80(a2, 1u);
      qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "y");
      v24 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
      *(float *)(a1 + 196) = v24;
      sub_1E5DCC55E80(a2, 1u);
      qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "r");
      v25 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
      *(float *)(a1 + 200) = v25;
      sub_1E5DCC55E80(a2, 1u);
    }
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "apply_move");
    *(_BYTE *)(a1 + 204) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "move");
    if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 5) )
    {
      qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, &unk_1E5DD25FB54);
      v26 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
      *(float *)(a1 + 208) = v26;
      sub_1E5DCC55E80(a2, 1u);
      qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "y");
      v27 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
      *(float *)(a1 + 212) = v27;
      sub_1E5DCC55E80(a2, 1u);
      qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "z");
      v28 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
      *(float *)(a1 + 216) = v28;
      sub_1E5DCC55E80(a2, 1u);
    }
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "apply_buttons");
    *(_BYTE *)(a1 + 220) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "buttons");
    *(_DWORD *)(a1 + 224) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "apply_impulse");
    *(_BYTE *)(a1 + 228) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "impulse");
    *(_BYTE *)(a1 + 229) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "apply_weaponselect");
    *(_BYTE *)(a1 + 230) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "weaponselect");
    *(_DWORD *)(a1 + 232) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "apply_weaponsubtype");
    *(_BYTE *)(a1 + 236) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "weaponsubtype");
    *(_DWORD *)(a1 + 240) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "apply_mouse");
    *(_BYTE *)(a1 + 244) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "mousex");
    *(_WORD *)(a1 + 246) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "mousey");
    *(_WORD *)(a1 + 248) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "apply_scroll_wheel");
    *(_BYTE *)(a1 + 250) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "scroll_wheel_speed");
    *(_BYTE *)(a1 + 251) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "apply_world_clicking");
    *(_BYTE *)(a1 + 252) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "world_clicking");
    *(_BYTE *)(a1 + 253) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "world_clicking_normal");
    if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 5) )
    {
      qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, &unk_1E5DD25FB54);
      v29 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
      *(float *)(a1 + 256) = v29;
      sub_1E5DCC55E80(a2, 1u);
      qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "y");
      v30 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
      *(float *)(a1 + 260) = v30;
      sub_1E5DCC55E80(a2, 1u);
      qword_1E5DD3EA120(a2, 0xFFFFFFFFLL, "z");
      v31 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
      *(float *)(a1 + 264) = v31;
      sub_1E5DCC55E80(a2, 1u);
    }
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "apply_is_typing");
    *(_BYTE *)(a1 + 268) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "istyping");
    *(_BYTE *)(a1 + 269) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "apply_is_forced");
    *(_BYTE *)(a1 + 270) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
    qword_1E5DD3EA120(a2, v44, "isforced");
    *(_BYTE *)(a1 + 271) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
    sub_1E5DCC55E80(a2, 1u);
  }
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "target_step_index");
  *(_DWORD *)(a1 + 272) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, -1);
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "else_step_index");
  *(_DWORD *)(a1 + 276) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, -1);
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "signal_name");
  if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 4) )
  {
    v32 = (_BYTE *)qword_1E5DD3EA3B0(a2, 0xFFFFFFFFLL, 0);
    sub_1E5DCC2D530(a1 + 336, v32);
  }
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "entity_classname");
  if ( sub_1E5DCC55B50(a2, 0xFFFFFFFF, 4) )
  {
    v33 = (_BYTE *)qword_1E5DD3EA3B0(a2, 0xFFFFFFFFLL, 0);
    sub_1E5DCC2D530(a1 + 368, v33);
  }
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "target_entity_index");
  *(_DWORD *)(a1 + 400) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, -1);
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "repeat_count");
  *(_DWORD *)(a1 + 280) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, 0);
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "condition_radius");
  v34 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 284) = v34;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "condition_value");
  v35 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 288) = v35;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "look_lerp");
  *(_BYTE *)(a1 + 292) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "look_lerp_ms");
  v36 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 296) = v36;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "look_silent");
  *(_BYTE *)(a1 + 300) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "goto_look_at_waypoint");
  *(_BYTE *)(a1 + 301) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "goto_look_at_waypoint_lerp_ms");
  v37 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 304) = v37;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "goto_run");
  *(_BYTE *)(a1 + 308) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "goto_destination_radius");
  v38 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 312) = v38;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "goto_entity_repath_threshold");
  v39 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 316) = v39;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "goto_entity_rescan_on_reach");
  *(_BYTE *)(a1 + 320) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "custom_node_radius");
  v40 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 324) = v40;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "goto_entity_allow_dormant");
  *(_BYTE *)(a1 + 328) = (unsigned int)qword_1E5DD3EA160(a2, 0xFFFFFFFFLL) != 0;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "parent_step_index");
  *(_DWORD *)(a1 + 332) = qword_1E5DD3EA2C8(a2, 0xFFFFFFFFLL, -1);
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "node_pos_x");
  v41 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 404) = v41;
  sub_1E5DCC55E80(a2, 1u);
  qword_1E5DD3EA120(a2, a3, "node_pos_y");
  v42 = qword_1E5DD3EA2C0(a2, 0xFFFFFFFFLL);
  *(float *)(a1 + 408) = v42;
  sub_1E5DCC55E80(a2, 1u);
  return a1;
}

