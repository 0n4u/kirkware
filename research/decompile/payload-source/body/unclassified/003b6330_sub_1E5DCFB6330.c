// RVA 0x3b6330  size 128 B  kind function
// class -
// symbol sub_1E5DCFB6330  category unclassified
// body is Hex-Rays output, unmodified: 003b6330.c
// RVA 0x3B6330  EA 0x1E5DCFB6330  size 128
// name sub_1E5DCFB6330
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFB6330(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // r9
  unsigned __int8 *v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax

  sub_1E5DCFB6420(a1, a2, a3, a1);
  if ( v3[6] >= 1 )
    return 0;
  v5 = *(unsigned __int8 **)v3;
  v6 = *((_QWORD *)v3 + 2);
  v7 = *(_QWORD *)v3 - 1LL;
  while ( 1 )
  {
    if ( (unsigned __int64)v5 >= v6 )
    {
LABEL_11:
      v3[6] = 3;
      return v7;
    }
    v8 = *v5++;
    *(_QWORD *)v3 = v5;
    if ( v8 == 32 || v8 == 9 )
      return v7;
    if ( v8 == 13 || v8 == 10 )
      break;
    if ( v8 == 59 )
    {
      v3[6] = 1;
      return v7;
    }
    if ( (_BYTE)v8 == 26 )
      goto LABEL_11;
  }
  v3[6] = 2;
  return v7;
}

