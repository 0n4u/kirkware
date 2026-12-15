// RVA 0x542580  size 181 B  kind function
// class -
// symbol sub_1E5DD142580  category unclassified
// body is Hex-Rays output, unmodified: 00542580.c
// RVA 0x542580  EA 0x1E5DD142580  size 181
// name sub_1E5DD142580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD142580(_QWORD *a1)
{
  __int64 v1; // r9
  __int64 v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rax
  __int64 v6; // r8
  __int64 result; // rax
  __int64 v8; // r9

  v1 = *a1;
  v2 = a1[42];
  v3 = a1[23];
  if ( *(_BYTE *)(*a1 + 9LL) != 1 )
  {
    a1[43] = v2;
    v2 += 8;
    v3 += 8;
  }
  a1[44] = v2;
  v4 = v2 + 3;
  a1[25] = v3;
  if ( *(_BYTE *)(v1 + 9) == 1 )
  {
    a1[43] = v4;
    v4 = v2 + 11;
    v5 = v2 + 13;
  }
  else
  {
    v5 = v2 + 5;
  }
  a1[45] = v4;
  a1[46] = v4;
  v6 = v3 + 3;
  a1[47] = v5;
  a1[48] = v5;
  if ( *(_BYTE *)(v1 + 9) == 1 )
  {
    result = v3 + 11;
    v8 = v3 + 13;
  }
  else
  {
    result = v3 + 3;
    v8 = v3 + 5;
    v6 = v3 - 8;
  }
  a1[26] = result;
  a1[24] = v6;
  a1[27] = result;
  a1[28] = v8;
  a1[29] = v8;
  return result;
}

