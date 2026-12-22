// RVA 0x5643b0  size 71 B  kind function
// class -
// symbol sub_1E5DD1643B0  category unclassified
// body is Hex-Rays output, unmodified: 005643b0.c
// RVA 0x5643B0  EA 0x1E5DD1643B0  size 71
// name sub_1E5DD1643B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1643B0(_DWORD *a1, _DWORD *a2)
{
  __int64 result; // rax

  result = (a1[2] | (32 * (a1[1] | (16 * *a1)))) - (a2[2] | (32 * (a2[1] | (unsigned int)(16 * *a2))));
  if ( !(_DWORD)result )
    return (a1[5] | ((a1[4] | (a1[3] << 6)) << 6)) - (a2[5] | (unsigned int)((a2[4] | (a2[3] << 6)) << 6));
  return result;
}

