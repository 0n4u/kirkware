// RVA 0x538270  size 60 B  kind function
// class -
// symbol sub_1E5DD138270  category unclassified
// body is Hex-Rays output, unmodified: 00538270.c
// RVA 0x538270  EA 0x1E5DD138270  size 60
// name sub_1E5DD138270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD138270(__int16 a1)
{
  int v1; // r8d
  __int64 v2; // rdx
  __int16 v3; // ax

  v1 = 0;
  v2 = 0;
  v3 = 25;
  while ( v3 != a1 )
  {
    ++v2;
    ++v1;
    v3 = *((_WORD *)&unk_1E5DD218240 + 8 * v2);
    if ( !v3 )
      return 0;
  }
  return *((_QWORD *)&unk_1E5DD218240 + 2 * v1 + 1);
}

