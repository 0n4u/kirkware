// RVA 0x38a050  size 137 B  kind function
// class -
// symbol sub_1E5DCF8A050  category unclassified
// body is Hex-Rays output, unmodified: 0038a050.c
// RVA 0x38A050  EA 0x1E5DCF8A050  size 137
// name sub_1E5DCF8A050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF8A050(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // eax
  __int64 v4; // rcx
  int v5; // ebx
  int v6; // eax

  result = *(unsigned int *)(a1 + 420);
  if ( !(_DWORD)result )
  {
    v3 = *(__int16 *)(a1 + 460);
    if ( *(_WORD *)(a1 + 460) )
    {
      v4 = *(unsigned int *)(a1 + 412);
      if ( *(_WORD *)(a1 + 458) )
      {
        v5 = sub_1E5DCF8DE30(v4, v3);
        v6 = sub_1E5DCF8DE30(*(unsigned int *)(a1 + 408), (unsigned int)*(__int16 *)(a1 + 458));
        result = sub_1E5DCF76550(v6, v5);
        *(_DWORD *)(a1 + 420) = result;
      }
      else
      {
        *(_DWORD *)(a1 + 420) = v4;
        return (unsigned int)v4;
      }
    }
    else
    {
      result = *(unsigned int *)(a1 + 408);
      *(_DWORD *)(a1 + 420) = result;
    }
  }
  return result;
}

