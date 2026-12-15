// RVA 0x49ccd0  size 127 B  kind function
// class -
// symbol sub_1E5DD09CCD0  category unclassified
// body is Hex-Rays output, unmodified: 0049ccd0.c
// RVA 0x49CCD0  EA 0x1E5DD09CCD0  size 127
// name sub_1E5DD09CCD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD09CCD0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 result; // rax

  v4 = *(_QWORD *)(a4 + 56);
  sub_1E5DD09C940(a2, a4);
  result = 1;
  if ( ((((*(_DWORD *)(a1 + 4) & 0x66) != 0) + 1) & *(_DWORD *)(v4 + 4)) != 0 )
    return sub_1E5DD0BD868(a1, a2, a3, a4);
  return result;
}

