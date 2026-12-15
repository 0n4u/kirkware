// RVA 0x2ef830  size 517 B  kind function
// class -
// symbol sub_1E5DCEEF830  category unknown
// body is Hex-Rays output, unmodified: 002ef830.c
// RVA 0x2EF830  EA 0x1E5DCEEF830  size 517
// name sub_1E5DCEEF830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEEF830(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  __int64 v4; // r15
  __int64 i; // rsi
  __int64 v9; // rsi
  unsigned __int8 v10; // cl
  unsigned __int8 v11; // r8
  int v12; // ecx
  int v13; // r8d
  _BOOL8 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // rdi
  __int64 j; // rdi
  unsigned __int8 v20; // al
  int *v21; // rsi
  int v22; // eax
  int v23; // ecx
  bool v24; // al
  __int64 v25; // rbx
  __int64 v26; // rbx
  __int64 result; // rax
  __int64 v28; // [rsp+50h] [rbp+8h]

  v28 = a2;
  v4 = (a3 - 1) >> 1;
  for ( i = a2; i < v4; *(_BYTE *)(v15 + 72) = *(_BYTE *)(v16 + 72) )
  {
    v9 = 2 * i;
    v10 = *(_BYTE *)(a1 + 80 * v9 + 152);
    v11 = *(_BYTE *)(a1 + 80 * v9 + 232);
    if ( v11 == v10 )
    {
      v12 = *(_DWORD *)(a1 + 80 * v9 + 160);
      v13 = *(_DWORD *)(a1 + 80 * v9 + 80);
      v14 = 0;
      if ( byte_1E5DD76C840 )
        LOBYTE(v14) = v12 <= v13;
      else
        LOBYTE(v14) = v12 >= v13;
    }
    else
    {
      v14 = v11 <= v10;
    }
    i = v14 + v9 + 1;
    v15 = a1 + 80 * a2;
    v16 = a1 + 80 * i;
    *(_DWORD *)v15 = *(_DWORD *)v16;
    sub_1E5DCC1EB30(v15 + 8, v16 + 8);
    sub_1E5DCC1EB30(v15 + 40, v16 + 40);
    a2 = i;
  }
  if ( i == v4 && (a3 & 1) == 0 )
  {
    v17 = a1 + 80 * a2;
    v18 = a1 + 80 * a3;
    *(_DWORD *)v17 = *(_DWORD *)(v18 - 80);
    sub_1E5DCC1EB30(v17 + 8, v18 - 72);
    sub_1E5DCC1EB30(v17 + 40, v18 - 40);
    a2 = a3 - 1;
    *(_BYTE *)(v17 + 72) = *(_BYTE *)(v18 - 8);
  }
  for ( j = (a2 - 1) >> 1; v28 < a2; j = (j - 1) >> 1 )
  {
    v20 = *((_BYTE *)a4 + 72);
    v21 = (int *)(a1 + 80 * j);
    if ( *((_BYTE *)v21 + 72) == v20 )
    {
      v22 = *v21;
      v23 = *a4;
      if ( byte_1E5DD76C840 )
        v24 = v22 > v23;
      else
        v24 = v22 < v23;
    }
    else
    {
      v24 = *((_BYTE *)v21 + 72) > v20;
    }
    if ( !v24 )
      break;
    v25 = a1 + 80 * a2;
    *(_DWORD *)v25 = *v21;
    sub_1E5DCC1EB30(v25 + 8, (__int64)(v21 + 2));
    sub_1E5DCC1EB30(v25 + 40, (__int64)(v21 + 10));
    a2 = j;
    *(_BYTE *)(v25 + 72) = *((_BYTE *)v21 + 72);
  }
  v26 = a1 + 80 * a2;
  *(_DWORD *)v26 = *a4;
  sub_1E5DCC1EB30(v26 + 8, (__int64)(a4 + 2));
  sub_1E5DCC1EB30(v26 + 40, (__int64)(a4 + 10));
  result = *((unsigned __int8 *)a4 + 72);
  *(_BYTE *)(v26 + 72) = result;
  return result;
}

