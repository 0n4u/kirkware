// RVA 0x57d7b0  size 41 B  kind function
// class -
// symbol sub_1E5DD17D7B0  category unclassified
// body is Hex-Rays output, unmodified: 0057d7b0.c
// RVA 0x57D7B0  EA 0x1E5DD17D7B0  size 41
// name sub_1E5DD17D7B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD17D7B0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    sub_1E5DCE27FC0(*(_QWORD *)(a2 + 200));
  }
}

