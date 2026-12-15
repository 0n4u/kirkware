// RVA 0x3D150  EA 0x1E5DCC3D150  size 965
// name sub_1E5DCC3D150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC3D150(_QWORD *a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5)
{
  unsigned int v5; // r12d
  unsigned __int64 v9; // r10
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // rcx
  _QWORD *v14; // rax
  unsigned __int64 v15; // r8
  __int64 v16; // r9
  LPVOID *v17; // rdx
  LPVOID *v18; // r14
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // rcx
  unsigned __int64 i; // rbp
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rbx
  _QWORD *v25; // r13
  _QWORD *v26; // r12
  _QWORD *v27; // rdx
  LPVOID *v28; // rcx
  LPVOID *v29; // rax
  _QWORD *v30; // r14
  _QWORD *v31; // rax
  _QWORD *v32; // rbx
  __int64 v33; // r15
  __m128i si128; // xmm6
  unsigned int v35; // ebp
  unsigned int v36; // eax
  unsigned int v37; // edi
  __int64 v38; // rdx
  _QWORD *v39; // rcx
  void *v40; // rcx
  LPVOID lpMem[2]; // [rsp+30h] [rbp-88h] BYREF
  unsigned __int64 v42; // [rsp+40h] [rbp-78h]
  unsigned __int64 v43; // [rsp+48h] [rbp-70h]
  _QWORD v44[2]; // [rsp+50h] [rbp-68h] BYREF
  __m128i v45; // [rsp+60h] [rbp-58h]
  char v46; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v47; // [rsp+D8h] [rbp+20h]

  if ( !a1 )
    return;
  v47 = a4;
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
    v42 = 0;
    v43 = 0;
    v15 = -1;
    do
      ++v15;
    while ( *(_BYTE *)(v15 + a3) );
    sub_1E5DCC0CA90((__int64 *)lpMem, a3, v15);
    v17 = lpMem;
    v18 = (LPVOID *)lpMem[0];
    v19 = v43;
    if ( v43 > 0xF )
      v17 = (LPVOID *)lpMem[0];
    v20 = 0;
    for ( i = v42; v20 < v42; ++v20 )
      v10 = 0x100000001B3LL * (*((unsigned __int8 *)v17 + v20) ^ (unsigned __int64)v10);
    v22 = 2 * (v10 & v12[9]);
    v23 = v12[6];
    v24 = *(_QWORD **)(v23 + 16 * (v10 & v12[9]) + 8);
    v25 = (_QWORD *)v12[4];
    if ( v24 != v25 )
    {
      v26 = *(_QWORD **)(v23 + 8 * v22);
      while ( 1 )
      {
        v27 = v24 + 2;
        if ( v24[5] > 0xFu )
          v27 = (_QWORD *)*v27;
        v28 = lpMem;
        if ( v19 > 0xF )
          v28 = v18;
        if ( i == v24[4] && (!i || !(unsigned int)sub_1E5DD16BBF0(v28, v27, i, v16)) )
        {
          v5 = v47;
          goto LABEL_31;
        }
        if ( v24 == v26 )
          break;
        v24 = (_QWORD *)v24[1];
      }
      v5 = v47;
    }
    v24 = nullptr;
LABEL_31:
    if ( !v24 )
      v24 = v25;
    if ( v19 > 0xF )
    {
      v29 = v18;
      if ( v19 + 1 >= 0x1000 )
      {
        v18 = (LPVOID *)*(v18 - 1);
        if ( (unsigned __int64)((char *)v29 - (char *)v18 - 8) > 0x1F )
        {
          sub_1E5DD0C2024(0, 0, 0, 0, 0);
          __debugbreak();
        }
      }
      sub_1E5DD09C290(v18);
    }
    if ( v24 != (_QWORD *)v12[4] )
    {
      v30 = v24 + 6;
      v31 = (_QWORD *)v24[7];
      v32 = (_QWORD *)*v31;
      if ( (_QWORD *)*v31 != v31 )
      {
        v33 = a5;
        si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD283890);
        do
        {
          v35 = *((_DWORD *)v32 + 12);
          qword_1E5DD3EA140(a2);
          v37 = v36;
          sub_1E5DCC55970(a2, v35);
          qword_1E5DD3EA168(a2, v5);
          if ( (unsigned int)sub_1E5DCC55730(a2, 1, 1) )
          {
            sub_1E5DCC557E0(v44, a2, 0xFFFFFFFFLL);
            qword_1E5DD3EA148(a2, v37);
            sub_1E5DCC530D0(a2, v35);
            v32 = *(_QWORD **)sub_1E5DCC3DDB0(v30, &v46, v32);
            v39 = v44;
            if ( v45.m128i_i64[1] > 0xFuLL )
              v39 = (_QWORD *)v44[0];
            sub_1E5DCE7CD20(v39, 2);
            if ( v45.m128i_i64[1] > 0xFuLL )
            {
              v40 = (void *)v44[0];
              if ( (unsigned __int64)(v45.m128i_i64[1] + 1) >= 0x1000 )
              {
                v40 = *(void **)(v44[0] - 8LL);
                if ( (unsigned __int64)(v44[0] - (_QWORD)v40 - 8LL) > 0x1F )
                {
                  sub_1E5DD0C2024(0, 0, 0, 0, 0);
                  JUMPOUT(0x1E5DCC3D514LL);
                }
              }
              sub_1E5DD09C290(v40);
            }
            v45 = si128;
            LOBYTE(v44[0]) = 0;
          }
          else
          {
            sub_1E5DCC3C9E0(a2, v38, v33);
            qword_1E5DD3EA148(a2, v37);
            v32 = (_QWORD *)*v32;
          }
        }
        while ( v32 != (_QWORD *)v30[1] );
      }
    }
  }
}

