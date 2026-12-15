// RVA 0x3d150  size 965 B  kind function
// class -
// symbol sub_1E5DCC3D150  category crt-stl
// body is Hex-Rays output, unmodified: 0003d150.c
// RVA 0x3D150  EA 0x1E5DCC3D150  size 965
// name sub_1E5DCC3D150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC3D150(_QWORD *a1, __int64 a2, _BYTE *a3, unsigned int a4, __int64 a5)
{
  unsigned int v5; // r12d
  unsigned __int64 v9; // r10
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  size_t v15; // r8
  LPVOID *v16; // rdx
  LPVOID *v17; // r14
  unsigned __int64 v18; // r15
  size_t v19; // rcx
  size_t i; // rbp
  __int64 v21; // rcx
  __int64 v22; // rax
  _QWORD *v23; // rbx
  _QWORD *v24; // r13
  _QWORD *v25; // r12
  _QWORD *v26; // rdx
  LPVOID *v27; // rcx
  LPVOID *v28; // rax
  _QWORD *v29; // r14
  _QWORD *v30; // rax
  _QWORD *v31; // rbx
  __int64 v32; // r15
  __m128i si128; // xmm6
  unsigned int v34; // ebp
  unsigned int v35; // eax
  unsigned int v36; // edi
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  void *v39; // rcx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-88h] BYREF
  size_t v41; // [rsp+40h] [rbp-78h]
  unsigned __int64 v42; // [rsp+48h] [rbp-70h]
  _QWORD v43[2]; // [rsp+50h] [rbp-68h] BYREF
  __m128i v44; // [rsp+60h] [rbp-58h]
  char v45; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v46; // [rsp+D8h] [rbp+20h]

  if ( !a1 )
    return;
  v46 = a4;
  v5 = a4;
  v9 = sub_1E5DCC57130(a2);
  v10 = 0xCBF29CE484222325uLL;
  v11 = a1[3];
  v12 = *(_QWORD **)(v11
                   + 16
                   * (a1[6]
                    & (0x100000001B3LL
                     * (HIBYTE(v9)
                      ^ (0x100000001B3LL
                       * (BYTE6(v9)
                        ^ (0x100000001B3LL
                         * (BYTE5(v9)
                          ^ (0x100000001B3LL
                           * (BYTE4(v9)
                            ^ (0x100000001B3LL
                             * (BYTE3(v9)
                              ^ (0x100000001B3LL
                               * (BYTE2(v9)
                                ^ (0x100000001B3LL
                                 * (BYTE1(v9) ^ (0x100000001B3LL * ((unsigned __int8)v9 ^ 0xCBF29CE484222325uLL)))))))))))))))))
                   + 8);
  v13 = (_QWORD *)a1[1];
  if ( v12 != v13 )
  {
    v14 = *(_QWORD **)(v11
                     + 16
                     * (a1[6]
                      & (0x100000001B3LL
                       * (HIBYTE(v9)
                        ^ (0x100000001B3LL
                         * (BYTE6(v9)
                          ^ (0x100000001B3LL
                           * (BYTE5(v9)
                            ^ (0x100000001B3LL
                             * (BYTE4(v9)
                              ^ (0x100000001B3LL
                               * (BYTE3(v9)
                                ^ (0x100000001B3LL
                                 * (BYTE2(v9)
                                  ^ (0x100000001B3LL
                                   * (BYTE1(v9) ^ (0x100000001B3LL * ((unsigned __int8)v9 ^ 0xCBF29CE484222325uLL))))))))))))))))));
    if ( v9 == v12[2] )
      goto LABEL_8;
    while ( v12 != v14 )
    {
      v12 = (_QWORD *)v12[1];
      if ( v9 == v12[2] )
        goto LABEL_8;
    }
  }
  v12 = nullptr;
LABEL_8:
  if ( !v12 )
    v12 = (_QWORD *)a1[1];
  if ( v12 != v13 )
  {
    *(_OWORD *)lpMem = 0;
    v41 = 0;
    v42 = 0;
    v15 = -1;
    do
      ++v15;
    while ( a3[v15] );
    std::string::string(lpMem, a3, v15);
    v16 = lpMem;
    v17 = (LPVOID *)lpMem[0];
    v18 = v42;
    if ( v42 > 0xF )
      v16 = (LPVOID *)lpMem[0];
    v19 = 0;
    for ( i = v41; v19 < v41; ++v19 )
      v10 = 0x100000001B3LL * (*((unsigned __int8 *)v16 + v19) ^ (unsigned __int64)v10);
    v21 = 2 * (v10 & v12[9]);
    v22 = v12[6];
    v23 = *(_QWORD **)(v22 + 16 * (v10 & v12[9]) + 8);
    v24 = (_QWORD *)v12[4];
    if ( v23 != v24 )
    {
      v25 = *(_QWORD **)(v22 + 8 * v21);
      while ( 1 )
      {
        v26 = v23 + 2;
        if ( v23[5] > 0xFu )
          v26 = (_QWORD *)*v26;
        v27 = lpMem;
        if ( v18 > 0xF )
          v27 = v17;
        if ( i == v23[4] && (!i || !memcmp(v27, v26, i)) )
        {
          v5 = v46;
          goto LABEL_31;
        }
        if ( v23 == v25 )
          break;
        v23 = (_QWORD *)v23[1];
      }
      v5 = v46;
    }
    v23 = nullptr;
LABEL_31:
    if ( !v23 )
      v23 = v24;
    if ( v18 > 0xF )
    {
      v28 = v17;
      if ( v18 + 1 >= 0x1000 )
      {
        v17 = (LPVOID *)*(v17 - 1);
        if ( (unsigned __int64)((char *)v28 - (char *)v17 - 8) > 0x1F )
          invalid_parameter_noinfo_noreturn();
      }
      operator_delete(v17);
    }
    if ( v23 != (_QWORD *)v12[4] )
    {
      v29 = v23 + 6;
      v30 = (_QWORD *)v23[7];
      v31 = (_QWORD *)*v30;
      if ( (_QWORD *)*v30 != v30 )
      {
        v32 = a5;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        do
        {
          v34 = *((_DWORD *)v31 + 12);
          qword_1E5DD3EA140(a2);
          v36 = v35;
          sub_1E5DCC55970(a2, v34);
          qword_1E5DD3EA168(a2, v5);
          if ( (unsigned int)sub_1E5DCC55730(a2, 1, 1) )
          {
            sub_1E5DCC557E0(v43, a2, 0xFFFFFFFFLL);
            qword_1E5DD3EA148(a2, v36);
            sub_1E5DCC530D0(a2, v34);
            v31 = *(_QWORD **)sub_1E5DCC3DDB0(v29, &v45, v31);
            v38 = v43;
            if ( v44.m128i_i64[1] > 0xFuLL )
              v38 = (_QWORD *)v43[0];
            sub_1E5DCE7CD20(v38, 2);
            if ( v44.m128i_i64[1] > 0xFuLL )
            {
              v39 = (void *)v43[0];
              if ( (unsigned __int64)(v44.m128i_i64[1] + 1) >= 0x1000 )
              {
                v39 = *(void **)(v43[0] - 8LL);
                if ( (unsigned __int64)(v43[0] - (_QWORD)v39 - 8LL) > 0x1F )
                  invalid_parameter_noinfo_noreturn();
              }
              operator_delete(v39);
            }
            v44 = si128;
            LOBYTE(v43[0]) = 0;
          }
          else
          {
            sub_1E5DCC3C9E0(a2, v37, v32);
            qword_1E5DD3EA148(a2, v36);
            v31 = (_QWORD *)*v31;
          }
        }
        while ( v31 != (_QWORD *)v29[1] );
      }
    }
  }
}

