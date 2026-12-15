// RVA 0x37e8a0  size 214 B  kind function
// class -
// symbol sub_1E5DCF7E8A0  category unclassified
// body is Hex-Rays output, unmodified: 0037e8a0.c
// RVA 0x37E8A0  EA 0x1E5DCF7E8A0  size 214
// name sub_1E5DCF7E8A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF7E8A0(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (unsigned int)sub_1E5DD16BEE0(a2, "darkening-parameters") )
  {
    if ( (unsigned int)sub_1E5DD16BEE0(a2, "hinting-engine") )
    {
      if ( (unsigned int)sub_1E5DD16BEE0(a2, "no-stem-darkening") )
      {
        return 12;
      }
      else
      {
        *(_BYTE *)a3 = *(_BYTE *)(a1 + 60);
        return 0;
      }
    }
    else
    {
      *(_DWORD *)a3 = *(_DWORD *)(a1 + 56);
      return 0;
    }
  }
  else
  {
    *(_DWORD *)a3 = *(_DWORD *)(a1 + 64);
    *(_DWORD *)(a3 + 4) = *(_DWORD *)(a1 + 68);
    *(_DWORD *)(a3 + 8) = *(_DWORD *)(a1 + 72);
    *(_DWORD *)(a3 + 12) = *(_DWORD *)(a1 + 76);
    *(_DWORD *)(a3 + 16) = *(_DWORD *)(a1 + 80);
    *(_DWORD *)(a3 + 20) = *(_DWORD *)(a1 + 84);
    *(_DWORD *)(a3 + 24) = *(_DWORD *)(a1 + 88);
    *(_DWORD *)(a3 + 28) = *(_DWORD *)(a1 + 92);
    return 0;
  }
}

