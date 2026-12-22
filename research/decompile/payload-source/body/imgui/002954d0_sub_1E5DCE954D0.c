// RVA 0x2954d0  size 993 B  kind function
// class -
// symbol sub_1E5DCE954D0  category imgui
// body is Hex-Rays output, unmodified: 002954d0.c
// RVA 0x2954D0  EA 0x1E5DCE954D0  size 993
// name sub_1E5DCE954D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE954D0(unsigned __int8 *a1, float *a2, char a3)
{
  __int64 v6; // r9
  __int64 v7; // r14
  int v8; // esi
  __int64 v9; // r15
  float v10; // xmm9_4
  float v11; // xmm10_4
  float v12; // xmm8_4
  __int64 v13; // rbx
  unsigned __int8 *v14; // rcx
  _BYTE *v15; // rax
  float v16; // xmm7_4
  float v17; // xmm0_4
  int v18; // xmm11_4
  float v19; // xmm9_4
  float v20; // xmm8_4
  float v21; // xmm10_4
  unsigned __int8 *v22; // r10
  _BYTE *v23; // rax
  int v24; // r8d
  unsigned __int64 v25; // r10
  size_t v26; // rbx
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned __int8 v29; // si
  int v30; // xmm6_4
  int v31; // xmm7_4
  void **v32; // rax
  unsigned int v33; // r8d
  void *v34; // r8
  LPVOID lpMem[2]; // [rsp+58h] [rbp-49h] BYREF
  __int128 v37; // [rsp+68h] [rbp-39h]
  float v38; // [rsp+108h] [rbp+67h] BYREF
  float v39; // [rsp+10Ch] [rbp+6Bh]

  v6 = qword_1E5DD3EA8C8;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v7 = *(_QWORD *)(v6 + 16456);
  v8 = sub_1E5DCDC9E60(v7, a1);
  v9 = *(_QWORD *)(v7 + 664);
  v10 = *(float *)(v7 + 256);
  v11 = *(float *)(v7 + 260);
  v12 = *(float *)&dword_1E5DD2FAA50 * 13.0;
  v13 = qword_1E5DD3EA8C8;
  v14 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v14 )
        break;
      v15 = v14 + 1;
      if ( *v14 == 35 && *v15 == 35 )
        break;
      ++v14;
    }
    while ( v15 != (_BYTE *)-1LL );
  }
  v16 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( a1 != v14 )
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v38,
      v16,
      3.4028235e38,
      -1.0,
      a1,
      (unsigned __int64)v14,
      nullptr);
    v16 = v39;
  }
  v17 = *(float *)(v13 + 14584);
  lpMem[0] = (LPVOID)__PAIR64__(LODWORD(v11), LODWORD(v10));
  *(float *)&lpMem[1] = (float)((float)(v10 + *(float *)(v7 + 40)) - (float)(v17 + v17)) - v12;
  *((float *)&lpMem[1] + 1) = v12 + v11;
  sub_1E5DCDD66B0((__int64)lpMem, v8, nullptr, 0);
  v18 = (int)lpMem[1];
  v19 = *(float *)lpMem;
  v38 = *(float *)&lpMem[1] - *(float *)lpMem;
  v20 = *((float *)&lpMem[1] + 1);
  v21 = *((float *)lpMem + 1);
  v39 = *((float *)&lpMem[1] + 1) - *((float *)lpMem + 1);
  sub_1E5DCDD6540(&v38, -1.0);
  v22 = a1;
  if ( a1 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v22 )
        break;
      v23 = v22 + 1;
      if ( *v22 == 35 && *v23 == 35 )
        break;
      ++v22;
    }
    while ( v23 != (_BYTE *)-1LL );
  }
  *(_OWORD *)lpMem = *(_OWORD *)(qword_1E5DD3EA8C8 + 14820);
  *((float *)&lpMem[1] + 1) = _mm_shuffle_ps(*(__m128 *)lpMem, *(__m128 *)lpMem, 255).m128_f32[0]
                            * *(float *)(qword_1E5DD3EA8C8 + 14576);
  v24 = sub_1E5DCDC7170((float *)lpMem);
  v38 = v19;
  v39 = (float)((float)(v20 + v21) * 0.5) - (float)(v16 * 0.5);
  v26 = -1;
  if ( (v24 & 0xFF000000) != 0 )
  {
    if ( !v25 )
    {
      v27 = -1;
      do
        ++v27;
      while ( a1[v27] );
      v25 = (unsigned __int64)&a1[v27];
    }
    if ( a1 != (unsigned __int8 *)v25 )
    {
      v28 = *(_QWORD *)(v9 + 56);
      *(_OWORD *)lpMem = *(_OWORD *)(v9 + 136);
      sub_1E5DCDFF2D0(*(_QWORD *)(v28 + 8), (int *)v9, *(float *)(v28 + 16), &v38, v24, (float *)lpMem, a1, v25, 0.0, 0);
    }
  }
  v29 = 0;
  if ( a2 )
  {
    v30 = *(_DWORD *)(v7 + 256);
    v31 = *(_DWORD *)(v7 + 260);
    *(_DWORD *)(v7 + 256) = v18;
    *(float *)(v7 + 260) = v21;
    *(_OWORD *)lpMem = 0;
    v37 = 0;
    do
      ++v26;
    while ( a1[v26] );
    std::string::string(lpMem, a1, v26);
    v32 = sub_1E5DCC2A7F0(lpMem, "##col", 5u);
    if ( (unsigned __int64)v32[3] > 0xF )
      v32 = (void **)*v32;
    v33 = 184551138;
    if ( a3 )
      v33 = 184747744;
    v29 = sub_1E5DCE18620((unsigned __int8 *)v32, a2, v33);
    if ( *((_QWORD *)&v37 + 1) > 0xFu )
    {
      v34 = lpMem[0];
      if ( (unsigned __int64)(*((_QWORD *)&v37 + 1) + 1LL) >= 0x1000 )
      {
        v34 = *((void **)lpMem[0] - 1);
        if ( (unsigned __int64)((char *)lpMem[0] - (char *)v34 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v34);
    }
    *(_DWORD *)(v7 + 256) = v30;
    *(_DWORD *)(v7 + 260) = v31;
  }
  return v29;
}

