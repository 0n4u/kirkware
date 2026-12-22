// RVA 0x2b0b0  size 729 B  kind function
// class -
// symbol sub_1E5DCC2B0B0  category crt-stl
// body is Hex-Rays output, unmodified: 0002b0b0.c
// RVA 0x2B0B0  EA 0x1E5DCC2B0B0  size 729
// name sub_1E5DCC2B0B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC2B0B0(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v2; // r15
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rcx
  __int64 v5; // rbx
  _QWORD *v6; // r12
  _QWORD *v7; // r10
  unsigned __int64 result; // rax
  _QWORD *v9; // rdi
  _QWORD *v10; // rsi
  unsigned __int64 v11; // r13
  _QWORD *v12; // r8
  size_t v13; // rbp
  size_t v14; // rcx
  __int64 i; // rdx
  __int64 v16; // rax
  _QWORD *v17; // r9
  _QWORD *v18; // rbx
  _QWORD *v19; // rdx
  const void *v20; // rcx
  int v21; // eax
  _QWORD *v22; // r15
  _QWORD *v23; // rax
  _QWORD *v24; // rdx
  const void *v25; // rcx
  _QWORD *v26; // rdx
  _QWORD *v27; // rcx
  _QWORD *v28; // rax
  _QWORD *v29; // r8
  _QWORD *v30; // rdx
  _QWORD *v31; // rcx
  _QWORD *v32; // rax
  _QWORD *v33; // r8
  _QWORD *v34; // rdx
  _QWORD *v35; // rcx
  _QWORD *v36; // rax
  unsigned __int64 v38; // [rsp+78h] [rbp+10h]
  _QWORD *v39; // [rsp+80h] [rbp+18h]
  _QWORD *v40; // [rsp+88h] [rbp+20h]

  v2 = a1;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    sub_1E5DD09D640("invalid hash bucket count");
  _BitScanReverse64(&v4, (a2 - 1) | 1);
  v5 = 1LL << ((unsigned __int8)v4 + 1);
  v6 = v2 + 3;
  v38 = v2[1];
  v40 = v2 + 3;
  sub_1E5DCC115E0((__int64)(v2 + 3), 2 * v5, v38);
  v7 = (_QWORD *)v38;
  result = v5 - 1;
  v2[6] = v5 - 1;
  v2[7] = v5;
  v9 = *(_QWORD **)v2[1];
  v10 = v9;
  if ( v9 != (_QWORD *)v38 )
  {
    do
    {
      v11 = v9[5];
      v12 = v9 + 2;
      v10 = (_QWORD *)*v10;
      v13 = v9[4];
      if ( v11 > 0xF )
        v12 = (_QWORD *)v9[2];
      v14 = 0;
      for ( i = 0xCBF29CE484222325uLL; v14 < v13; i = 0x100000001B3LL * (v16 ^ i) )
        v16 = *((unsigned __int8 *)v12 + v14++);
      v17 = (_QWORD *)(*v6 + 16 * (i & v2[6]));
      v39 = v17;
      if ( (_QWORD *)*v17 == v7 )
      {
        *v17 = v9;
      }
      else
      {
        v18 = (_QWORD *)v17[1];
        v19 = v18 + 2;
        if ( v18[5] > 0xFu )
          v19 = (_QWORD *)*v19;
        v20 = v9 + 2;
        if ( v11 > 0xF )
          v20 = (const void *)v9[2];
        if ( v13 != v18[4] )
        {
LABEL_16:
          v22 = (_QWORD *)*v17;
          if ( (_QWORD *)*v17 == v18 )
          {
LABEL_26:
            v26 = (_QWORD *)v9[1];
            v7 = (_QWORD *)v38;
            v2 = a1;
            v6 = v40;
            *v26 = v10;
            v27 = (_QWORD *)v10[1];
            *v27 = v18;
            v28 = (_QWORD *)v18[1];
            *v28 = v9;
            v18[1] = v27;
            v10[1] = v26;
            v9[1] = v28;
            *v17 = v9;
          }
          else
          {
            while ( 1 )
            {
              v23 = (_QWORD *)v18[1];
              v18 = v23;
              v24 = v23 + 2;
              if ( v23[5] > 0xFu )
                v24 = (_QWORD *)*v24;
              v25 = v9 + 2;
              if ( v11 > 0xF )
                v25 = (const void *)v9[2];
              if ( v13 == v23[4] && (!v13 || !memcmp(v25, v24, v13)) )
                break;
              if ( v22 == v18 )
              {
                v17 = v39;
                goto LABEL_26;
              }
            }
            v29 = (_QWORD *)*v18;
            v30 = (_QWORD *)v9[1];
            v7 = (_QWORD *)v38;
            v2 = a1;
            v6 = v40;
            *v30 = v10;
            v31 = (_QWORD *)v10[1];
            *v31 = v29;
            v32 = (_QWORD *)v29[1];
            *v32 = v9;
            v29[1] = v31;
            v10[1] = v30;
            v9[1] = v32;
          }
          goto LABEL_33;
        }
        if ( v13 )
        {
          v21 = memcmp(v20, v19, v13);
          v17 = v39;
          if ( v21 )
            goto LABEL_16;
          v7 = (_QWORD *)v38;
        }
        v33 = (_QWORD *)*v18;
        if ( (_QWORD *)*v18 != v9 )
        {
          v34 = (_QWORD *)v9[1];
          *v34 = v10;
          v35 = (_QWORD *)v10[1];
          *v35 = v33;
          v36 = (_QWORD *)v33[1];
          *v36 = v9;
          v33[1] = v35;
          v10[1] = v34;
          v9[1] = v36;
        }
        v2 = a1;
        v6 = v40;
      }
      v17[1] = v9;
LABEL_33:
      v9 = v10;
      result = 0xCBF29CE484222325uLL;
    }
    while ( v10 != v7 );
  }
  return result;
}

