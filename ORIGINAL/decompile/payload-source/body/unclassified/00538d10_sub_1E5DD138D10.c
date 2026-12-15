// RVA 0x538d10  size 61 B  kind function
// class -
// symbol sub_1E5DD138D10  category unclassified
// body is Hex-Rays output, unmodified: 00538d10.c
// RVA 0x538D10  EA 0x1E5DD138D10  size 61
// name sub_1E5DD138D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138D10(int a1)
{
  __int64 result; // rax
  int v2; // r9d
  __int64 v3; // r8
  int v4; // edx

  result = 0;
  v2 = 0;
  v3 = 0;
  v4 = 5;
  while ( v4 != a1 )
  {
    ++v3;
    ++v2;
    v4 = *(_DWORD *)&word_1E5DD218190[6 * v3 + 2];
    if ( !v4 )
      return result;
  }
  return (unsigned __int16)word_1E5DD218190[6 * v2];
}

