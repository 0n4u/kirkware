// RVA 0x46f540  size 33 B  kind function
// class -
// symbol sub_1E5DD06F540  category unclassified
// body is Hex-Rays output, unmodified: 0046f540.c
// RVA 0x46F540  EA 0x1E5DD06F540  size 33
// name sub_1E5DD06F540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD06F540(_DWORD *a1, _DWORD *a2, int *a3)
{
  int v3; // eax
  __int64 result; // rax

  if ( a3 )
    v3 = *a3;
  else
    v3 = 0;
  a1[12] = v3;
  a1[13] = *a2;
  a1[14] = a2[1];
  result = (unsigned int)a2[2];
  a1[15] = result;
  return result;
}

