// RVA 0x379fb0  size 53 B  kind function
// class -
// symbol sub_1E5DCF79FB0  category unclassified
// body is Hex-Rays output, unmodified: 00379fb0.c
// RVA 0x379FB0  EA 0x1E5DCF79FB0  size 53
// name sub_1E5DCF79FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF79FB0(__int64 *a1, unsigned int a2, _QWORD *a3)
{
  __int64 result; // rax

  result = sub_1E5DCF79E20(a1, a2);
  if ( !(_DWORD)result )
  {
    *a3 = a1[7];
    a1[7] = 0;
    a1[8] = 0;
  }
  return result;
}

