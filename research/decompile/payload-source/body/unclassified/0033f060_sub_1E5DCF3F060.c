// RVA 0x33f060  size 446 B  kind function
// class -
// symbol sub_1E5DCF3F060  category unclassified
// body is Hex-Rays output, unmodified: 0033f060.c
// RVA 0x33F060  EA 0x1E5DCF3F060  size 446
// name sub_1E5DCF3F060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCF3F060(__int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rcx
  __int64 v3; // rdi
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  unsigned __int64 result; // rax
  __int64 v7; // r9
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  __int64 *v10; // r11
  __int64 v11; // r10
  int v12; // r8d
  __int64 v13; // r10
  _QWORD *v14; // r9
  _QWORD *v15; // r8
  unsigned __int64 v16; // r9
  _QWORD *v17; // r10
  unsigned __int64 *v18; // r9
  _QWORD *v19; // r8
  __int64 v20; // r10
  _QWORD *v21; // r9
  _QWORD *v22; // r8

  _BitScanReverse64(&v2, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v2 )
    sub_1E5DD09D640("invalid hash bucket count");
  v3 = qword_1E5DD781318;
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  result = sub_1E5DCC11280((__int64)&qword_1E5DD781328, 2 * v5, qword_1E5DD781318);
  v7 = v5 - 1;
  qword_1E5DD781340 = v5 - 1;
  qword_1E5DD781348 = v5;
  v8 = *(_QWORD **)qword_1E5DD781318;
  v9 = *(_QWORD **)qword_1E5DD781318;
  if ( *(_QWORD *)qword_1E5DD781318 != v3 )
  {
    while ( 1 )
    {
      v9 = (_QWORD *)*v9;
      result = *((unsigned __int8 *)v8 + 19);
      v10 = (__int64 *)(qword_1E5DD781328
                      + 16
                      * (v7
                       & (0x100000001B3LL
                        * (result
                         ^ (0x100000001B3LL
                          * (*((unsigned __int8 *)v8 + 18)
                           ^ (0x100000001B3LL
                            * (*((unsigned __int8 *)v8 + 17)
                             ^ (0x100000001B3LL * (*((unsigned __int8 *)v8 + 16) ^ 0xCBF29CE484222325uLL))))))))));
      v11 = *v10;
      if ( *v10 == v3 )
      {
        *v10 = (__int64)v8;
        v10[1] = (__int64)v8;
      }
      else
      {
        result = v10[1];
        v12 = *((_DWORD *)v8 + 4);
        if ( v12 == *(_DWORD *)(result + 16) )
        {
          v13 = *(_QWORD *)result;
          if ( *(_QWORD **)result != v8 )
          {
            v14 = (_QWORD *)v8[1];
            *v14 = v9;
            v15 = (_QWORD *)v9[1];
            *v15 = v13;
            result = *(_QWORD *)(v13 + 8);
            *(_QWORD *)result = v8;
            *(_QWORD *)(v13 + 8) = v15;
            v9[1] = v14;
            v8[1] = result;
          }
          v10[1] = (__int64)v8;
        }
        else if ( v11 == result )
        {
LABEL_12:
          v17 = (_QWORD *)v8[1];
          *v17 = v9;
          v18 = (unsigned __int64 *)v9[1];
          *v18 = result;
          v19 = *(_QWORD **)(result + 8);
          *v19 = v8;
          *(_QWORD *)(result + 8) = v18;
          v9[1] = v17;
          v8[1] = v19;
          *v10 = (__int64)v8;
        }
        else
        {
          while ( 1 )
          {
            v16 = *(_QWORD *)(result + 8);
            result = v16;
            if ( v12 == *(_DWORD *)(v16 + 16) )
              break;
            if ( v11 == v16 )
              goto LABEL_12;
          }
          v20 = *(_QWORD *)v16;
          v21 = (_QWORD *)v8[1];
          *v21 = v9;
          v22 = (_QWORD *)v9[1];
          *v22 = v20;
          result = *(_QWORD *)(v20 + 8);
          *(_QWORD *)result = v8;
          *(_QWORD *)(v20 + 8) = v22;
          v9[1] = v21;
          v8[1] = result;
        }
      }
      v8 = v9;
      if ( v9 == (_QWORD *)v3 )
        break;
      v7 = qword_1E5DD781340;
    }
  }
  return result;
}

