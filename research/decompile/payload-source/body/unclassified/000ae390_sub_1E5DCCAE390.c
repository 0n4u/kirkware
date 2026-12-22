// RVA 0xae390  size 2652 B  kind function
// class -
// symbol sub_1E5DCCAE390  category unclassified
// body is Hex-Rays output, unmodified: 000ae390.c
// RVA 0xAE390  EA 0x1E5DCCAE390  size 2652
// name sub_1E5DCCAE390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCAE390(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  float v6; // xmm0_4
  float v8; // xmm0_4
  float v9; // xmm0_4

  sub_1E5DCC2A060((_QWORD *)a3, qword_1E5DD2FA650, a3, a4);
  *(_BYTE *)(a3 + 64) = 26;
  sub_1E5DCC2A060((_QWORD *)(a3 + 72), a2, v4, v5);
  if ( sub_1E5DCC29960(a2, "alpha") )
    goto LABEL_33;
  if ( sub_1E5DCC29960(a2, "window_padding") )
    goto LABEL_37;
  if ( sub_1E5DCC29960(a2, "window_rounding") || sub_1E5DCC29960(a2, "window_border_size") )
    goto LABEL_33;
  if ( sub_1E5DCC29960(a2, "window_min_size") || sub_1E5DCC29960(a2, "window_title_align") )
    goto LABEL_37;
  if ( sub_1E5DCC29960(a2, "child_rounding")
    || sub_1E5DCC29960(a2, "child_border_size")
    || sub_1E5DCC29960(a2, "popup_rounding")
    || sub_1E5DCC29960(a2, "popup_border_size") )
  {
    goto LABEL_33;
  }
  if ( sub_1E5DCC29960(a2, "frame_padding") )
  {
LABEL_37:
    v8 = qword_1E5DD3EA108(a1, 2);
    *(float *)(a3 + 188) = v8;
    v9 = qword_1E5DD3EA108(a1, 3);
    *(float *)(a3 + 192) = v9;
    return 1;
  }
  if ( sub_1E5DCC29960(a2, "frame_rounding") || sub_1E5DCC29960(a2, "frame_border_size") )
    goto LABEL_33;
  if ( sub_1E5DCC29960(a2, "item_spacing") || sub_1E5DCC29960(a2, "item_inner_spacing") )
    goto LABEL_37;
  if ( sub_1E5DCC29960(a2, "indent_spacing") )
    goto LABEL_33;
  if ( sub_1E5DCC29960(a2, "cell_padding") )
    goto LABEL_37;
  if ( sub_1E5DCC29960(a2, "scrollbar_size")
    || sub_1E5DCC29960(a2, "scrollbar_rounding")
    || sub_1E5DCC29960(a2, "grab_min_size")
    || sub_1E5DCC29960(a2, "grab_rounding")
    || sub_1E5DCC29960(a2, "tab_rounding") )
  {
LABEL_33:
    v6 = qword_1E5DD3EA108(a1, 2);
    *(float *)(a3 + 188) = v6;
    return 1;
  }
  if ( sub_1E5DCC29960(a2, "button_text_align") || sub_1E5DCC29960(a2, "selectable_text_align") )
    goto LABEL_37;
  return 0;
}

