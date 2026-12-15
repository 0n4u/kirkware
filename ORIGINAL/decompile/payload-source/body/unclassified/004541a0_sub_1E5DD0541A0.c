// RVA 0x4541a0  size 123 B  kind function
// class -
// symbol sub_1E5DD0541A0  category unclassified
// body is Hex-Rays output, unmodified: 004541a0.c
// RVA 0x4541A0  EA 0x1E5DD0541A0  size 123
// name sub_1E5DD0541A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0541A0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // edx

  if ( (*(_BYTE *)(a1 + 360) & 8) == 0 )
  {
    sub_1E5DD0537D0(a1, 0, 0);
    v2 = *(_DWORD *)(a1 + 360);
    *(_QWORD *)(a1 + 392) = 0;
    if ( (v2 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 356) |= 8u;
      *(_DWORD *)(a1 + 360) = v2 | 8;
    }
  }
  if ( *(_DWORD *)(a1 + 368) == 1229209940 )
  {
    v3 = *(_DWORD *)(a1 + 616);
    *(_QWORD *)(a1 + 376) = 0;
    *(_DWORD *)(a1 + 384) = 0;
    *(_DWORD *)(a1 + 368) = 0;
    sub_1E5DD04F980((unsigned int *)a1, v3);
  }
}

