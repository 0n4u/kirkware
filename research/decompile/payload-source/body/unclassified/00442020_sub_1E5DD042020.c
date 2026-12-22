// RVA 0x442020  size 196 B  kind function
// class -
// symbol sub_1E5DD042020  category unclassified
// body is Hex-Rays output, unmodified: 00442020.c
// RVA 0x442020  EA 0x1E5DD042020  size 196
// name sub_1E5DD042020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD042020(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // rax
  _BYTE v6[7]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[9]; // [rsp+27h] [rbp-21h] BYREF

  v2 = -1;
  v4 = -1;
  do
    ++v4;
  while ( a1[v4] );
  if ( v4 >= 0xE )
  {
    v2 = 14;
  }
  else
  {
    do
      ++v2;
    while ( a1[v2] );
  }
  sub_1E5DCFE8300((__int64)v6, a1, v2);
  memset(&v6[v2], 0, 14 - v2);
  sub_1E5DD0421C0("KGS!@#$%*.", a2, v6);
  sub_1E5DD0421C0("KGS!@#$%*.", a2 + 8, v7);
  *(_DWORD *)(a2 + 16) = 0;
  *(_BYTE *)(a2 + 20) = 0;
  return 0;
}

