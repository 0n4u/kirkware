// RVA 0x2B5B90  EA 0x1E5DCEB5B90  size 5981
// name sub_1E5DCEB5B90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *sub_1E5DCEB5B90()
{
  __m128 v0; // xmm2
  __m128 v1; // xmm1
  __m128i si128; // xmm6
  __int64 v3; // rax
  __int64 v4; // r8
  void *v5; // rcx
  int v6; // ebx
  void *v7; // rcx
  __int64 v8; // rax
  void *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  void *v12; // rcx
  __int64 v13; // rax
  __int64 v14; // r8
  void *v15; // rcx
  __int64 v16; // rax
  void *v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rbx
  unsigned int v20; // eax
  unsigned int v21; // r14d
  __int64 v22; // rax
  bool v23; // bl
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned int v29; // eax
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  void *v35; // rcx
  __int64 v36; // rax
  __int64 v37; // r8
  void *v38; // rcx
  _WORD *v39; // rax
  __int64 v40; // rax
  __int64 v41; // r8
  void *v42; // rcx
  __int64 v43; // rax
  void *v44; // rcx
  unsigned int v45; // eax
  __int64 v46; // rax
  __int64 v47; // r8
  __int64 v48; // rax
  __int64 v49; // rax
  _WORD *v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // r8
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // rdx
  __int64 v60; // rcx
  __int64 v61; // r8
  __int128 v63; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v64; // [rsp+50h] [rbp-B0h]
  __int64 v65; // [rsp+78h] [rbp-88h]
  _QWORD v66[2]; // [rsp+80h] [rbp-80h] BYREF
  __m128i v67; // [rsp+90h] [rbp-70h]
  unsigned __int8 v68[24]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v69[56]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v70; // [rsp+F0h] [rbp-10h]
  _QWORD v71[2]; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD v72[5]; // [rsp+108h] [rbp+8h] BYREF
  _QWORD v73[3]; // [rsp+130h] [rbp+30h] BYREF
  _QWORD v74[7]; // [rsp+148h] [rbp+48h] BYREF

  v63 = 0;
  v64.m128i_i64[0] = 4;
  v64.m128i_i64[1] = 15;
  strcpy((char *)&v63, "none");
  v0 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v0.m128_f32[0] = (float)((float)(v0.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v1 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v1.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 238.0;
  sub_1E5DCE93ED0("chams", _mm_unpacklo_ps(v0, v1).m128_i64[0], 0, (__int64 *)&v63);
  v73[0] = "default";
  v73[1] = "solid";
  v73[2] = "shiny";
  v74[0] = "default";
  v74[1] = "solid";
  v74[2] = "shiny";
  v74[3] = "original";
  v72[0] = "none";
  v72[1] = "wireframe";
  v72[2] = "animated";
  v72[3] = "glow";
  v72[4] = "stasisfield";
  v71[0] = "model";
  v71[1] = &qword_1E5DD2439B8;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  v67 = si128;
  strcpy((char *)v66, "chams_selection");
  v3 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, v66);
  sub_1E5DCE0F870("type", (int *)(*(_QWORD *)v3 + 48LL), v4, (__int64)v71, 2, -1);
  if ( v67.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v66[0];
    if ( (unsigned __int64)(v67.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v66[0] - 8LL);
      if ( (unsigned __int64)(v66[0] - (_QWORD)v5 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v5);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283980);
  }
  v67 = si128;
  strcpy((char *)v66, "chams_selection");
  v6 = *(_DWORD *)(*(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, v66) + 48LL);
  if ( v67.m128i_i64[1] > 0xFuLL )
  {
    v7 = (void *)v66[0];
    if ( (unsigned __int64)(v67.m128i_i64[1] + 1) >= 0x1000 )
    {
      v7 = *(void **)(v66[0] - 8LL);
      if ( (unsigned __int64)(v66[0] - (_QWORD)v7 - 8LL) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v7);
  }
  if ( !v6 )
  {
    v65 = 0;
    v67 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
    strcpy((char *)v66, "chams_enable");
    BYTE5(v66[1]) = 0;
    HIWORD(v66[1]) = 0;
    v8 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, v66);
    sub_1E5DCE0A810("enable ##chams", (bool *)(*(_QWORD *)v8 + 48LL), 0, 0, (__int64)&v63, 0, 0);
    if ( v67.m128i_i64[1] > 0xFuLL )
    {
      v9 = (void *)v66[0];
      if ( (unsigned __int64)(v67.m128i_i64[1] + 1) >= 0x1000 )
      {
        v9 = *(void **)(v66[0] - 8LL);
        if ( (unsigned __int64)(v66[0] - (_QWORD)v9 - 8LL) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v9);
    }
    v67 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
    qmemcpy(v66, "chams_materi", 12);
    HIDWORD(v66[1]) = *(unsigned __int16 *)"al";
    v10 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, v66);
    sub_1E5DCE0F870("material", (int *)(*(_QWORD *)v10 + 48LL), v11, (__int64)v74, 4, -1);
    if ( v67.m128i_i64[1] > 0xFuLL )
    {
      v12 = (void *)v66[0];
      if ( (unsigned __int64)(v67.m128i_i64[1] + 1) >= 0x1000 )
      {
        v12 = *(void **)(v66[0] - 8LL);
        if ( (unsigned __int64)(v66[0] - (_QWORD)v12 - 8LL) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v12);
    }
    v67 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
    qmemcpy(v66, "chams_overla", 12);
    HIDWORD(v66[1]) = (unsigned __int8)aChamsOverlay[12];
    v13 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, v66);
    sub_1E5DCE0F870("overlay", (int *)(*(_QWORD *)v13 + 48LL), v14, (__int64)v72, 5, -1);
    if ( v67.m128i_i64[1] > 0xFuLL )
    {
      v15 = (void *)v66[0];
      if ( (unsigned __int64)(v67.m128i_i64[1] + 1) >= 0x1000 )
      {
        v15 = *(void **)(v66[0] - 8LL);
        if ( (unsigned __int64)(v66[0] - (_QWORD)v15 - 8LL) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v15);
    }
    sub_1E5DCE08800("material color");
    sub_1E5DCDD6870(
      (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
      -1.0);
    v63 = 0;
    v64 = 0;
    *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
    v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839D0);
    strcpy((char *)v63, "chams_material_color");
    v16 = sub_1E5DCC200C0(1919904879, (__int64)v68, &v63);
    sub_1E5DCE18620("##material color", (float *)(*(_QWORD *)v16 + 48LL), 0xB0306E0u);
    if ( v64.m128i_i64[1] > 0xFuLL )
    {
      v17 = (void *)v63;
      if ( (unsigned __int64)(v64.m128i_i64[1] + 1) >= 0x1000 )
      {
        v17 = *(void **)(v63 - 8);
        if ( (unsigned __int64)(v63 - (_QWORD)v17 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v17);
    }
    if ( sub_1E5DCDCA450(0) && sub_1E5DCDD44B0(1, 0, 0) )
      sub_1E5DCDD7E80("material_popup");
    v18 = qword_1E5DD3EA8C8;
    if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
    {
      v19 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
      v20 = sub_1E5DCDC6740("material_popup", 0, *(_DWORD *)(*(_QWORD *)(v19 + 248) + 4LL * *(int *)(v19 + 240) - 4));
      v21 = v20;
      if ( *(_DWORD *)(*(_QWORD *)v19 + 16528LL) == v20 )
      {
        sub_1E5DCDDE8A0(v20, 11, (__int64)"material_popup");
        v18 = qword_1E5DD3EA8C8;
      }
      v22 = *(int *)(v18 + 19168);
      if ( *(_DWORD *)(v18 + 19152) > (int)v22 && *(_DWORD *)(56 * v22 + *(_QWORD *)(v18 + 19160)) == v21 )
      {
        sub_1E5DCDC65B0((__int64)v68, 20, (int)"##Popup_%08x", v21);
        v23 = sub_1E5DCDD0520(v68, nullptr, 67109185);
        if ( !v23 )
          sub_1E5DCDD8650();
      }
      else
      {
        *(_DWORD *)(v18 + 18936) = 0;
        v23 = 0;
      }
      if ( v23 )
      {
        v66[0] = "none";
        v66[1] = "rainbow";
        v67.m128i_i64[0] = (__int64)"team";
        v63 = 0;
        v64 = 0;
        *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
        v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
        strcpy((char *)v63, "chams_material_color_options");
        v24 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, &v63);
        sub_1E5DCE0F870("color options", (int *)(*(_QWORD *)v24 + 48LL), v25, (__int64)v66, 3, -1);
        if ( v64.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v63, (void *)v63, v64.m128i_i64[1]);
        v70 = 0;
        v63 = 0;
        v64 = 0;
        *(_QWORD *)&v63 = sub_1E5DCC108E0(0x30u);
        v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AD0);
        strcpy((char *)v63, "chams_material_color_override_friend");
        v26 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v63);
        sub_1E5DCE0A810("override if friend", (bool *)(*(_QWORD *)v26 + 48LL), 0, 0, (__int64)v69, 0, 0);
        if ( v64.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v63, (void *)v63, v64.m128i_i64[1]);
        v70 = 0;
        v63 = 0;
        v64 = 0;
        *(_QWORD *)&v63 = sub_1E5DCC108E0(0x30u);
        v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AF0);
        strcpy((char *)v63, "chams_material_color_override_priority");
        v27 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v63);
        sub_1E5DCE0A810("override if priority", (bool *)(*(_QWORD *)v27 + 48LL), 0, 0, (__int64)v69, 0, 0);
        if ( v64.m128i_i64[1] > 0xFuLL )
          sub_1E5DCC11830((__int64)&v63, (void *)v63, v64.m128i_i64[1]);
        sub_1E5DCDD8650();
      }
    }
    else
    {
      *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
    }
    sub_1E5DCE08800("overlay color");
    sub_1E5DCDD6870(
      (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
      -1.0);
    v63 = 0;
    v64 = 0;
    *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
    v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839C0);
    strcpy((char *)v63, "chams_overlay_color");
    v28 = sub_1E5DCC200C0(114, (__int64)v68, &v63);
    sub_1E5DCE18620("##overlay color", (float *)(*(_QWORD *)v28 + 48LL), 0xB0306E0u);
    if ( v64.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v63, (void *)v63, v64.m128i_i64[1]);
    if ( sub_1E5DCDCA450(0) && sub_1E5DCDD44B0(1, 0, 0) )
      sub_1E5DCDD7E80("overlay_popup");
    if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) <= *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
    {
      *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
      goto LABEL_99;
    }
    v29 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), "overlay_popup");
    if ( !sub_1E5DCDD8440(v29, 321) )
      goto LABEL_99;
    v66[0] = "none";
    v66[1] = "rainbow";
    v67.m128i_i64[0] = (__int64)"team";
    v63 = 0;
    v64 = 0;
    *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
    v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A40);
    strcpy((char *)v63, "chams_overlay_color_options");
    v30 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, &v63);
    sub_1E5DCE0F870("color options", (int *)(*(_QWORD *)v30 + 48LL), v31, (__int64)v66, 3, -1);
    if ( v64.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v63, (void *)v63, v64.m128i_i64[1]);
    v70 = 0;
    v63 = 0;
    v64 = 0;
    *(_QWORD *)&v63 = sub_1E5DCC108E0(0x30u);
    v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AC0);
    strcpy((char *)v63, "chams_overlay_color_override_friend");
    v32 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v63);
    sub_1E5DCE0A810("override if friend", (bool *)(*(_QWORD *)v32 + 48LL), 0, 0, (__int64)v69, 0, 0);
    if ( v64.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v63, (void *)v63, v64.m128i_i64[1]);
    v70 = 0;
    v63 = 0;
    v64 = 0;
    *(_QWORD *)&v63 = sub_1E5DCC108E0(0x30u);
    v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AE0);
    strcpy((char *)v63, "chams_overlay_color_override_priority");
    v33 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v63);
    sub_1E5DCE0A810("override if priority", (bool *)(*(_QWORD *)v33 + 48LL), 0, 0, (__int64)v69, 0, 0);
    if ( v64.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v63, (void *)v63, v64.m128i_i64[1]);
LABEL_98:
    sub_1E5DCDD8650();
    goto LABEL_99;
  }
  v70 = 0;
  v63 = 0;
  v64 = 0;
  *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
  v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v63, "chams_backtrack_enable");
  v34 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v63);
  sub_1E5DCE0A810("enable ##chams", (bool *)(*(_QWORD *)v34 + 48LL), 0, 0, (__int64)v69, 0, 0);
  if ( v64.m128i_i64[1] > 0xFuLL )
  {
    v35 = (void *)v63;
    if ( (unsigned __int64)(v64.m128i_i64[1] + 1) >= 0x1000 )
    {
      v35 = *(void **)(v63 - 8);
      if ( (unsigned __int64)(v63 - (_QWORD)v35 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v35);
  }
  v63 = 0;
  v64 = 0;
  *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
  v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A10);
  strcpy((char *)v63, "chams_backtrack_material");
  v36 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, &v63);
  sub_1E5DCE0F870("material", (int *)(*(_QWORD *)v36 + 48LL), v37, (__int64)v73, 3, -1);
  if ( v64.m128i_i64[1] > 0xFuLL )
  {
    v38 = (void *)v63;
    if ( (unsigned __int64)(v64.m128i_i64[1] + 1) >= 0x1000 )
    {
      v38 = *(void **)(v63 - 8);
      if ( (unsigned __int64)(v63 - (_QWORD)v38 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v38);
  }
  v63 = 0;
  v64 = 0;
  v39 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v63 = v39;
  v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A00);
  qmemcpy(v39, "chams_backtrack_overla", 22);
  v39[11] = (unsigned __int8)aChamsBacktrack_0[22];
  v40 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, &v63);
  sub_1E5DCE0F870("overlay", (int *)(*(_QWORD *)v40 + 48LL), v41, (__int64)v72, 5, -1);
  if ( v64.m128i_i64[1] > 0xFuLL )
  {
    v42 = (void *)v63;
    if ( (unsigned __int64)(v64.m128i_i64[1] + 1) >= 0x1000 )
    {
      v42 = *(void **)(v63 - 8);
      if ( (unsigned __int64)(v63 - (_QWORD)v42 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEB72ECLL);
      }
    }
    sub_1E5DD09C290(v42);
  }
  sub_1E5DCE08800("material color");
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v63 = 0;
  v64 = 0;
  *(_QWORD *)&v63 = sub_1E5DCC108E0(0x20u);
  v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A70);
  strcpy((char *)v63, "chams_backtrack_material_color");
  v43 = sub_1E5DCC200C0(*(unsigned int *)"_color", (__int64)v68, &v63);
  sub_1E5DCE18620("##material color", (float *)(*(_QWORD *)v43 + 48LL), 0xB0306E0u);
  if ( v64.m128i_i64[1] > 0xFuLL )
  {
    v44 = (void *)v63;
    if ( (unsigned __int64)(v64.m128i_i64[1] + 1) >= 0x1000 )
    {
      v44 = *(void **)(v63 - 8);
      if ( (unsigned __int64)(v63 - (_QWORD)v44 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v44);
  }
  if ( sub_1E5DCDCA450(0) && sub_1E5DCDD44B0(1, 0, 0) )
    sub_1E5DCDD7E80("material_backtrack_popup");
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) > *(_DWORD *)(qword_1E5DD3EA8C8 + 19168) )
  {
    v45 = sub_1E5DCDC9E60(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456), "material_backtrack_popup");
    if ( sub_1E5DCDD8440(v45, 321) )
    {
      v66[0] = "none";
      v66[1] = "rainbow";
      v67.m128i_i64[0] = (__int64)"team";
      v63 = 0;
      v64 = 0;
      *(_QWORD *)&v63 = sub_1E5DCC108E0(0x30u);
      v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AF0);
      strcpy((char *)v63, "chams_backtrack_material_color_options");
      v46 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, &v63);
      sub_1E5DCE0F870("color options", (int *)(*(_QWORD *)v46 + 48LL), v47, (__int64)v66, 3, -1);
      sub_1E5DCC10CE0((__int64)&v63);
      v70 = 0;
      v63 = 0;
      v64 = 0;
      *(_QWORD *)&v63 = sub_1E5DCC108E0(0x30u);
      v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B30);
      strcpy((char *)v63, "chams_backtrack_material_color_override_friend");
      v48 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v63);
      sub_1E5DCE0A810("override if friend", (bool *)(*(_QWORD *)v48 + 48LL), 0, 0, (__int64)v69, 0, 0);
      if ( v64.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v63, (void *)v63, v64.m128i_i64[1]);
      v70 = 0;
      v63 = 0;
      v64 = 0;
      *(_QWORD *)&v63 = sub_1E5DCC108E0(0x40u);
      v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B50);
      strcpy((char *)v63, "chams_backtrack_material_color_override_priority");
      v49 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v63);
      sub_1E5DCE0A810("override if priority", (bool *)(*(_QWORD *)v49 + 48LL), 0, 0, (__int64)v69, 0, 0);
      if ( v64.m128i_i64[1] > 0xFuLL )
        sub_1E5DCC11830((__int64)&v63, (void *)v63, v64.m128i_i64[1]);
      sub_1E5DCDD8650();
    }
  }
  else
  {
    *(_DWORD *)(qword_1E5DD3EA8C8 + 18936) = 0;
  }
  sub_1E5DCE08800("overlay color");
  sub_1E5DCDD6870(
    (float)(*(float *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL) - *(float *)(qword_1E5DD3EA8C8 + 14584)) - 13.0,
    -1.0);
  v63 = 0;
  v64 = 0;
  v50 = (_WORD *)sub_1E5DCC108E0(0x20u);
  *(_QWORD *)&v63 = v50;
  v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A60);
  qmemcpy(v50, "chams_backtrack_overlay_colo", 28);
  v50[14] = (unsigned __int8)aChamsBacktrack_3[28];
  v51 = sub_1E5DCC200C0(*(unsigned int *)"color", (__int64)v68, &v63);
  sub_1E5DCE18620("##overlay color", (float *)(*(_QWORD *)v51 + 48LL), 0xB0306E0u);
  if ( v64.m128i_i64[1] > 0xFuLL )
    sub_1E5DCC11830((__int64)&v63, (void *)v63, v64.m128i_i64[1]);
  if ( sub_1E5DCDCA450(0) && sub_1E5DCDD44B0(1, 0, 0) )
    sub_1E5DCDD7E80("overlay_backtrack_popup");
  if ( sub_1E5DCDD84E0("overlay_backtrack_popup", 0) )
  {
    v66[0] = "none";
    v66[1] = "rainbow";
    v67.m128i_i64[0] = (__int64)"team";
    v63 = 0;
    v64 = 0;
    *(_QWORD *)&v63 = sub_1E5DCC108E0(0x30u);
    v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AE0);
    strcpy((char *)v63, "chams_backtrack_overlay_color_options");
    v52 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)v68, &v63);
    sub_1E5DCE0F870("color options", (int *)(*(_QWORD *)v52 + 48LL), v53, (__int64)v66, 3, -1);
    if ( v64.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v63, (void *)v63, v64.m128i_i64[1]);
    v70 = 0;
    v63 = 0;
    v64 = 0;
    *(_QWORD *)&v63 = sub_1E5DCC108E0(0x30u);
    v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B20);
    strcpy((char *)v63, "chams_backtrack_overlay_color_override_friend");
    v54 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v63);
    sub_1E5DCE0A810("override if friend", (bool *)(*(_QWORD *)v54 + 48LL), 0, 0, (__int64)v69, 0, 0);
    if ( v64.m128i_i64[1] > 0xFuLL )
      sub_1E5DCC11830((__int64)&v63, (void *)v63, v64.m128i_i64[1]);
    v70 = 0;
    v63 = 0;
    v64 = 0;
    *(_QWORD *)&v63 = sub_1E5DCC108E0(0x30u);
    v64 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283B40);
    strcpy((char *)v63, "chams_backtrack_overlay_color_override_priority");
    v55 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)v68, &v63);
    sub_1E5DCE0A810("override if priority", (bool *)(*(_QWORD *)v55 + 48LL), 0, 0, (__int64)v69, 0, 0);
    sub_1E5DCC10CE0((__int64)&v63);
    goto LABEL_98;
  }
LABEL_99:
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v57, v56, v58);
  return sub_1E5DCDCDC50(v60, v59, v61);
}

