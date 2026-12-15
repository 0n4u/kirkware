// RVA 0x51ffb0  size 189 B  kind function
// class -
// symbol sub_1E5DD11FFB0  category unclassified
// body is Hex-Rays output, unmodified: 0051ffb0.c
// RVA 0x51FFB0  EA 0x1E5DD11FFB0  size 189
// name sub_1E5DD11FFB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11FFB0(int a1, int a2, int a3, int a4, __int64 a5, int a6, int a7, __int64 a8)
{
  _DWORD *v11; // rbx
  unsigned int v13; // ebx
  LPVOID v14[5]; // [rsp+40h] [rbp-28h] BYREF

  v11 = sub_1E5DD101E70(a1);
  if ( !v11 )
    return 4294955392LL;
  sub_1E5DD101F30((__int64)v14);
  v13 = sub_1E5DD101F40(v14, v11, 1);
  if ( !v13 )
    v13 = sub_1E5DD120070((unsigned int)v14, a2, a3, a4, a5, a6, a7, a8);
  sub_1E5DD101AA0(v14);
  return v13;
}

