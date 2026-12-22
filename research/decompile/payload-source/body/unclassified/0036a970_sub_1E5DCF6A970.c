// RVA 0x36a970  size 808 B  kind function
// class -
// symbol sub_1E5DCF6A970  category unclassified
// body is Hex-Rays output, unmodified: 0036a970.c
// RVA 0x36A970  EA 0x1E5DCF6A970  size 808
// name sub_1E5DCF6A970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF6A970(__int64 a1, __int64 a2, char **a3, __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rbx
  char *v6; // r12
  int v7; // edi
  unsigned __int64 v8; // r14
  __m128i v9; // xmm1
  __int64 *v10; // xmm0_8
  char v11; // r13
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // rbx
  unsigned __int64 v15; // r14
  __int64 v16; // r8
  __int64 v17; // rax
  char *v18; // rbx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // rax
  char *v21; // r15
  int *v22; // rsi
  __int64 v23; // rax
  int *v24; // rcx
  __int64 v25; // rax
  __int64 *v27; // [rsp+38h] [rbp-71h] BYREF
  __int64 v28[2]; // [rsp+40h] [rbp-69h] BYREF
  __int64 v29; // [rsp+50h] [rbp-59h]
  char **v30; // [rsp+58h] [rbp-51h]
  _BYTE v31[24]; // [rsp+60h] [rbp-49h] BYREF
  char *v32; // [rsp+78h] [rbp-31h]
  unsigned __int64 v33; // [rsp+80h] [rbp-29h]
  __m128i v34; // [rsp+90h] [rbp-19h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-9h]
  __int64 v36; // [rsp+B0h] [rbp+7h]
  __int64 v37; // [rsp+B8h] [rbp+Fh]
  int v38; // [rsp+C0h] [rbp+17h] BYREF
  __int16 v39; // [rsp+C4h] [rbp+1Bh]
  char v40; // [rsp+C6h] [rbp+1Dh]

  v4 = *(unsigned int *)(a4 + 4);
  v5 = a4;
  v6 = *a3;
  v7 = a2;
  v8 = (unsigned __int64)a3[1];
  v29 = a4;
  v30 = a3;
  v36 = a2;
  v37 = a1;
  if ( (v4 & 0x80000000) == 0LL && v4 < v8 )
  {
    v9 = *(__m128i *)a3;
    v28[0] = v4;
    v10 = (__int64 *)a3[1];
    *(_QWORD *)&v31[8] = v28;
    v27 = v10;
    *(_QWORD *)&v31[16] = &v27;
    *(_QWORD *)v31 = v9.m128i_i64[0];
    v34 = v9;
    sub_1E5DCF65B80((unsigned __int8 **)&v34, (__m128i *)v31);
    a3 = v30;
    v8 = (unsigned __int64)v27;
  }
  v11 = *(_BYTE *)(v5 + 8);
  v12 = 0;
  if ( v11 == 1 )
  {
    v13 = (__int64)*a3;
    v14 = 1;
    v15 = (unsigned __int64)&a3[1][(_QWORD)*a3];
    do
    {
      *(_OWORD *)v31 = v15;
      *(_DWORD *)&v31[16] = 0;
      v34 = (__m128i)v15;
      v28[0] = v13;
      v35 = *(_QWORD *)&v31[16];
      v28[1] = v15 - v13;
      sub_1E5DCF65F20(v28, &v34);
      v16 = v34.m128i_i64[0];
      v17 = v14;
      if ( v13 != v34.m128i_i64[0] )
        v17 = v14 + v34.m128i_i64[0] - v13;
      v13 = v34.m128i_i64[1];
      v14 = v17;
      if ( !v34.m128i_i64[1] )
        break;
      switch ( (int)v35 )
      {
        case 9:
        case 10:
        case 13:
        case 34:
        case 39:
        case 92:
          v14 = v17 + 2;
          break;
        default:
          if ( (unsigned int)v35 >= 0x100 )
          {
            if ( (unsigned int)v35 >= 0x10000 )
            {
              if ( (unsigned int)v35 >= 0x110000 )
              {
                if ( v34.m128i_i64[0] != v34.m128i_i64[1] )
                {
                  do
                  {
                    v14 += 4;
                    ++v16;
                  }
                  while ( v16 != v34.m128i_i64[1] );
                }
              }
              else
              {
                v14 = v17 + 10;
              }
            }
            else
            {
              v14 = v17 + 6;
            }
          }
          else
          {
            v14 = v17 + 4;
          }
          break;
      }
    }
    while ( v34.m128i_i64[1] != v15 );
    v7 = v36;
    v8 = v14 + 1;
    v5 = v29;
  }
  if ( *(_DWORD *)v5 )
  {
    if ( v11 == 1 )
    {
      v12 = v8;
    }
    else
    {
      v28[0] = 0;
      v27 = v28;
      v18 = v6;
      if ( v8 < 4 || (v19 = (unsigned __int64)&v6[v8 - 3], (unsigned __int64)v6 >= v19) )
      {
LABEL_28:
        v21 = &v6[v8 - (_QWORD)v18];
        if ( v21 )
        {
          v38 = 0;
          v39 = 0;
          v40 = 0;
          if ( v18 != &v6[v8] )
            memmove(&v38, v18, (size_t)&v6[v8 - (_QWORD)v18]);
          v22 = &v38;
          do
          {
            v23 = sub_1E5DCF6F8E0(&v27, v22, v18);
            v24 = (int *)v23;
            if ( !v23 )
              break;
            v25 = v23 - (_QWORD)v22;
            v22 = v24;
            v18 += v25;
          }
          while ( (char *)v24 - (char *)&v38 < (__int64)v21 );
        }
      }
      else
      {
        while ( 1 )
        {
          v20 = sub_1E5DCF6F8E0(&v27, v18, v18);
          v18 = (char *)v20;
          if ( !v20 )
            break;
          if ( v20 >= v19 )
            goto LABEL_28;
        }
      }
      v12 = v28[0];
      LODWORD(v5) = v29;
    }
  }
  v31[0] = v11 == 1;
  v32 = v6;
  *(_OWORD *)&v31[8] = *(_OWORD *)v30;
  v33 = v8;
  sub_1E5DCF6DA00(v37, v7, v5, v8, v12, (__int64)v31);
  return v37;
}

