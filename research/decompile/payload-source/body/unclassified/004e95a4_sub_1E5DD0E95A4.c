// RVA 0x4e95a4  size 115 B  kind function
// class -
// symbol sub_1E5DD0E95A4  category unclassified
// body is Hex-Rays output, unmodified: 004e95a4.c
// RVA 0x4E95A4  EA 0x1E5DD0E95A4  size 115
// name sub_1E5DD0E95A4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DD0E95A4(__int128 *a1, unsigned __int8 a2, int a3, unsigned __int8 a4)
{
  _BOOL8 result; // rax
  _QWORD v8[3]; // [rsp+20h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-10h]

  sub_1E5DD0C6E88(v8, a1);
  result = (a4 & *(_BYTE *)(a2 + v8[2] + 25LL)) != 0
        || a3 && (*(_WORD *)(*(_QWORD *)v8[1] + 2LL * a2) & (unsigned __int16)a3) != 0;
  if ( v9 )
    *(_DWORD *)(v8[0] + 936LL) &= ~2u;
  return result;
}

