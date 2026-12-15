// RVA 0x3d7c50  size 214 B  kind function
// class -
// symbol sub_1E5DCFD7C50  category unclassified
// body is Hex-Rays output, unmodified: 003d7c50.c
// RVA 0x3D7C50  EA 0x1E5DCFD7C50  size 214
// name sub_1E5DCFD7C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFD7C50(__int64 a1, __int64 a2, _DWORD *a3)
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
          *a3 = *(unsigned __int8 *)(a1 + 126);
          return 0;
        }
      }
      else
      {
        *a3 = *(unsigned __int8 *)(a1 + 125);
        return 0;
      }
    }
    else
    {
      *a3 = *(unsigned __int8 *)(a1 + 124);
      return 0;
    }
  }
  else
  {
    *a3 = *(_DWORD *)(a1 + 120);
  }
  return result;
}

