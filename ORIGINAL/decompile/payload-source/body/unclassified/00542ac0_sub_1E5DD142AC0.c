// RVA 0x542ac0  size 85 B  kind function
// class -
// symbol sub_1E5DD142AC0  category unclassified
// body is Hex-Rays output, unmodified: 00542ac0.c
// RVA 0x542AC0  EA 0x1E5DD142AC0  size 85
// name sub_1E5DD142AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD142AC0(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 result; // rax

  v1 = a1[25];
  if ( *(_BYTE *)(*a1 + 9LL) == 1 )
  {
    v2 = v1 + 11;
    v3 = 3;
    v4 = v1 + 13;
  }
  else
  {
    v4 = v1 + 5;
    v3 = -8;
    v2 = v1 + 3;
  }
  a1[26] = v2;
  result = v1 + v3;
  a1[24] = result;
  a1[27] = v2;
  a1[28] = v4;
  a1[29] = v4;
  return result;
}

