// RVA 0x2A9090  EA 0x1E5DCEA9090  size 1496
// name sub_1E5DCEA9090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCEA9090(__int64 a1)
{
  __m128 v1; // xmm2
  __m128 v2; // xmm1
  __int64 v3; // rax
  void *v4; // rcx
  __int64 v5; // rdi
  void *v6; // rcx
  const char *v7; // rax
  __int64 v8; // rax
  __int64 v9; // r8
  void *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rcx
  void *v14; // rcx
  __int64 v15; // rax
  void *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v24; // [rsp+30h] [rbp-69h]
  __int64 v25; // [rsp+30h] [rbp-69h]
  __int128 v26; // [rsp+40h] [rbp-59h] BYREF
  __m128i si128; // [rsp+50h] [rbp-49h]
  __int128 v28; // [rsp+60h] [rbp-39h] BYREF
  __int64 v29; // [rsp+70h] [rbp-29h]
  __int64 v30; // [rsp+78h] [rbp-21h]
  _QWORD v31[4]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v32[4]; // [rsp+A0h] [rbp+7h] BYREF
  _QWORD v33[6]; // [rsp+C0h] [rbp+27h] BYREF
  __int128 *v34; // [rsp+100h] [rbp+67h] BYREF
  __int64 v35; // [rsp+108h] [rbp+6Fh] BYREF

  v34 = (__int128 *)a1;
  v31[0] = "head";
  v31[1] = "chest";
  v31[2] = "pelvis";
  v31[3] = "random";
  v33[0] = "friends";
  v33[1] = "priority";
  v33[2] = "godded";
  v33[3] = "noclipped";
  v33[4] = &dword_1E5DD25FD28;
  v33[5] = "cloaked";
  v32[0] = "crosshair";
  v32[1] = "distance";
  v32[2] = "health";
  v32[3] = "random";
  v26 = 0;
  si128.m128i_i64[0] = 4;
  si128.m128i_i64[1] = 15;
  strcpy((char *)&v26, "none");
  v1 = (__m128)*(unsigned int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 40LL);
  v1.m128_f32[0] = (float)((float)(v1.m128_f32[0] * 0.5) - (float)(*(float *)(qword_1E5DD3EA8C8 + 14652) * 0.5))
                 - *(float *)(qword_1E5DD3EA8C8 + 14584);
  v2 = (__m128)(unsigned int)dword_1E5DD2FAA50;
  v2.m128_f32[0] = *(float *)&dword_1E5DD2FAA50 * 244.0;
  sub_1E5DCE93ED0("settings ##legit", _mm_unpacklo_ps(v1, v2).m128_i64[0], 0, (__int64 *)&v26);
  *((_QWORD *)&v26 + 1) = 118;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283920);
  *(_QWORD *)&v26 = 0x6F665F746967656CLL;
  LODWORD(v34) = 1119092736;
  LODWORD(v35) = 1065353216;
  v3 = sub_1E5DCC0FC90((__int64)&qword_1E5DD76CAF0, (__int64)&v28, &v26);
  v24 = 16;
  sub_1E5DCE11570("FOV", 8, (_BYTE *)(*(_QWORD *)v3 + 48LL), &v35, (__int64 *)&v34, "%.f%", v24);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v4 = (void *)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v4 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v4 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v4);
  }
  v26 = 0;
  si128 = 0;
  *(_QWORD *)&v26 = sub_1E5DCC108E0(0x20u);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839B0);
  strcpy((char *)v26, "legit_max_distance");
  v5 = *(_QWORD *)sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v28, &v26);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v6 = (void *)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v6 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v6 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v6);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
  LOBYTE(v26) = 0;
  LODWORD(v34) = 50000;
  LODWORD(v35) = 0;
  v7 = "%d units";
  if ( !*(_DWORD *)(v5 + 48) )
    v7 = "0 - unlimited";
  LODWORD(v25) = 16;
  sub_1E5DCE11570("max distance ##legit", 4, (_BYTE *)(v5 + 48), &v35, (__int64 *)&v34, v7, v25);
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283970);
  strcpy((char *)&v26, "legit_hitboxes");
  HIBYTE(v26) = 0;
  v8 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v28, &v26);
  sub_1E5DCE0F870("hitbox", (int *)(*(_QWORD *)v8 + 48LL), v9, (__int64)v31, 4, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v10 = (void *)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v10 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v10 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v10);
  }
  *((_QWORD *)&v26 + 1) = 29810;
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283930);
  *(_QWORD *)&v26 = 0x6F735F746967656CLL;
  v11 = sub_1E5DCC10150((__int64)&qword_1E5DD76CA70, (__int64)&v28, &v26);
  sub_1E5DCE0F870("target selection", (int *)(*(_QWORD *)v11 + 48LL), v12, (__int64)v32, 4, -1);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v14 = (void *)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v14 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v14 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCEA9667LL);
      }
    }
    sub_1E5DD09C290(v14);
  }
  si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283950);
  strcpy((char *)&v26, "legit_ignore");
  BYTE13(v26) = 0;
  HIWORD(v26) = 0;
  v15 = sub_1E5DCC0F9E0(v13, (__int64)&v28, &v26);
  sub_1E5DCE0FA30("ignore conditions ##legit", (_QWORD *)(*(_QWORD *)v15 + 48LL), (__int64)v33, 6);
  if ( si128.m128i_i64[1] > 0xFuLL )
  {
    v16 = (void *)v26;
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v16 = *(void **)(v26 - 8);
      if ( (unsigned __int64)(v26 - (_QWORD)v16 - 8) > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        __debugbreak();
      }
    }
    sub_1E5DD09C290(v16);
  }
  v34 = &v28;
  v29 = 8;
  v30 = 15;
  v28 = 0x73676E6974746573uLL;
  v26 = 0;
  si128.m128i_i64[0] = 5;
  si128.m128i_i64[1] = 15;
  LODWORD(v26) = *(_DWORD *)"legit";
  WORD2(v26) = (unsigned __int8)aLegit[4];
  sub_1E5DCE84800(&v26, &v28);
  sub_1E5DCDC7B50(2);
  sub_1E5DCDCDC50(v18, v17, v19);
  return sub_1E5DCDCDC50(v21, v20, v22);
}

