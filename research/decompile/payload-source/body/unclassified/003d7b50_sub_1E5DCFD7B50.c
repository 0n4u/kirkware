// RVA 0x3d7b50  size 247 B  kind function
// class -
// symbol sub_1E5DCFD7B50  category unclassified
// body is Hex-Rays output, unmodified: 003d7b50.c
// RVA 0x3D7B50  EA 0x1E5DCFD7B50  size 247
// name sub_1E5DCFD7B50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD7B50(__int64 a1, __int64 a2, _BYTE *a3)
{
  __int64 result; // rax

  result = sub_1E5DD16BEE0(a2, "spread");
  if ( (_DWORD)result )
  {
    if ( (unsigned int)sub_1E5DD16BEE0(a2, "flip_sign") )
    {
      if ( (unsigned int)sub_1E5DD16BEE0(a2, "flip_y") )
      {
        if ( (unsigned int)sub_1E5DD16BEE0(a2, "overlaps") )
        {
          return 12;
        }
        else
        {
          *(_BYTE *)(a1 + 126) = *a3;
          return 0;
        }
      }
      else
      {
        *(_BYTE *)(a1 + 125) = *(_DWORD *)a3 != 0;
        return 0;
      }
    }
    else
    {
      *(_BYTE *)(a1 + 124) = *(_DWORD *)a3 != 0;
      return 0;
    }
  }
  else if ( (unsigned int)(*(_DWORD *)a3 - 2) > 0x1E )
  {
    return 6;
  }
  else
  {
    *(_DWORD *)(a1 + 120) = *(_DWORD *)a3;
  }
  return result;
}

