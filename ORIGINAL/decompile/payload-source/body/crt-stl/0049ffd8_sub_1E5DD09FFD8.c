// RVA 0x49ffd8  size 50 B  kind function
// class -
// symbol sub_1E5DD09FFD8  category crt-stl
// body is Hex-Rays output, unmodified: 0049ffd8.c
// RVA 0x49FFD8  EA 0x1E5DD09FFD8  size 50
// name sub_1E5DD09FFD8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09FFD8(__int64 a1)
{
  __int64 result; // rax

  if ( !byte_1E5DD3E4960 )
  {
    byte_1E5DD3E4960 = 1;
    result = sub_1E5DD0A5A58(sub_1E5DD0A0048);
  }
  qword_1E5DD3E4958 = a1;
  return result;
}

