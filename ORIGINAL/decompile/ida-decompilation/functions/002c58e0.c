// RVA 0x2C58E0  EA 0x1E5DCEC58E0  size 1595
// name sub_1E5DCEC58E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEC58E0(__int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rax
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 v11; // rax
  void *v12; // rcx
  __int128 v13; // xmm0
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // [rsp+30h] [rbp-49h]
  __int128 v22; // [rsp+40h] [rbp-39h] BYREF
  __m128i si128; // [rsp+50h] [rbp-29h]
  __int128 v24; // [rsp+68h] [rbp-11h] BYREF
  __int64 v25; // [rsp+78h] [rbp-1h]
  __int64 v26; // [rsp+80h] [rbp+7h]
  _BYTE v27[56]; // [rsp+88h] [rbp+Fh] BYREF
  __int64 v28; // [rsp+C0h] [rbp+47h]
  __int128 *v29; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v30; // [rsp+E8h] [rbp+6Fh] BYREF

  v29 = (__int128 *)a1;
  v24 = 0;
  v25 = 4;
  v26 = 15;
  strcpy((char *)&v24, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 180.0;
  sub_1E5DCE93ED0("automation", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v24);
  v29 = (__int128 *)v27;
  v28 = 0;
  v22 = 0;
  *(_QWORD *)&v22 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v22, "misc_pathfinder_enable");
  v3 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v24, &v22);
  sub_1E5DCE0A810("enable ##automation", (bool *)(*(_QWORD *)v3 + 48LL), 0, 0, (__int64)v27, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v4);
  }
  LODWORD(v29) = sub_1E5DCDD6D20();
  *((float *)&v29 + 1) = *(float *)&dword_1E5DD2FAA50 * 25.0;
  if ( sub_1E5DCE09160("open automation editor", (unsigned __int64 *)&v29, 0) )
    byte_1E5DD76C535 = 1;
  v29 = (__int128 *)v27;
  v28 = 0;
  v22 = 0;
  si128 = 0;
  *(_QWORD *)&v22 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A20);
  strcpy((char *)v22, "misc_pathfinder_visualize");
  v5 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v24, &v22);
  sub_1E5DCE0A810("visualize", (bool *)(*(_QWORD *)v5 + 48LL), 0, 0, (__int64)v27, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v6);
  }
  v29 = (__int128 *)v27;
  v28 = 0;
  v22 = 0;
  si128 = 0;
  *(_QWORD *)&v22 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839F0);
  strcpy((char *)v22, "misc_pathfinder_traces");
  v7 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v24, &v22);
  sub_1E5DCE0A810("draw nodes", (bool *)(*(_QWORD *)v7 + 48LL), 0, 0, (__int64)v27, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v8 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v8);
  }
  v29 = (__int128 *)v27;
  v28 = 0;
  v22 = 0;
  si128 = 0;
  *(_QWORD *)&v22 = sub_1E5DCC108E0(0x30u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283AA0);
  strcpy((char *)v22, "misc_pathfinder_quantize_movement");
  v9 = sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v24, &v22);
  sub_1E5DCE0A810("quantize movement", (bool *)(*(_QWORD *)v9 + 48LL), 0, 0, (__int64)v27, 0, 0);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v10 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEC5F1ALL);
      }
    }
    sub_1E5DD09C290(v10);
  }
  sub_1E5DCDD6870(0.0, -1.0);
  sub_1E5DCEA1A00("quantize forward/side move to 2500/5000/7500/10000 (e.g. for anticheats that restrict movement values).");
  v22 = 0;
  si128 = 0;
  *(_QWORD *)&v22 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283A50);
  strcpy((char *)v22, "misc_pathfinder_optimization");
  LODWORD(v29) = 16;
  LODWORD(v30) = 1;
  v11 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v24, &v22);
  LODWORD(v21) = 16;
  sub_1E5DCE11570("optimization", 4, (_BYTE *)(*(_QWORD *)v11 + 48LL), &v30, (__int64 *)&v29, "%d", v21);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v22;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v22 - 8);
      if ( (unsigned __int64)(v22 - (_QWORD)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v12);
  }
  if ( sub_1E5DCDCA450(0) )
    sub_1E5DCDD7D20("run pathfinding every N frames (higher = less CPU, slower updates).");
  v29 = &v24;
  v13 = 0;
  v25 = 10;
  v26 = 15;
  *(_QWORD *)&v13 = *(_QWORD *)"automation";
  v24 = v13;
  WORD4(v24) = *(_WORD *)"on";
  BYTE10(v24) = 0;
  v22 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v22, "misc");
  sub_1E5DCE84800(&v22, &v24);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v15, v14, v16);
  return sub_1E5DCDCDC50(v18, v17, v19);
}

