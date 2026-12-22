// RVA 0x3c11f0  size 407 B  kind function
// class -
// symbol sub_1E5DCFC11F0  category unclassified
// body is Hex-Rays output, unmodified: 003c11f0.c
// RVA 0x3C11F0  EA 0x1E5DCFC11F0  size 407
// name sub_1E5DCFC11F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC11F0(unsigned int *a1, int a2)
{
  int v2; // r12d
  int *v4; // r13
  __int64 v5; // rax
  __int64 v6; // rsi
  unsigned int v7; // r15d
  int v8; // ebp
  bool v9; // zf
  unsigned int v10; // ebp
  unsigned int v11; // eax
  __int64 v12; // r12
  __int64 v13; // rsi
  unsigned int v14; // edi
  unsigned __int64 v15; // rbx
  unsigned int v16; // edi
  __int64 v17; // rbx
  unsigned int v18; // edx
  __int64 result; // rax
  int v20; // [rsp+70h] [rbp+8h]
  int v21; // [rsp+78h] [rbp+10h]

  v2 = 12;
  v4 = (int *)&a1[16 * a2 + 12 + 2 * a2];
  v5 = *((_QWORD *)v4 + 7);
  v6 = *(_QWORD *)(v5 + 8);
  v7 = *(_DWORD *)v5;
  if ( !a2 )
    v2 = 3;
  v20 = v2;
  v8 = sub_1E5DCF753E0(32, *(_DWORD *)(204 * (a2 + 1LL) + *((_QWORD *)a1 + 5)));
  if ( v8 > 12 )
    v8 = 12;
  v21 = v8;
  v9 = v7 == 1;
  if ( v7 > 1 )
  {
    v10 = *a1;
    if ( !*a1 )
      goto LABEL_17;
    v11 = *(_DWORD *)(v6 + 16);
    v12 = v7 - 1;
    v13 = v6 + 24;
    if ( v11 <= v10 )
      v10 = v11;
    do
    {
      v14 = *(_DWORD *)(v13 + 16);
      if ( v14 >= *a1 )
        v14 = *a1;
      if ( v14 > v10 )
      {
        v15 = *((_QWORD *)a1 + 1) + ((unsigned __int64)v10 << 6);
        sub_1E5DCFC2200(v4, v13);
        sub_1E5DCFC2300((_DWORD)v4, v15, v14 - v10, v21, v20);
      }
      --v7;
      v13 += 24;
      v10 = v14;
      --v12;
    }
    while ( v12 );
    v8 = v21;
    v9 = v7 == 1;
    v2 = v20;
  }
  if ( v9 )
  {
    v16 = *a1;
    v17 = *((_QWORD *)a1 + 1);
    sub_1E5DCFC2200(v4, *(_QWORD *)(*((_QWORD *)v4 + 7) + 8LL));
    sub_1E5DCFC2300((_DWORD)v4, v17, v16, v8, v2);
  }
LABEL_17:
  v18 = *a1;
  result = *((_QWORD *)a1 + 1);
  if ( *a1 )
  {
    result += 28;
    do
    {
      if ( *(_QWORD *)(result + 12) )
      {
        if ( (*(_DWORD *)result & 0x10) == 0 )
          *(_DWORD *)result |= 0x10u;
      }
      result += 64;
      --v18;
    }
    while ( v18 );
  }
  return result;
}

