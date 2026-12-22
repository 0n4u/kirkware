// RVA 0x856f0  size 53 B  kind function
// class -
// symbol sub_1E5DCC856F0  category unclassified
// body is Hex-Rays output, unmodified: 000856f0.c
// RVA 0x856F0  EA 0x1E5DCC856F0  size 53
// name sub_1E5DCC856F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC856F0(_QWORD *a1, _QWORD *a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // rax

  v3 = a2[2];
  if ( a2[3] > 0xFu )
    a2 = (_QWORD *)*a2;
  v4 = a1[2];
  if ( a1[3] > 0xFu )
    a1 = (_QWORD *)*a1;
  return sub_1E5DCC875A0((_DWORD)a1, v4, a3, (_DWORD)a2, v3);
}

