// RVA 0xB20E0  EA 0x1E5DCCB20E0  size 1625
// name sub_1E5DCCB20E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB20E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  float *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  float *v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  float *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // r9
  float *v30; // rax
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // r8
  __int64 v36; // r9
  float *v37; // rax
  __int64 v38; // r8
  __int64 v39; // r9
  float *v40; // rax
  __int64 v41; // r8
  __int64 v42; // r9
  __int64 v43; // r8
  __int64 v44; // r9
  float *v45; // rax
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // r9
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // r8
  __int64 v57; // r9
  float *v58; // rax
  float *v59; // rax
  _QWORD *v60; // [rsp+20h] [rbp-58h]
  float v61; // [rsp+28h] [rbp-50h] BYREF
  float v62; // [rsp+30h] [rbp-48h] BYREF
  float v63; // [rsp+38h] [rbp-40h] BYREF
  float v64; // [rsp+40h] [rbp-38h] BYREF
  float v65; // [rsp+48h] [rbp-30h] BYREF
  float v66; // [rsp+50h] [rbp-28h] BYREF
  float v67; // [rsp+58h] [rbp-20h] BYREF
  float v68; // [rsp+60h] [rbp-18h] BYREF
  float v69[4]; // [rsp+68h] [rbp-10h] BYREF

  v60 = (_QWORD *)(a1 + 72);
  if ( sub_1E5DCC29960((_QWORD *)(a1 + 72), (__int64)"alpha", a3, a4) )
    return sub_1E5DCDC7A40(0);
  if ( sub_1E5DCC29960(v60, (__int64)"window_padding", v4, v5) )
  {
    v9 = sub_1E5DCC3E330(&v61, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(2, v9);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"window_rounding", v7, v8) )
  {
    return sub_1E5DCDC7A40(3);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"window_border_size", v10, v11) )
  {
    return sub_1E5DCDC7A40(4);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"window_min_size", v12, v13) )
  {
    v16 = sub_1E5DCC3E330(&v62, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(5, v16);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"window_title_align", v14, v15) )
  {
    v19 = sub_1E5DCC3E330(&v63, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(6, v19);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"child_rounding", v17, v18) )
  {
    return sub_1E5DCDC7A40(7);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"child_border_size", v20, v21) )
  {
    return sub_1E5DCDC7A40(8);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"popup_rounding", v22, v23) )
  {
    return sub_1E5DCDC7A40(9);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"popup_border_size", v24, v25) )
  {
    return sub_1E5DCDC7A40(10);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"frame_padding", v26, v27) )
  {
    v30 = sub_1E5DCC3E330(&v64, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(11, v30);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"frame_rounding", v28, v29) )
  {
    return sub_1E5DCDC7A40(12);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"frame_border_size", v31, v32) )
  {
    return sub_1E5DCDC7A40(13);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"item_spacing", v33, v34) )
  {
    v37 = sub_1E5DCC3E330(&v65, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(14, v37);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"item_inner_spacing", v35, v36) )
  {
    v40 = sub_1E5DCC3E330(&v66, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(15, v40);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"indent_spacing", v38, v39) )
  {
    return sub_1E5DCDC7A40(16);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"cell_padding", v41, v42) )
  {
    v45 = sub_1E5DCC3E330(&v67, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(17, v45);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"scrollbar_size", v43, v44) )
  {
    return sub_1E5DCDC7A40(18);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"scrollbar_rounding", v46, v47) )
  {
    return sub_1E5DCDC7A40(19);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"grab_min_size", v48, v49) )
  {
    return sub_1E5DCDC7A40(20);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"grab_rounding", v50, v51) )
  {
    return sub_1E5DCDC7A40(21);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"tab_rounding", v52, v53) )
  {
    return sub_1E5DCDC7A40(22);
  }
  else if ( sub_1E5DCC29960(v60, (__int64)"button_text_align", v54, v55) )
  {
    v58 = sub_1E5DCC3E330(&v68, *(float *)(a1 + 188), *(float *)(a1 + 192));
    return sub_1E5DCDC7AC0(24, v58);
  }
  else
  {
    result = sub_1E5DCC29960(v60, (__int64)"selectable_text_align", v56, v57);
    if ( (_BYTE)result )
    {
      v59 = sub_1E5DCC3E330(v69, *(float *)(a1 + 188), *(float *)(a1 + 192));
      return sub_1E5DCDC7AC0(25, v59);
    }
  }
  return result;
}

