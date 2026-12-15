// RVA 0x3df300  size 100 B  kind function
// class -
// symbol sub_1E5DCFDF300  category unclassified
// body is Hex-Rays output, unmodified: 003df300.c
// RVA 0x3DF300  EA 0x1E5DCFDF300  size 100
// name sub_1E5DCFDF300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCFDF300(char *a1, unsigned __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r9
  __int64 v6; // rcx
  unsigned __int64 result; // rax
  char v8; // cl
  __int64 v9; // rcx

  v4 = a4 + 152;
  v6 = *(_QWORD *)(v4 + 8);
  if ( !a2 )
    return -2;
  if ( a2 > *(_QWORD *)(v4 + 16) - v6 )
    a2 = *(_QWORD *)(v4 + 16) - v6;
  result = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      v8 = *(_BYTE *)(v6 + v4 + 24);
      *a1++ = v8;
      if ( v8 < 0 )
        break;
      ++*(_QWORD *)(v4 + 8);
      ++result;
      v6 = *(_QWORD *)(v4 + 8);
      if ( result >= a2 )
        return result;
    }
    v9 = -1;
    if ( result )
      return result;
    return v9;
  }
  return result;
}

