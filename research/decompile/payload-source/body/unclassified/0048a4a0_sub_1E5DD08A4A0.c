// RVA 0x48a4a0  size 137 B  kind function
// class -
// symbol sub_1E5DD08A4A0  category unclassified
// body is Hex-Rays output, unmodified: 0048a4a0.c
// RVA 0x48A4A0  EA 0x1E5DD08A4A0  size 137
// name sub_1E5DD08A4A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD08A4A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbx

  v5 = a1 + ((a2 + 3) & 0xFFFFFFFFFFFFFFFCuLL) + a5 + 24;
  if ( v5 > 0x7FFFFFFFFFFFFFFFLL )
    return -1;
  v6 = ((a4 + (unsigned int)sub_1E5DD091390(a3) + 1 + 7LL) & 0xFFFFFFFFFFFFFFFCuLL) + v5;
  if ( v6 > 0x7FFFFFFFFFFFFFFFLL )
    return -1;
  return v6;
}

