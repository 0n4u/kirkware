// RVA 0x4ccdcc  size 234 B  kind function
// class -
// symbol sub_1E5DD0CCDCC  category crt-stl
// body is Hex-Rays output, unmodified: 004ccdcc.c
// RVA 0x4CCDCC  EA 0x1E5DD0CCDCC  size 234
// name sub_1E5DD0CCDCC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CCDCC(__int64 a1, signed __int64 a2, int a3, __int64 a4)
{
  unsigned int v5; // ebp
  signed __int64 v6; // r14
  int v9; // esi

  v5 = a3;
  v6 = a2;
  if ( (*(_DWORD *)(a1 + 20) & 0x2000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 20), 0xFFFFFFF7);
    v9 = 0;
    if ( sub_1E5DD0CCCD0(a1, a2, a3) )
    {
      return 0;
    }
    else
    {
      if ( v5 == 1 )
      {
        v6 += sub_1E5DD0CF8A4(a1, a4);
        v5 = 0;
      }
      sub_1E5DD0CB91C(a1, a4);
      *(_QWORD *)a1 = *(_QWORD *)(a1 + 8);
      *(_DWORD *)(a1 + 16) = 0;
      if ( (*(_DWORD *)(a1 + 20) & 4) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(a1 + 20), 0xFFFFFFFC);
      }
      else if ( (*(_BYTE *)(a1 + 20) & 0x41) == 0x41 && (*(_DWORD *)(a1 + 20) & 0x100) == 0 )
      {
        *(_DWORD *)(a1 + 32) = 512;
      }
      LOBYTE(v9) = sub_1E5DD0D7AC8(*(unsigned int *)(a1 + 24), v6, v5, a4) != -1;
      return (unsigned int)(v9 - 1);
    }
  }
  else
  {
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 22;
    return 0xFFFFFFFFLL;
  }
}

