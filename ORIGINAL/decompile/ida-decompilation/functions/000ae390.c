// RVA 0xAE390  EA 0x1E5DCCAE390  size 2652
// name sub_1E5DCCAE390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCAE390(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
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
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r8
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // r9
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // r8
  __int64 v49; // r9
  __int64 v50; // r8
  __int64 v51; // r9
  float v52; // xmm0_4
  __int64 v54; // r8
  __int64 v55; // r9
  float v56; // xmm0_4
  float v57; // xmm0_4

  sub_1E5DCC2A060((_QWORD *)a3, qword_1E5DD2FA650, a3, a4);
  *(_BYTE *)(a3 + 64) = 26;
  sub_1E5DCC2A060((_QWORD *)(a3 + 72), a2, v4, v5);
  if ( sub_1E5DCC29960(a2, (__int64)"alpha", v6, v7) )
    goto LABEL_33;
  if ( sub_1E5DCC29960(a2, (__int64)"window_padding", v8, v9) )
    goto LABEL_37;
  if ( sub_1E5DCC29960(a2, (__int64)"window_rounding", v10, v11)
    || sub_1E5DCC29960(a2, (__int64)"window_border_size", v12, v13) )
  {
    goto LABEL_33;
  }
  if ( sub_1E5DCC29960(a2, (__int64)"window_min_size", v14, v15)
    || sub_1E5DCC29960(a2, (__int64)"window_title_align", v16, v17) )
  {
    goto LABEL_37;
  }
  if ( sub_1E5DCC29960(a2, (__int64)"child_rounding", v18, v19)
    || sub_1E5DCC29960(a2, (__int64)"child_border_size", v20, v21)
    || sub_1E5DCC29960(a2, (__int64)"popup_rounding", v22, v23)
    || sub_1E5DCC29960(a2, (__int64)"popup_border_size", v24, v25) )
  {
    goto LABEL_33;
  }
  if ( sub_1E5DCC29960(a2, (__int64)"frame_padding", v26, v27) )
  {
LABEL_37:
    v56 = qword_1E5DD3EA108(a1, 2);
    *(float *)(a3 + 188) = v56;
    v57 = qword_1E5DD3EA108(a1, 3);
    *(float *)(a3 + 192) = v57;
    return 1;
  }
  if ( sub_1E5DCC29960(a2, (__int64)"frame_rounding", v28, v29)
    || sub_1E5DCC29960(a2, (__int64)"frame_border_size", v30, v31) )
  {
    goto LABEL_33;
  }
  if ( sub_1E5DCC29960(a2, (__int64)"item_spacing", v32, v33)
    || sub_1E5DCC29960(a2, (__int64)"item_inner_spacing", v34, v35) )
  {
    goto LABEL_37;
  }
  if ( sub_1E5DCC29960(a2, (__int64)"indent_spacing", v36, v37) )
    goto LABEL_33;
  if ( sub_1E5DCC29960(a2, (__int64)"cell_padding", v38, v39) )
    goto LABEL_37;
  if ( sub_1E5DCC29960(a2, (__int64)"scrollbar_size", v40, v41)
    || sub_1E5DCC29960(a2, (__int64)"scrollbar_rounding", v42, v43)
    || sub_1E5DCC29960(a2, (__int64)"grab_min_size", v44, v45)
    || sub_1E5DCC29960(a2, (__int64)"grab_rounding", v46, v47)
    || sub_1E5DCC29960(a2, (__int64)"tab_rounding", v48, v49) )
  {
LABEL_33:
    v52 = qword_1E5DD3EA108(a1, 2);
    *(float *)(a3 + 188) = v52;
    return 1;
  }
  if ( sub_1E5DCC29960(a2, (__int64)"button_text_align", v50, v51)
    || sub_1E5DCC29960(a2, (__int64)"selectable_text_align", v54, v55) )
  {
    goto LABEL_37;
  }
  return 0;
}

