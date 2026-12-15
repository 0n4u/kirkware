// RVA 0x50d10  size 101 B  kind function
// class -
// symbol sub_1E5DCC50D10  category unknown
// body is Hex-Rays output, unmodified: 00050d10.c
// RVA 0x50D10  EA 0x1E5DCC50D10  size 101
// name sub_1E5DCC50D10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC50D10(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  __int64 v6; // rdx

  if ( a2 >= 0 || (v3 = a1[1], v3 >= -a2) )
  {
    a1[1] += a2;
    v6 = a1[1] & 0x1FLL;
    *a1 += 4LL * (a1[1] >> 5);
    a1[1] = v6;
    return a1;
  }
  else
  {
    v4 = v3 + a2;
    a1[1] = v4;
    *a1 += -4LL - 4 * (~v4 >> 5);
    a1[1] = v4 & 0x1F;
    return a1;
  }
}

