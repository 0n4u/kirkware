// RVA 0x29f50  size 26 B  kind function
// class -
// symbol sub_1E5DCC29F50  category unclassified
// body is Hex-Rays output, unmodified: 00029f50.c
// RVA 0x29F50  EA 0x1E5DCC29F50  size 26
// name sub_1E5DCC29F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC29F50(__int64 *a1)
{
  __int64 result; // rax

  a1[2] = 0;
  if ( (unsigned __int64)a1[3] <= 0xF )
  {
    *(_BYTE *)a1 = 0;
  }
  else
  {
    result = *a1;
    *(_BYTE *)*a1 = 0;
  }
  return result;
}

