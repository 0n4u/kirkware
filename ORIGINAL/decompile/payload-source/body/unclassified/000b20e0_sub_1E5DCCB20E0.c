// RVA 0xb20e0  size 1625 B  kind function
// class -
// symbol sub_1E5DCCB20E0  category unclassified
// body is Hex-Rays output, unmodified: 000b20e0.c
// RVA 0xB20E0  EA 0x1E5DCCB20E0  size 1625
// name sub_1E5DCCB20E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB20E0(__int64 a1)
{
  __int64 result; // rax
  float *v2; // rax
  float *v3; // rax
  float *v4; // rax
  float *v5; // rax
  float *v6; // rax
  float *v7; // rax
  float *v8; // rax
  float *v9; // rax
  float *v10; // rax
  _QWORD *v11; // [rsp+20h] [rbp-58h]
  float v12; // [rsp+28h] [rbp-50h] BYREF
  float v13; // [rsp+30h] [rbp-48h] BYREF
  float v14; // [rsp+38h] [rbp-40h] BYREF
  float v15; // [rsp+40h] [rbp-38h] BYREF
  float v16; // [rsp+48h] [rbp-30h] BYREF
  float v17; // [rsp+50h] [rbp-28h] BYREF
  float v18; // [rsp+58h] [rbp-20h] BYREF
  float v19; // [rsp+60h] [rbp-18h] BYREF
  float v20[4]; // [rsp+68h] [rbp-10h] BYREF

  v11 = (_QWORD *)(a1 + 72);
  if ( sub_1E5DCC29960((_QWORD *)(a1 + 72), "alpha") )
    return sub_1E5DCDC7A40(0);
  if ( sub_1E5DCC29960(v11, "window_padding") )
  {
    v2 = sub_1E5DCC3E330(&v12, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(2, v2);
  }
  else if ( sub_1E5DCC29960(v11, "window_rounding") )
  {
    return sub_1E5DCDC7A40(3);
  }
  else if ( sub_1E5DCC29960(v11, "window_border_size") )
  {
    return sub_1E5DCDC7A40(4);
  }
  else if ( sub_1E5DCC29960(v11, "window_min_size") )
  {
    v3 = sub_1E5DCC3E330(&v13, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(5, v3);
  }
  else if ( sub_1E5DCC29960(v11, "window_title_align") )
  {
    v4 = sub_1E5DCC3E330(&v14, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(6, v4);
  }
  else if ( sub_1E5DCC29960(v11, "child_rounding") )
  {
    return sub_1E5DCDC7A40(7);
  }
  else if ( sub_1E5DCC29960(v11, "child_border_size") )
  {
    return sub_1E5DCDC7A40(8);
  }
  else if ( sub_1E5DCC29960(v11, "popup_rounding") )
  {
    return sub_1E5DCDC7A40(9);
  }
  else if ( sub_1E5DCC29960(v11, "popup_border_size") )
  {
    return sub_1E5DCDC7A40(10);
  }
  else if ( sub_1E5DCC29960(v11, "frame_padding") )
  {
    v5 = sub_1E5DCC3E330(&v15, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(11, v5);
  }
  else if ( sub_1E5DCC29960(v11, "frame_rounding") )
  {
    return sub_1E5DCDC7A40(12);
  }
  else if ( sub_1E5DCC29960(v11, "frame_border_size") )
  {
    return sub_1E5DCDC7A40(13);
  }
  else if ( sub_1E5DCC29960(v11, "item_spacing") )
  {
    v6 = sub_1E5DCC3E330(&v16, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(14, v6);
  }
  else if ( sub_1E5DCC29960(v11, "item_inner_spacing") )
  {
    v7 = sub_1E5DCC3E330(&v17, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(15, v7);
  }
  else if ( sub_1E5DCC29960(v11, "indent_spacing") )
  {
    return sub_1E5DCDC7A40(16);
  }
  else if ( sub_1E5DCC29960(v11, "cell_padding") )
  {
    v8 = sub_1E5DCC3E330(&v18, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(17, v8);
  }
  else if ( sub_1E5DCC29960(v11, "scrollbar_size") )
  {
    return sub_1E5DCDC7A40(18);
  }
  else if ( sub_1E5DCC29960(v11, "scrollbar_rounding") )
  {
    return sub_1E5DCDC7A40(19);
  }
  else if ( sub_1E5DCC29960(v11, "grab_min_size") )
  {
    return sub_1E5DCDC7A40(20);
  }
  else if ( sub_1E5DCC29960(v11, "grab_rounding") )
  {
    return sub_1E5DCDC7A40(21);
  }
  else if ( sub_1E5DCC29960(v11, "tab_rounding") )
  {
    return sub_1E5DCDC7A40(22);
  }
  else if ( sub_1E5DCC29960(v11, "button_text_align") )
  {
    v9 = sub_1E5DCC3E330(&v19, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(24, v9);
  }
  else
  {
    result = sub_1E5DCC29960(v11, "selectable_text_align");
    if ( (_BYTE)result )
    {
      v10 = sub_1E5DCC3E330(v20, *(float *)(a1 + 188), *(float *)(a1 + 192));
      return sub_1E5DCDC7AC0(25, v10);
    }
  }
  return result;
}

