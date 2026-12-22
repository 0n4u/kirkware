// RVA 0x473b10  size 39 B  kind function
// class -
// symbol sub_1E5DD073B10  category unclassified
// body is Hex-Rays output, unmodified: 00473b10.c
// RVA 0x473B10  EA 0x1E5DD073B10  size 39
// name sub_1E5DD073B10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD073B10(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax

  a1[6] = *a2;
  a1[11] = a2[1];
  if ( a3 )
  {
    a1[8] = *a3;
    result = (unsigned int)a3[1];
    a1[13] = result;
  }
  else
  {
    a1[8] = 0;
    a1[13] = 0;
    return 0;
  }
  return result;
}

