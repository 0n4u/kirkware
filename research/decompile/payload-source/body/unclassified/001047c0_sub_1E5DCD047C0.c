// RVA 0x1047c0  size 50 B  kind function
// class -
// symbol sub_1E5DCD047C0  category unclassified
// body is Hex-Rays output, unmodified: 001047c0.c
// RVA 0x1047C0  EA 0x1E5DCD047C0  size 50
// name sub_1E5DCD047C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD047C0(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rax

  v3 = -1;
  do
    ++v3;
  while ( *(_BYTE *)(a2 + v3) );
  return sub_1E5DCC10870(*(_QWORD *)a1, *(_QWORD *)(a1 + 8), a3, a2, v3);
}

