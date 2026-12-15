// RVA 0x3c4fa0  size 220 B  kind function
// class -
// symbol sub_1E5DCFC4FA0  category unclassified
// body is Hex-Rays output, unmodified: 003c4fa0.c
// RVA 0x3C4FA0  EA 0x1E5DCFC4FA0  size 220
// name sub_1E5DCFC4FA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC4FA0(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v4; // r8d
  unsigned __int8 *v5; // rbx
  int v6; // r14d
  __int64 v7; // rax
  bool v8; // zf
  __int64 v9; // r10
  unsigned int v10; // r11d
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // edx
  int v14; // eax
  int v15; // ecx
  int v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(unsigned int *)(a1 + 40);
  v4 = *(_DWORD *)(a1 + 44);
  v5 = (unsigned __int8 *)(*(_QWORD *)(a1 + 24) + 10LL);
  v17 = 0;
  v6 = v2 + 1;
  if ( (int)v2 + 1 > v4 )
  {
    *(_QWORD *)(a1 + 56) = a2;
    v7 = sub_1E5DCF7CD80(a2, 4, v4, v6, *(_QWORD *)(a1 + 48), &v17);
    v8 = v17 == 0;
    *(_QWORD *)(a1 + 48) = v7;
    if ( !v8 )
      return 0;
    *(_DWORD *)(a1 + 44) = v6;
  }
  v9 = *(_QWORD *)(a1 + 48);
  v10 = 0;
  if ( (_DWORD)v2 )
  {
    v11 = *(_QWORD *)(a1 + 48);
    v12 = v2;
    v10 = v2;
    do
    {
      v13 = *v5;
      v11 += 4;
      v14 = v5[1];
      v15 = v5[2];
      v5 += 11;
      *(_DWORD *)(v11 - 4) = v15 | ((v14 | (v13 << 8)) << 8);
      --v12;
    }
    while ( v12 );
  }
  *(_DWORD *)(v9 + 4LL * v10) = 0;
  return v9;
}

