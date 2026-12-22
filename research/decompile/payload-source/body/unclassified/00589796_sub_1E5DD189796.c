// RVA 0x589796  size 120 B  kind function
// class -
// symbol sub_1E5DD189796  category unclassified
// body is Hex-Rays output, unmodified: 00589796.c
// RVA 0x589796  EA 0x1E5DD189796  size 120
// name sub_1E5DD189796
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD189796(__int64 a1, __int64 a2)
{
  int *v2; // r9

  if ( *(_DWORD *)(a2 + 64) )
  {
    if ( *(_DWORD *)(a2 + 68) )
    {
      v2 = *(int **)(a2 + 128);
      *(_BYTE *)(qword_1E5DD3E5CD0[(__int64)*v2 >> 6] + 72LL * (*v2 & 0x3F) + 56) &= ~1u;
    }
    sub_1E5DD0D3EB4(**(_DWORD **)(a2 + 128));
  }
}

