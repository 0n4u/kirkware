// RVA 0x4aec0  size 129 B  kind function
// class -
// symbol sub_1E5DCC4AEC0  category unknown
// body is Hex-Rays output, unmodified: 0004aec0.c
// RVA 0x4AEC0  EA 0x1E5DCC4AEC0  size 129
// name sub_1E5DCC4AEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC4AEC0(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r8
  unsigned __int64 v5; // rax

  v2 = a1[3];
  v3 = *a1;
  if ( v2 >= 0 )
    v4 = v3 + 4 * ((unsigned __int64)v2 >> 5);
  else
    v4 = v3 - (4 * ((unsigned __int64)~v2 >> 5) + 4);
  v5 = (a1[3] & 0x1F) - 1;
  if ( (v2 & 0x1F) != 0 )
  {
    a2[1] = ((v2 & 0x1F) - 1) & 0x1F;
    *a2 = v4 + 4 * (v5 >> 5);
  }
  else
  {
    *a2 = v4 - (4 * (~v5 >> 5) + 4);
    a2[1] = ((v2 & 0x1F) - 1) & 0x1F;
  }
  return a2;
}

