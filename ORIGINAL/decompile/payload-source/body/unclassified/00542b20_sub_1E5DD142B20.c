// RVA 0x542b20  size 129 B  kind function
// class -
// symbol sub_1E5DD142B20  category unclassified
// body is Hex-Rays output, unmodified: 00542b20.c
// RVA 0x542B20  EA 0x1E5DD142B20  size 129
// name sub_1E5DD142B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD142B20(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // r8

  v2 = a1[44];
  result = v2 + 3;
  if ( *(_BYTE *)(*a1 + 9LL) == 1 )
  {
    a1[43] = result;
    v4 = v2 + 11;
    a1[45] = result + 8;
    a1[46] = result + 8;
    if ( a2 )
    {
      result = *(unsigned __int8 *)(a2 + 321);
      v4 += result;
      a1[46] = v4;
    }
    v5 = v4 + 2;
  }
  else
  {
    a1[46] = result;
    v5 = v2 + 5;
    a1[45] = result;
  }
  a1[47] = v5;
  a1[48] = v5;
  if ( a2 )
  {
    result = v5 + *(_QWORD *)(a2 + 8) - *(_QWORD *)(a2 + 16);
    a1[48] = result;
  }
  return result;
}

