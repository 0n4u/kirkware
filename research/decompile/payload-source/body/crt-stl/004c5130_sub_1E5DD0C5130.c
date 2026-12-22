// RVA 0x4c5130  size 118 B  kind function
// class -
// symbol sub_1E5DD0C5130  category crt-stl
// body is Hex-Rays output, unmodified: 004c5130.c
// RVA 0x4C5130  EA 0x1E5DD0C5130  size 118
// name sub_1E5DD0C5130
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C5130(__int64 a1)
{
  __int64 v2; // rsi
  __int64 result; // rax

  v2 = sub_1E5DD0C1BE8(a1);
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(v2 + 144);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(v2 + 136);
  sub_1E5DD0E07D4(v2, a1 + 24, *(_QWORD *)(a1 + 8));
  sub_1E5DD0E0840(v2, a1 + 32, *(_QWORD *)(a1 + 8));
  result = *(unsigned int *)(v2 + 936);
  if ( (result & 2) == 0 )
  {
    result = (unsigned int)result | 2;
    *(_DWORD *)(v2 + 936) = result;
    *(_BYTE *)(a1 + 40) = 2;
  }
  return result;
}

