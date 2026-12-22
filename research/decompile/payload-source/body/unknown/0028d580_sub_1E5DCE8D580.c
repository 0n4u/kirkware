// RVA 0x28d580  size 853 B  kind function
// class -
// symbol sub_1E5DCE8D580  category unknown
// body is Hex-Rays output, unmodified: 0028d580.c
// RVA 0x28D580  EA 0x1E5DCE8D580  size 853
// name sub_1E5DCE8D580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall sub_1E5DCE8D580(__int64 a1, float *a2, __int64 a3, int a4, float a5)
{
  unsigned __int8 *v8; // r8
  LPVOID *v9; // r9
  unsigned __int64 v10; // r11
  __int64 v11; // rsi
  unsigned __int8 *v12; // rcx
  _BYTE *v13; // rax
  float v14; // xmm2_4
  float v15; // xmm6_4
  __int64 v16; // rbx
  LPVOID *v17; // rdx
  _BYTE *v18; // rax
  unsigned __int8 *v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int8 *v22; // r8
  unsigned __int8 *v23; // rcx
  _BYTE *v24; // rax
  float v25; // xmm1_4
  float v26; // xmm0_4
  LPVOID *v27; // rax
  __int128 v29; // [rsp+50h] [rbp-68h] BYREF
  LPVOID lpMem[3]; // [rsp+60h] [rbp-58h] BYREF
  unsigned __int64 v31; // [rsp+78h] [rbp-40h]
  float v32; // [rsp+C0h] [rbp+8h] BYREF
  float v33; // [rsp+C4h] [rbp+Ch]

  sub_1E5DCC0F400((__int64)lpMem, a3);
  sub_1E5DCE8B8D0((__int64)lpMem, a5 - (float)(*(float *)&dword_1E5DD2FAA50 * 4.0));
  v8 = (unsigned __int8 *)lpMem;
  v9 = (LPVOID *)lpMem[0];
  v10 = v31;
  if ( v31 > 0xF )
    v8 = (unsigned __int8 *)lpMem[0];
  v11 = qword_1E5DD3EA8C8;
  v12 = v8;
  if ( v8 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v12 )
        break;
      v13 = v12 + 1;
      if ( *v12 == 35 && *v13 == 35 )
        break;
      ++v12;
    }
    while ( v13 != (_BYTE *)-1LL );
  }
  v14 = *(float *)(qword_1E5DD3EA8C8 + 15744);
  if ( v8 != v12 )
  {
    sub_1E5DCDFF070(
      *(_QWORD *)(qword_1E5DD3EA8C8 + 15736),
      &v32,
      v14,
      3.4028235e38,
      -1.0,
      v8,
      (unsigned __int64)v12,
      nullptr);
    v14 = v33;
    v10 = v31;
    v9 = (LPVOID *)lpMem[0];
  }
  v15 = (float)((float)(**(float **)(a1 + 8) + *(float *)(*(_QWORD *)a1 + 4LL)) + (float)(**(float **)(a1 + 16) * 0.5))
      - (float)(v14 * 0.5);
  v16 = **(_QWORD **)(a1 + 24);
  v17 = lpMem;
  if ( v10 > 0xF )
    v17 = v9;
  if ( v17 != (LPVOID *)-1LL )
  {
    do
    {
      if ( !*(_BYTE *)v17 )
        break;
      v18 = (char *)v17 + 1;
      if ( *(_BYTE *)v17 == 35 && *v18 == 35 )
        break;
      v17 = (LPVOID *)((char *)v17 + 1);
    }
    while ( v18 != (_BYTE *)-1LL );
  }
  v19 = (unsigned __int8 *)lpMem;
  if ( v10 > 0xF )
    v19 = (unsigned __int8 *)v9;
  v32 = **(float **)(a1 + 32) + **(float **)a1;
  v33 = v15;
  if ( (a4 & 0xFF000000) != 0 )
  {
    if ( !v17 )
    {
      v20 = -1;
      do
        ++v20;
      while ( v19[v20] );
      v17 = (LPVOID *)&v19[v20];
    }
    if ( v19 != (unsigned __int8 *)v17 )
    {
      v21 = *(_QWORD *)(v16 + 56);
      v29 = *(_OWORD *)(v16 + 136);
      sub_1E5DCDFF2D0(
        *(_QWORD *)(v21 + 8),
        (int *)v16,
        *(float *)(v21 + 16),
        &v32,
        a4,
        (float *)&v29,
        v19,
        (unsigned __int64)v17,
        0.0,
        0);
      v10 = v31;
      v9 = (LPVOID *)lpMem[0];
      v11 = qword_1E5DD3EA8C8;
    }
  }
  v22 = (unsigned __int8 *)lpMem;
  if ( v10 > 0xF )
    v22 = (unsigned __int8 *)v9;
  v23 = v22;
  if ( v22 != (unsigned __int8 *)-1LL )
  {
    do
    {
      if ( !*v23 )
        break;
      v24 = v23 + 1;
      if ( *v23 == 35 && *v24 == 35 )
        break;
      ++v23;
    }
    while ( v24 != (_BYTE *)-1LL );
  }
  v25 = *(float *)(v11 + 15744);
  if ( v22 != v23 )
  {
    sub_1E5DCDFF070(*(_QWORD *)(v11 + 15736), &v32, v25, 3.4028235e38, -1.0, v22, (unsigned __int64)v23, nullptr);
    v25 = v33;
    v10 = v31;
    v9 = (LPVOID *)lpMem[0];
  }
  v26 = **(float **)(a1 + 32) + **(float **)a1;
  *a2 = v26;
  a2[1] = v15;
  a2[2] = v26 + a5;
  a2[3] = v25 + v15;
  if ( v10 > 0xF )
  {
    v27 = v9;
    if ( v10 + 1 >= 0x1000 )
    {
      v9 = (LPVOID *)*(v9 - 1);
      if ( (unsigned __int64)((char *)v27 - (char *)v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
  }
  return a2;
}

