// RVA 0x586350  size 41 B  kind function
// class -
// symbol sub_1E5DD186350  category unclassified
// body is Hex-Rays output, unmodified: 00586350.c
// RVA 0x586350  EA 0x1E5DD186350  size 41
// name sub_1E5DD186350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD186350(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    sub_1E5DCC20360(*(_QWORD *)(a2 + 144));
  }
}

