// RVA 0x46f570  size 50 B  kind function
// class -
// symbol sub_1E5DD06F570  category unclassified
// body is Hex-Rays output, unmodified: 0046f570.c
// RVA 0x46F570  EA 0x1E5DD06F570  size 50
// name sub_1E5DD06F570
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD06F570(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  __int64 result; // rax

  if ( a3 )
  {
    a1[12] = *a3;
    a1[13] = a3[1];
  }
  else
  {
    a1[12] = 0;
    a1[13] = 0;
  }
  a1[14] = *a2;
  result = (unsigned int)a2[1];
  a1[15] = result;
  return result;
}

