// RVA 0x38a810  size 103 B  kind function
// class -
// symbol sub_1E5DCF8A810  category unclassified
// body is Hex-Rays output, unmodified: 0038a810.c
// RVA 0x38A810  EA 0x1E5DCF8A810  size 103
// name sub_1E5DCF8A810
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF8A810(__int64 a1, int a2, int a3)
{
  __int64 v3; // r9

  if ( (unsigned int)(a2 - 1) > 2 )
  {
    *(_DWORD *)(a1 + 24) = 132;
    return 1;
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 16LL * a2 + 648);
    if ( v3 )
    {
      if ( a3 <= *(_DWORD *)(a1 + 16LL * a2 + 656) )
      {
        *(_QWORD *)(a1 + 528) = v3;
        *(_DWORD *)(a1 + 540) = *(_DWORD *)(a1 + 16LL * a2 + 656);
        *(_DWORD *)(a1 + 536) = a3;
        *(_DWORD *)(a1 + 520) = a2;
        return 0;
      }
      else
      {
        *(_DWORD *)(a1 + 24) = 131;
        return 1;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 24) = 138;
      return 1;
    }
  }
}

