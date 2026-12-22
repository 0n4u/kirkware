// RVA 0x33bcf0  size 641 B  kind function
// class -
// symbol sub_1E5DCF3BCF0  category unclassified
// body is Hex-Rays output, unmodified: 0033bcf0.c
// RVA 0x33BCF0  EA 0x1E5DCF3BCF0  size 641
// name sub_1E5DCF3BCF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCF3BCF0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  const void **v7; // rcx
  const void **v8; // rbp
  _QWORD *v9; // rdi
  const void **v10; // r12
  const void **v11; // r13
  const void **v12; // r15
  __int64 v13; // rax
  const void *v14; // rdx
  _QWORD *v15; // rcx
  size_t v16; // r8
  const void *v17; // rdx
  _QWORD *v18; // rcx
  size_t v19; // r8
  const void *v20; // rdx
  _QWORD *v21; // rcx
  size_t v22; // r8
  const void *v23; // rdx
  _QWORD *v24; // rcx
  size_t v25; // r8
  const void *v26; // rdx
  _QWORD *v27; // rcx
  size_t v28; // r8
  const void *v29; // rdx
  _QWORD *v30; // rcx
  size_t v31; // r8
  const void *v32; // rdx
  _QWORD *v33; // rcx
  size_t v34; // r8
  __int64 v36; // [rsp+20h] [rbp-48h]
  const void **v37; // [rsp+70h] [rbp+8h]
  const void **v38; // [rsp+78h] [rbp+10h]
  const void **v39; // [rsp+80h] [rbp+18h]

  v5 = a2;
  if ( a2 == a3 )
  {
    *a1 = a2;
    return a1;
  }
  else
  {
    v7 = (const void **)(a4 + 32);
    v8 = (const void **)(a4 + 96);
    v9 = (_QWORD *)(a2 + 88);
    v10 = (const void **)(a4 + 128);
    v11 = (const void **)(a4 + 160);
    v39 = (const void **)(a4 + 32);
    v37 = (const void **)(a4 + 192);
    v12 = (const void **)(a4 + 64);
    v13 = *(_QWORD *)(a4 + 48);
    v36 = v13;
    v38 = (const void **)(a4 + 224);
    while ( 1 )
    {
      v14 = v7;
      if ( (unsigned __int64)v7[3] > 0xF )
        v14 = *v7;
      v15 = v9 - 7;
      v16 = *(v9 - 5);
      if ( *(v9 - 4) > 0xFu )
        v15 = (_QWORD *)*v15;
      if ( v16 == v13 && (!v16 || !memcmp(v15, v14, v16)) )
      {
        v17 = v12;
        if ( (unsigned __int64)v12[3] > 0xF )
          v17 = *v12;
        v18 = v9 - 3;
        v19 = *(v9 - 1);
        if ( *v9 > 0xFu )
          v18 = (_QWORD *)*v18;
        if ( (const void *)v19 == v12[2] && (!v19 || !memcmp(v18, v17, v19)) )
        {
          v20 = v8;
          if ( (unsigned __int64)v8[3] > 0xF )
            v20 = *v8;
          v21 = v9 + 1;
          v22 = v9[3];
          if ( v9[4] > 0xFu )
            v21 = (_QWORD *)*v21;
          if ( (const void *)v22 == v8[2] && (!v22 || !memcmp(v21, v20, v22)) )
          {
            v23 = v10;
            if ( (unsigned __int64)v10[3] > 0xF )
              v23 = *v10;
            v24 = v9 + 5;
            v25 = v9[7];
            if ( v9[8] > 0xFu )
              v24 = (_QWORD *)*v24;
            if ( (const void *)v25 == v10[2] && (!v25 || !memcmp(v24, v23, v25)) )
            {
              v26 = v11;
              if ( (unsigned __int64)v11[3] > 0xF )
                v26 = *v11;
              v27 = v9 + 9;
              v28 = v9[11];
              if ( v9[12] > 0xFu )
                v27 = (_QWORD *)*v27;
              if ( (const void *)v28 == v11[2] && (!v28 || !memcmp(v27, v26, v28)) )
              {
                v29 = v37;
                if ( (unsigned __int64)v37[3] > 0xF )
                  v29 = *v37;
                v30 = v9 + 13;
                v31 = v9[15];
                if ( v9[16] > 0xFu )
                  v30 = (_QWORD *)*v30;
                if ( (const void *)v31 == v37[2] && (!v31 || !memcmp(v30, v29, v31)) )
                {
                  v32 = v38;
                  if ( (unsigned __int64)v38[3] > 0xF )
                    v32 = *v38;
                  v33 = v9 + 17;
                  v34 = v9[19];
                  if ( v9[20] > 0xFu )
                    v33 = (_QWORD *)*v33;
                  if ( (const void *)v34 == v38[2] && (!v34 || !memcmp(v33, v32, v34)) )
                    break;
                }
              }
            }
          }
        }
      }
      v5 += 256;
      v9 += 32;
      if ( v5 == a3 )
        break;
      v7 = v39;
      v13 = v36;
    }
    *a1 = v5;
    return a1;
  }
}

