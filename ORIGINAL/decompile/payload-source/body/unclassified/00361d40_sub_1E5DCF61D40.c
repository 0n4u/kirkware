// RVA 0x361d40  size 444 B  kind function
// class -
// symbol sub_1E5DCF61D40  category unclassified
// body is Hex-Rays output, unmodified: 00361d40.c
// RVA 0x361D40  EA 0x1E5DCF61D40  size 444
// name sub_1E5DCF61D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF61D40(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  __int64 v6; // rdi
  _QWORD *result; // rax
  _QWORD *i; // rcx
  __int64 **v9; // r11
  __int64 *v10; // r9
  __int64 *v11; // rdx
  int v12; // r8d
  _QWORD *v13; // r10
  _QWORD *v14; // r9
  _QWORD *v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // r10
  __int64 **v18; // r9
  _QWORD *v19; // r8
  __int64 v20; // r10
  _QWORD *v21; // r9
  _QWORD *v22; // r8
  _QWORD *v23; // rdx

  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    sub_1E5DD09D640("invalid hash bucket count");
  v4 = a1[1];
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  sub_1E5DCF61C00((__int64)(a1 + 3), 2 * v6, v4);
  a1[7] = v6;
  a1[6] = v6 - 1;
  result = *(_QWORD **)a1[1];
  for ( i = result; i != (_QWORD *)v4; result = i )
  {
    i = (_QWORD *)*i;
    v9 = (__int64 **)(a1[3]
                    + 16
                    * (a1[6]
                     & (0x100000001B3LL
                      * (*((unsigned __int8 *)result + 19)
                       ^ (0x100000001B3LL
                        * (*((unsigned __int8 *)result + 18)
                         ^ (0x100000001B3LL
                          * (*((unsigned __int8 *)result + 17)
                           ^ (0x100000001B3LL * (*((unsigned __int8 *)result + 16) ^ 0xCBF29CE484222325uLL))))))))));
    v10 = *v9;
    if ( *v9 == (__int64 *)v4 )
    {
      *v9 = result;
      v9[1] = result;
    }
    else
    {
      v11 = v9[1];
      v12 = *((_DWORD *)result + 4);
      if ( v12 == *((_DWORD *)v11 + 4) )
      {
        v13 = (_QWORD *)*v11;
        if ( (_QWORD *)*v11 != result )
        {
          v14 = (_QWORD *)result[1];
          *v14 = i;
          v15 = (_QWORD *)i[1];
          *v15 = v13;
          v16 = (_QWORD *)v13[1];
          *v16 = result;
          v13[1] = v15;
          i[1] = v14;
          result[1] = v16;
        }
        v9[1] = result;
      }
      else if ( v10 == v11 )
      {
LABEL_12:
        v17 = (_QWORD *)result[1];
        *v17 = i;
        v18 = (__int64 **)i[1];
        *v18 = v11;
        v19 = (_QWORD *)v11[1];
        *v19 = result;
        v11[1] = (__int64)v18;
        i[1] = v17;
        result[1] = v19;
        *v9 = result;
      }
      else
      {
        while ( 1 )
        {
          v11 = (__int64 *)v11[1];
          if ( v12 == *((_DWORD *)v11 + 4) )
            break;
          if ( v10 == v11 )
            goto LABEL_12;
        }
        v20 = *v11;
        v21 = (_QWORD *)result[1];
        *v21 = i;
        v22 = (_QWORD *)i[1];
        *v22 = v20;
        v23 = *(_QWORD **)(v20 + 8);
        *v23 = result;
        *(_QWORD *)(v20 + 8) = v22;
        i[1] = v21;
        result[1] = v23;
      }
    }
  }
  return result;
}

