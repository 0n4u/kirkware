// RVA 0x3cc460  size 521 B  kind function
// class -
// symbol sub_1E5DCFCC460  category unclassified
// body is Hex-Rays output, unmodified: 003cc460.c
// RVA 0x3CC460  EA 0x1E5DCFCC460  size 521
// name sub_1E5DCFCC460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCC460(__int64 a1, __int64 *a2, unsigned __int16 a3, unsigned int a4)
{
  __int64 v4; // r15
  unsigned __int16 v5; // bx
  __int64 v6; // rsi
  unsigned __int16 v10; // di
  __int64 v11; // r14
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r9
  __int16 v16; // ax
  unsigned __int16 v17; // cx
  unsigned __int16 v18; // ax
  unsigned __int16 v19; // si
  unsigned int v20; // r12d
  __int64 v21; // rax
  _BYTE *v22; // rdi
  _BYTE *i; // r8
  __int64 v24; // rdx
  _BYTE *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // [rsp+30h] [rbp-48h]
  unsigned int v28; // [rsp+88h] [rbp+10h]
  unsigned int v30; // [rsp+98h] [rbp+20h] BYREF

  v4 = a2[6];
  v5 = 0;
  v6 = a3;
  v10 = 0;
  v11 = 0;
  v28 = 2 * a3;
  if ( v28 > a4 )
    return 3;
  v27 = sub_1E5DCF7CD80(v4, 2, 0, a3, 0, (int *)&v30);
  if ( !v30 )
  {
    v30 = sub_1E5DCF79E20(a2, v28);
    if ( !v30 )
    {
      if ( (_WORD)v6 )
      {
        v13 = v27;
        v14 = a2[7] - 1;
        v15 = v6;
        do
        {
          v16 = *(unsigned __int8 *)(v14 + 2);
          v14 += 2;
          v13 += 2;
          v17 = v16 | (*(unsigned __int8 *)(v14 - 1) << 8);
          *(_WORD *)(v13 - 2) = v17;
          v18 = v17;
          if ( v17 <= v10 )
            v18 = v10;
          v10 = v18;
          --v15;
        }
        while ( v15 );
      }
      sub_1E5DCF79F60(a2);
      v19 = v10 - 257;
      if ( v10 <= 0x101u )
        v19 = 0;
      if ( !v19 )
        goto LABEL_20;
      v20 = a4 - v28;
      v21 = sub_1E5DCF7CD20(v4, v20 + 1 + 8 * v19, (int *)&v30);
      v11 = v21;
      if ( !v30 )
      {
        v22 = (_BYTE *)(v21 + 8LL * v19);
        v30 = sub_1E5DCF7A320((__int64)a2, v22, v20);
        if ( !v30 )
        {
          for ( i = &v22[v20]; v22 < i; *(_QWORD *)(v11 + 8 * v26) = v25 )
          {
            if ( v5 >= v19 )
              break;
            v24 = (unsigned __int8)*v22;
            v25 = v22 + 1;
            v26 = v5++;
            *v22 = 0;
            v22 += v24 + 1;
          }
          *i = 0;
          if ( v5 < v19 )
            memset64((void *)(v11 + 8LL * v5), (unsigned __int64)i, (unsigned __int16)(v19 - v5));
LABEL_20:
          *(_WORD *)(a1 + 2) = a3;
          *(_QWORD *)(a1 + 8) = v27;
          *(_WORD *)(a1 + 4) = v19;
          *(_QWORD *)(a1 + 16) = v11;
          return 0;
        }
      }
    }
  }
  sub_1E5DCF7CD10(v4, v11);
  sub_1E5DCF7CD10(v4, v27);
  return v30;
}

