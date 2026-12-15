// RVA 0x4a08ec  size 34 B  kind function
// class -
// symbol sub_1E5DD0A08EC  category unclassified
// body is Hex-Rays output, unmodified: 004a08ec.c
// RVA 0x4A08EC  EA 0x1E5DD0A08EC  size 34
// name sub_1E5DD0A08EC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A08EC(int a1)
{
  _DWORD *v1; // rax

  v1 = &unk_1E5DD1F1CF0;
  while ( *v1 != a1 )
  {
    v1 += 2;
    if ( v1 == (_DWORD *)&unk_1E5DD1F1F90 )
      return 0;
  }
  return (unsigned int)v1[1];
}

