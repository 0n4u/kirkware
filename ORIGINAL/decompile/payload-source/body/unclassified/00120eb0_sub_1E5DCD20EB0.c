// RVA 0x120eb0  size 213 B  kind function
// class -
// symbol sub_1E5DCD20EB0  category unclassified
// body is Hex-Rays output, unmodified: 00120eb0.c
// RVA 0x120EB0  EA 0x1E5DCD20EB0  size 213
// name sub_1E5DCD20EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD20EB0(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  __int64 v7; // r8
  _QWORD *v9; // rbx
  int v10; // eax
  _BYTE v11[272]; // [rsp+30h] [rbp-118h] BYREF

  *(_DWORD *)(a1 + 72) = a4;
  if ( a4 == 1 )
  {
    v7 = 0x10000;
    if ( *a2 )
      v7 = 0;
  }
  else
  {
    sub_1E5DCD213F0(a1 + 16, a3);
    if ( !*a2 && !a3 )
      return sub_1E5DCD16A80((_QWORD *)(a1 + 160));
    if ( *(_QWORD *)(a1 + 48) >= *(_QWORD *)(a1 + 40) )
      return sub_1E5DCD16A80((_QWORD *)(a1 + 160));
    v7 = 0x10000;
    if ( *a2 )
      return sub_1E5DCD16A80((_QWORD *)(a1 + 160));
  }
  v9 = *(_QWORD **)(a1 + 8);
  v10 = sub_1E5DCD21460(a1 + 16, v11, v7);
  return sub_1E5DCD22130((unsigned int)*v9 + 40, (int)v9 + 8, v10, 0, a1, (__int64)(v9 + 13));
}

