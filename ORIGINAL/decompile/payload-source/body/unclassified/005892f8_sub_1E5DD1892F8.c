// RVA 0x5892f8  size 146 B  kind function
// class -
// symbol sub_1E5DD1892F8  category unclassified
// body is Hex-Rays output, unmodified: 005892f8.c
// RVA 0x5892F8  EA 0x1E5DD1892F8  size 146
// name sub_1E5DD1892F8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1892F8(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  *(_QWORD *)(a2 + 48) = a1;
  if ( *(_BYTE *)(a2 + 88) )
  {
    *(_QWORD *)(a2 + 40) = **(_QWORD **)(a2 + 48);
    if ( **(_DWORD **)(a2 + 40) == -529697949
      && *(_DWORD *)(*(_QWORD *)(a2 + 40) + 24LL) == 4
      && (*(_DWORD *)(*(_QWORD *)(a2 + 40) + 32LL) == 429065504
       || *(_DWORD *)(*(_QWORD *)(a2 + 40) + 32LL) == 429065505
       || *(_DWORD *)(*(_QWORD *)(a2 + 40) + 32LL) == 429065506) )
    {
      *(_QWORD *)(sub_1E5DD0BE3E4() + 32) = *(_QWORD *)(a2 + 40);
      v3 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8LL);
      *(_QWORD *)(sub_1E5DD0BE3E4() + 40) = v3;
      sub_1E5DD0C5B10();
    }
  }
  *(_DWORD *)(a2 + 32) = 0;
  return *(unsigned int *)(a2 + 32);
}

