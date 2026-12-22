// RVA 0x5290c0  size 884 B  kind function
// class -
// symbol sub_1E5DD1290C0  category unclassified
// body is Hex-Rays output, unmodified: 005290c0.c
// RVA 0x5290C0  EA 0x1E5DD1290C0  size 884
// name sub_1E5DD1290C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1290C0(
        void *a1,
        const void *a2,
        __int64 *a3,
        unsigned __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        _QWORD *a9)
{
  int v12; // r10d
  __int64 v13; // rax
  __int64 v14; // r13
  __int64 v15; // rbp
  unsigned __int64 v16; // rcx
  unsigned __int64 i; // rax
  unsigned __int64 v18; // rbp
  __int64 v19; // r8
  size_t v20; // r12
  __int64 v21; // rcx
  unsigned int v22; // edx
  __int64 v23; // r9
  char *v24; // r14
  __int64 v25; // rbx
  __int64 v26; // r15
  __int64 v27; // rdi
  __int64 v28; // rax
  __int64 v29; // r8
  unsigned __int64 v30; // rdx
  __int64 result; // rax
  char *v32; // rdi
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // r9
  __int64 *v35; // rax
  unsigned __int64 v36; // r10
  __int64 v37; // rdx
  __int64 v38; // rcx
  __int64 v39; // [rsp+40h] [rbp-58h]
  unsigned __int64 v40; // [rsp+48h] [rbp-50h]
  __int64 v41; // [rsp+50h] [rbp-48h]
  __int64 v42; // [rsp+58h] [rbp-40h]
  int v43; // [rsp+A0h] [rbp+8h]
  __int64 v45; // [rsp+B8h] [rbp+20h]

  v43 = (int)a1;
  if ( a7 == 707406378 )
  {
    v12 = a6 - 1;
    v13 = (int)a6 - 1;
    if ( (int)a6 - 1 < 0 )
      goto LABEL_10;
    while ( !*(_QWORD *)(a5 + 8 * v13) )
    {
      --v12;
      if ( --v13 < 0 )
      {
        v14 = 0;
        v15 = 1;
        goto LABEL_13;
      }
    }
    v16 = 0x8000000000000000uLL;
    for ( i = 0; i < 0x40; ++i )
    {
      if ( (*(_QWORD *)(a5 + 8LL * v12) & v16) != 0 )
        break;
      v16 >>= 1;
    }
    v18 = ((v12 + 1LL) << 6) - i;
    if ( !v18 )
LABEL_10:
      v18 = 1;
    v14 = v18 >> 6;
    v15 = v18 & 0x3F;
  }
  else
  {
    v14 = a6;
    v15 = 0;
  }
LABEL_13:
  v19 = *a3;
  v20 = 8 * a4;
  v21 = 1;
  if ( (unsigned __int64)(v14 << 6) > 0x4F )
    v21 = 3;
  v22 = 64;
  v39 = v21;
  v40 = 1LL << v21;
  v23 = v19 + ((2 * (_BYTE)v19 + 4) & 8);
  v24 = (char *)&a9[a4 * (1LL << v21)];
  do
  {
    v22 >>= 1;
    v23 *= 2 - v23 * v19;
  }
  while ( v22 >= 8 );
  v45 = -v23;
  sub_1E5DD128C60(a2, (__int64)a3, a4, -v23, a8, 1LL << v21, a9, (__int64 *)&v24[v20]);
  memmove(a1, a9, v20);
  v25 = 0;
  v26 = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      v27 = v15;
      sub_1E5DD129C60(v43, v43, v43, a4, (__int64)a3, a4, v45, (__int64)&v24[v20]);
      if ( v15 )
        --v15;
      else
        v15 = 63;
      v28 = v14 - 1;
      if ( v27 )
        v28 = v14;
      ++v25;
      v29 = v28;
      v41 = v28;
      v14 = v28;
      v42 = v28;
      v30 = *(_QWORD *)(a5 + 8 * v28);
      result = 2 * v26;
      v26 = (2 * v26) | (v30 >> v15) & 1;
      if ( v25 == v39 )
        break;
      if ( !v15 )
      {
        if ( v29 )
          goto LABEL_36;
        break;
      }
    }
    if ( a7 == 707406378 )
    {
      memmove(v24, &a9[a4 * v26], v20);
    }
    else
    {
      v32 = (char *)a9;
      v33 = 0;
      do
      {
        v34 = ((-(__int64)(v26 ^ v33 ^ qword_1E5DD3E8AB8)
              | (unsigned __int64)-(__int64)((v26 ^ v33 ^ qword_1E5DD3E8AB8) >> 1)) >> 63)
            - 1;
        if ( v24 != v32 && a4 )
        {
          v35 = (__int64 *)v24;
          v36 = a4;
          do
          {
            v37 = *(__int64 *)((char *)v35 + v32 - v24);
            v38 = *v35++;
            *(v35 - 1) = ~(v34 ^ qword_1E5DD3E8AB8) & v38 | v34 & v37;
            --v36;
          }
          while ( v36 );
        }
        ++v33;
        v32 += v20;
      }
      while ( v33 < v40 );
      v14 = v41;
    }
    result = sub_1E5DD129C60(v43, v43, (_DWORD)v24, a4, (__int64)a3, a4, v45, (__int64)&v24[v20]);
    v29 = v42;
    v26 = 0;
    v25 = 0;
LABEL_36:
    if ( !v15 )
    {
      v14 = v29;
      if ( !v29 )
        return result;
    }
  }
}

