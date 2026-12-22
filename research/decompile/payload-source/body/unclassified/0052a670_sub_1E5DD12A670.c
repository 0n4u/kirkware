// RVA 0x52a670  size 203 B  kind function
// class -
// symbol sub_1E5DD12A670  category unclassified
// body is Hex-Rays output, unmodified: 0052a670.c
// RVA 0x52A670  EA 0x1E5DD12A670  size 203
// name sub_1E5DD12A670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12A670(__int64 a1, __int64 a2, char *a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r10
  char *v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // r8
  char *v9; // r9
  unsigned __int64 v10; // rdx
  char v11; // cl

  v4 = 8 * a2;
  v6 = a3;
  if ( 8 * a2 < a4 )
  {
    v6 = &a3[a4 - v4];
    v7 = 8 * a2;
    memset(a3, 0, a4 - v4);
LABEL_3:
    v8 = 0;
    if ( v7 )
    {
      v9 = &v6[v7 - 1];
      do
      {
        --v9;
        v10 = v8 >> 3;
        v11 = v8++ & 7;
        v9[1] = *(_QWORD *)(a1 + 8 * v10) >> (8 * v11);
      }
      while ( v8 < v7 );
    }
    return 0;
  }
  v7 = a4;
  if ( 8 * a2 <= a4 )
    goto LABEL_3;
  while ( !(unsigned __int8)(*(_QWORD *)(a1 + 8 * (a4 >> 3)) >> (8 * ((unsigned __int8)a4 & 7u))) )
  {
    if ( ++a4 >= v4 )
      goto LABEL_3;
  }
  return 4294967288LL;
}

