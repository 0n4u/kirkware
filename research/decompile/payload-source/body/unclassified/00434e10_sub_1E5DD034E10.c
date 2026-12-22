// RVA 0x434e10  size 190 B  kind function
// class -
// symbol sub_1E5DD034E10  category unclassified
// body is Hex-Rays output, unmodified: 00434e10.c
// RVA 0x434E10  EA 0x1E5DD034E10  size 190
// name sub_1E5DD034E10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD034E10(__int64 a1, __int64 a2, char a3, __int64 a4, __int64 a5)
{
  unsigned __int8 v7; // di
  unsigned int v8; // esi

  if ( (a3 & 4) != 0
    && (a3 & 8) == 0
    && ((a3 & 0x10) == 0 ? ((a3 & 0x20) == 0 ? (v7 = ((a3 & 0x40) != 0) + 1) : (v7 = 8)) : (v7 = 4),
        v8 = sub_1E5DD034FF0(a1, a4, v7),
        sub_1E5DCFE94D0(a1, "header_collect pushed(type=%x, len=%zu) -> %d", v7, a5, v8),
        v8) )
  {
    return v8;
  }
  else
  {
    return sub_1E5DCFE7A40(a1, *(_QWORD *)(a2 + 8));
  }
}

