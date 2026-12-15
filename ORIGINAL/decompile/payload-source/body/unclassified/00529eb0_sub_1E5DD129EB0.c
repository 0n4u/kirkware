// RVA 0x529eb0  size 888 B  kind function
// class -
// symbol sub_1E5DD129EB0  category unclassified
// body is Hex-Rays output, unmodified: 00529eb0.c
// RVA 0x529EB0  EA 0x1E5DD129EB0  size 888
// name sub_1E5DD129EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD129EB0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4,
        __int64 (__fastcall *a5)(__int64, char *, unsigned __int64),
        __int64 a6)
{
  int v7; // r9d
  __int64 v8; // rax
  unsigned __int64 v10; // r13
  int v11; // eax
  unsigned __int64 v12; // r15
  __int64 v13; // r12
  unsigned __int64 v14; // r12
  __int64 v15; // rdi
  size_t v16; // rsi
  char *v17; // rdi
  unsigned int v18; // ebp
  unsigned __int64 *v19; // rax
  unsigned __int64 *v20; // r8
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rcx
  unsigned __int64 i; // rax
  __int64 v24; // rdi
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rsi
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // rdx
  _QWORD *v30; // rcx
  unsigned __int64 v31; // r9
  unsigned __int64 *v32; // r8
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rax
  __int64 v35; // r9
  __int64 v36; // rdx
  __int64 v37; // rdi
  unsigned __int64 v38; // r9
  unsigned __int64 j; // rdx
  unsigned __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rax
  int v46; // [rsp+88h] [rbp+20h]

  v7 = a4 - 1;
  v8 = v7;
  if ( v7 < 0 )
  {
LABEL_4:
    v10 = 0;
  }
  else
  {
    while ( !*(_QWORD *)(a3 + 8 * v8) )
    {
      --v7;
      if ( --v8 < 0 )
        goto LABEL_4;
    }
    v22 = 0x8000000000000000uLL;
    for ( i = 0; i < 0x40; ++i )
    {
      if ( (*(_QWORD *)(a3 + 8LL * v7) & v22) != 0 )
        break;
      v22 >>= 1;
    }
    v10 = ((v7 + 1LL) << 6) - i;
  }
  v11 = 250;
  v12 = (v10 + 7) >> 3;
  v13 = 0;
  if ( v12 > 4 )
    v11 = 30;
  v46 = v11;
  LOBYTE(v13) = (v12 & 7) != 0;
  v14 = ((v10 + 7) >> 6) + v13;
  v15 = v14;
  v16 = 8 * v14 - v12;
  if ( a4 < v14 )
    return 4294967292LL;
  while ( 1 )
  {
    memset(a1, 0, v16);
    v17 = (char *)&a1[v15];
    memset(v17, 0, 8 * (a4 - v14));
    v18 = a5(a6, (char *)a1 + v16, (v10 + 7) >> 3);
    if ( v18 || !v14 || (v19 = (unsigned __int64 *)(v17 - 8), v20 = a1, a1 > (_QWORD *)v17 - 1) )
    {
      if ( v18 )
        return v18;
    }
    else
    {
      do
      {
        v21 = *v20;
        *v20++ = _byteswap_uint64(*v19);
        *v19-- = _byteswap_uint64(v21);
      }
      while ( v20 <= v19 );
    }
    v24 = 0;
    v25 = 8 * v12 - v10;
    v26 = v25 & 0x3F;
    v27 = v25 >> 6;
    if ( v27 > a4 || v27 == a4 && v26 )
    {
      memset(a1, 0, 8 * a4);
    }
    else
    {
      if ( v27 )
      {
        v28 = 0;
        v29 = a4 - v27;
        if ( a4 != v27 )
        {
          v30 = a1;
          v28 = a4 - v27;
          do
          {
            *v30 = v30[v27];
            ++v30;
            --v29;
          }
          while ( v29 );
        }
        if ( v28 < a4 )
          memset(&a1[v28], 0, 8 * (a4 - v28));
      }
      if ( v26 )
      {
        v31 = a4;
        if ( a4 )
        {
          v32 = &a1[a4 - 1];
          do
          {
            v33 = *v32--;
            v34 = v24 | (v33 >> v26);
            v24 = v33 << (64 - (unsigned __int8)v26);
            v32[1] = v34;
            --v31;
          }
          while ( v31 );
        }
      }
    }
    if ( !--v46 )
      break;
    v35 = *a1 ^ qword_1E5DD3E8AB8;
    v36 = -(__int64)((-(__int64)(qword_1E5DD3E8AB8 ^ ((v35 ^ a2 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 63))
                    | (unsigned __int64)-(__int64)((qword_1E5DD3E8AB8
                                                  ^ ((v35 ^ a2 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 63)) >> 1)) >> 63);
    v37 = qword_1E5DD3E8AB8;
    v38 = ((a2 ^ qword_1E5DD3E8AB8) & v36
         | ~(v36 ^ qword_1E5DD3E8AB8) & (v35 - (a2 ^ (unsigned __int64)qword_1E5DD3E8AB8))) >> 63;
    for ( j = 1;
          j < a4;
          v37 |= -(__int64)((-(v41 ^ qword_1E5DD3E8AB8)
                           | (unsigned __int64)-(__int64)((v41 ^ (unsigned __int64)qword_1E5DD3E8AB8) >> 1)) >> 63) )
    {
      v41 = a1[j++];
    }
    v40 = ((-(__int64)(v38 ^ qword_1E5DD3E8AB8) | (unsigned __int64)-(__int64)((v38 ^ qword_1E5DD3E8AB8) >> 1)) >> 63)
        - 1;
    v42 = (v40 | v37) & sub_1E5DD129650((__int64)a1, a3, a4);
    v16 = 8 * v14 - v12;
    v15 = v14;
    if ( v42 != qword_1E5DD3E8AB8 )
      return v18;
  }
  return 4294967282LL;
}

