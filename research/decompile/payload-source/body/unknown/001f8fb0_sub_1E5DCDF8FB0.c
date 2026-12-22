// RVA 0x1f8fb0  size 658 B  kind function
// class -
// symbol sub_1E5DCDF8FB0  category unknown
// body is Hex-Rays output, unmodified: 001f8fb0.c
// RVA 0x1F8FB0  EA 0x1E5DCDF8FB0  size 658
// name sub_1E5DCDF8FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF8FB0(__int64 a1, __int64 a2, float a3, signed int a4, int a5)
{
  __int64 result; // rax
  int v9; // r8d
  int v10; // edi
  int v11; // esi
  int v12; // ecx
  int v13; // ecx
  int v14; // r9d
  int v15; // eax
  int v16; // r12d
  int v17; // ecx
  int v18; // eax
  int v19; // edx
  float *v20; // r8
  int v21; // ecx
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // rcx
  float v25; // xmm1_4
  __int64 v26; // rax
  __int64 v27; // rdx
  float v28; // xmm0_4
  float v29; // xmm1_4
  int v30; // eax
  __int64 v31; // rcx
  float v32; // xmm1_4
  char v33; // [rsp+70h] [rbp+18h]
  int v35; // [rsp+88h] [rbp+30h]

  if ( a3 < 0.5 )
    return sub_1E5DCDDF1A0(a1 + 120, (__int64 *)a2);
  v33 = 0;
  v9 = 48 / (int)sub_1E5DCDF75C0(a1, a3);
  if ( v9 >= 1 )
  {
    if ( v9 > 12 )
      v9 = 12;
    v11 = v9;
    v10 = v9;
    v14 = a4 - a5;
    if ( a4 - a5 < 0 )
      v14 = a5 - a4;
    v13 = v14 + 1;
    if ( v9 > 1 )
    {
      v13 = v14 / v9 + 1;
      if ( v14 % v9 > 0 )
      {
        v13 = v14 / v9 + 2;
        v33 = 1;
        if ( v14 > 0 )
          v11 = v9 - (v9 - v14 % v9) / 2;
      }
    }
  }
  else
  {
    v10 = 1;
    v11 = 1;
    v12 = a4 - a5;
    if ( a4 - a5 < 0 )
      v12 = a5 - a4;
    v13 = v12 + 1;
  }
  v15 = *(_DWORD *)(a1 + 120);
  v35 = v15;
  v16 = v15 + v13;
  v17 = *(_DWORD *)(a1 + 124);
  if ( v16 > v17 )
  {
    if ( v17 )
      v18 = v17 + v17 / 2;
    else
      v18 = 8;
    v19 = v16;
    if ( v18 > v16 )
      v19 = v18;
    sub_1E5DCDDF040((int *)(a1 + 120), v19);
    v15 = v35;
  }
  *(_DWORD *)(a1 + 120) = v16;
  v20 = (float *)(*(_QWORD *)(a1 + 128) + 8LL * v15);
  v21 = a4;
  if ( (unsigned int)a4 > 0x2F )
    v21 = a4 % 48 + (a4 % 48 < 0 ? 0x30 : 0);
  v22 = v21;
  v23 = v11;
  if ( a5 < a4 )
  {
    do
    {
      v26 = v22 + 48;
      if ( v22 >= 0 )
        v26 = v22;
      a4 -= v11;
      v27 = v26;
      v11 = v10;
      result = *(_QWORD *)(a1 + 56);
      v28 = a3 * *(float *)(result + 8 * v27 + 64);
      v29 = *(float *)(result + 8 * v27 + 68);
      v22 = v27 - v23;
      v23 = v10;
      *v20 = v28 + *(float *)a2;
      v20[1] = (float)(v29 * a3) + *(float *)(a2 + 4);
      v20 += 2;
    }
    while ( a4 >= a5 );
  }
  else
  {
    do
    {
      result = *(_QWORD *)(a1 + 56);
      v24 = v22 - 48;
      if ( v22 < 48 )
        v24 = v22;
      a4 += v11;
      v11 = v10;
      v22 = v24 + v23;
      v23 = v10;
      v25 = *(float *)(result + 8 * v24 + 68);
      *v20 = (float)(a3 * *(float *)(result + 8 * v24 + 64)) + *(float *)a2;
      v20[1] = (float)(v25 * a3) + *(float *)(a2 + 4);
      v20 += 2;
    }
    while ( a4 <= a5 );
  }
  if ( v33 )
  {
    v30 = a5 % 48 + 48;
    if ( a5 % 48 >= 0 )
      v30 = a5 % 48;
    v31 = v30;
    result = *(_QWORD *)(a1 + 56);
    v32 = *(float *)(result + 8 * v31 + 68);
    *v20 = (float)(a3 * *(float *)(result + 8 * v31 + 64)) + *(float *)a2;
    v20[1] = (float)(v32 * a3) + *(float *)(a2 + 4);
  }
  return result;
}

