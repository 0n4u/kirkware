// RVA 0x1ca910  size 125 B  kind function
// class -
// symbol sub_1E5DCDCA910  category unknown
// body is Hex-Rays output, unmodified: 001ca910.c
// RVA 0x1CA910  EA 0x1E5DCDCA910  size 125
// name sub_1E5DCDCA910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDCA910(LPVOID lpMem)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  int v4; // r10d
  __int64 v5; // rcx
  __int16 v6; // cx

  if ( lpMem )
  {
    v2 = qword_1E5DD3EA8C8;
    if ( qword_1E5DD3EA8C8 )
    {
      v3 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
      v4 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
      v5 = qword_1E5DD3EA8C8 + 24692 + 8 * v3;
      if ( *(_DWORD *)v5 != v4 )
      {
        v6 = ((int)v3 + 1) % 6;
        *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v6;
        v5 = v2 + 24692 + 8LL * v6;
        *(_DWORD *)v5 = v4;
        *(_DWORD *)(v5 + 4) = 0;
      }
      ++*(_WORD *)(v5 + 6);
      ++*(_DWORD *)(v2 + 24684);
    }
  }
  return sub_1E5DD0C58E0(lpMem);
}

