// RVA 0x2AE1F0  EA 0x1E5DCEAE1F0  size 1812
// name sub_1E5DCEAE1F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEAE1F0(__int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rax
  __int64 v4; // r8
  void *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // r8
  void *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  void *v12; // rcx
  __int64 v13; // rax
  void *v14; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  __int64 v17; // rbx
  void *v18; // rcx
  const char *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  int v27; // [rsp+30h] [rbp-D0h]
  __int64 v28; // [rsp+30h] [rbp-D0h]
  __int128 v29; // [rsp+40h] [rbp-C0h] BYREF
  __m128i si128; // [rsp+50h] [rbp-B0h]
  __int128 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  _QWORD v34[3]; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v35[4]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v36[4]; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v37[7]; // [rsp+D8h] [rbp-28h] BYREF
  __int128 *v38; // [rsp+120h] [rbp+20h] BYREF
  __int64 v39; // [rsp+128h] [rbp+28h] BYREF

  v38 = (__int128 *)a1;
  v29 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v29, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 298.0;
  sub_1E5DCE93ED0("settings ##rage", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v29);
  v34[0] = "visible";
  v34[1] = "silent";
  v34[2] = "psilent";
  v36[0] = "crosshair";
  v36[1] = "distance";
  v36[2] = "health";
  v36[3] = "random";
  v35[0] = "head";
  v35[1] = "chest";
  v35[2] = "pelvis";
  v35[3] = "random";
  v37[0] = "friends";
  v37[1] = "priority";
  v37[2] = "godded";
  v37[3] = "noclipped";
  v37[4] = &dword_1E5DD25FD28;
  v37[5] = "cloaked";
  v29 = 0;
  si128 = 0;
  *(_QWORD *)&v29 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v29, "rage_visualization");
  v3 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v31, &v29);
  sub_1E5DCE0F870("visualization", (int *)(*(_QWORD *)v3 + 48LL), v4, (__int64)v34, 3, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v5 = (void *)v29;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v5 = *(void **)(v29 - 8);
      if ( (unsigned __int64)(v29 - (_QWORD)v5 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v5);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283960);
  strcpy((char *)&v29, "rage_hitboxes");
  HIWORD(v29) = 0;
  v6 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v31, &v29);
  sub_1E5DCE0F870("hitbox", (int *)(*(_QWORD *)v6 + 48LL), v7, (__int64)v35, 4, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v8 = (void *)v29;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v8 = *(void **)(v29 - 8);
      if ( (unsigned __int64)(v29 - (_QWORD)v8 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v8);
  }
  *((_QWORD *)&v29 + 1) = 116;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  *(_QWORD *)&v29 = 0x726F735F65676172LL;
  v9 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v31, &v29);
  sub_1E5DCE0F870("target selection", (int *)(*(_QWORD *)v9 + 48LL), v10, (__int64)v36, 4, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v12 = (void *)v29;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v12 = *(void **)(v29 - 8);
      if ( (unsigned __int64)(v29 - (_QWORD)v12 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v12);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283940);
  *(_QWORD *)&v29 = 0x6E67695F65676172LL;
  *((_QWORD *)&v29 + 1) = 6648431;
  v13 = sub_1E5DCC0F9E0(v11, (__int64)&v31, &v29);
  sub_1E5DCE0FA30("ignore conditions ##rage", (_QWORD *)(*(_QWORD *)v13 + 48LL), (__int64)v37, 6);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v29;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v29 - 8);
      if ( (unsigned __int64)(v29 - (_QWORD)v14 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v14);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283910);
  v29 = 0x766F665F65676172uLL;
  LODWORD(v38) = 1127481344;
  LODWORD(v39) = 1065353216;
  v15 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v31, &v29);
  v27 = 16;
  sub_1E5DCE11570("FOV", 8, (_BYTE *)(*(_QWORD *)v15 + 48LL), &v39, (__int64 *)&v38, "%.f%", v27);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v16 = (void *)v29;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = *(void **)(v29 - 8);
      if ( (unsigned __int64)(v29 - (_QWORD)v16 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEAE903LL);
      }
    }
    sub_1E5DD09C290(v16);
  }
  v29 = 0;
  si128 = 0;
  *(_QWORD *)&v29 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839A0);
  strcpy((char *)v29, "rage_max_distance");
  v17 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v31, &v29);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v18 = (void *)v29;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v18 = *(void **)(v29 - 8);
      if ( (unsigned __int64)(v29 - (_QWORD)v18 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v18);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v29) = 0;
  LODWORD(v38) = 50000;
  LODWORD(v39) = 0;
  v19 = "%d units";
  if ( !*(_DWORD *)(v17 + 48) )
    v19 = "0 - unlimited";
  LODWORD(v28) = 16;
  sub_1E5DCE11570("max distance ##rage", 4, (_BYTE *)(v17 + 48), &v39, (__int64 *)&v38, v19, v28);
  v38 = &v29;
  si128.m128i_i64[0] = 8;
  si128.m128i_i64[1] = 15;
  v29 = 0x73676E6974746573uLL;
  v31 = 0;
  v32 = 4;
  v33 = 15;
  strcpy((char *)&v31, "rage");
  sub_1E5DCE84800(&v31, &v29);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v21, v20, v22);
  return sub_1E5DCDCDC50(v24, v23, v25);
}

