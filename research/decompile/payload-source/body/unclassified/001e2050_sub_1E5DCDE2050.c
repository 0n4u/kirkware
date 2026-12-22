// RVA 0x1e2050  size 2224 B  kind function
// class -
// symbol sub_1E5DCDE2050  category unclassified
// body is Hex-Rays output, unmodified: 001e2050.c
// RVA 0x1E2050  EA 0x1E5DCDE2050  size 2224
// name sub_1E5DCDE2050
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCDE2050(
        float a1,
        int a2,
        int a3,
        int a4,
        int a5,
        float a6,
        int a7,
        int a8,
        unsigned int a9)
{
  float v9; // xmm1_4
  float v10; // xmm2_4
  float v12; // xmm8_4
  __int64 v14; // rbx
  __int64 v15; // rcx
  void *v16; // r9
  __int64 v17; // rdi
  __int64 v18; // rdx
  char v19; // cl
  SHORT AsyncKeyState; // ax
  unsigned int v21; // edx
  int v22; // ecx
  unsigned __int64 v23; // r8
  int v24; // r9d
  bool v25; // bl
  __int64 v26; // rcx
  int v27; // ebp
  int v28; // r14d
  int i; // edi
  unsigned __int64 v30; // r12
  char *v31; // rdi
  unsigned __int64 result; // rax
  float v33; // xmm7_4
  __int64 v34; // r14
  int v35; // ecx
  unsigned __int32 v36; // xmm6_4
  float v37; // xmm2_4
  float v38; // xmm2_4
  float v39; // xmm0_4
  int v40; // r10d
  float v41; // xmm5_4
  float v42; // xmm3_4
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  float v46; // xmm0_4
  float v47; // xmm0_4
  int v48; // eax
  int v49; // eax
  _DWORD *v50; // rsi
  LPVOID *v51; // rbp
  LPVOID *v52; // rdi
  __int64 v53; // rax
  int v54; // [rsp+40h] [rbp-138h]
  int v55; // [rsp+44h] [rbp-134h] BYREF
  char v56[24]; // [rsp+48h] [rbp-130h] BYREF
  float v57[2]; // [rsp+60h] [rbp-118h] BYREF
  __int64 v58; // [rsp+68h] [rbp-110h]
  __int64 v59; // [rsp+70h] [rbp-108h] BYREF
  LPVOID v60; // [rsp+78h] [rbp-100h] BYREF
  char v61[200]; // [rsp+88h] [rbp-F0h] BYREF

  v12 = v10;
  *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
  v14 = (unsigned int)TlsIndex;
  v15 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex);
  if ( dword_1E5DD76E88C > *(_DWORD *)(v15 + 16) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E88C);
    if ( dword_1E5DD76E88C == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18BDF0);
      sub_1E5DD09BDFC(&dword_1E5DD76E88C);
    }
  }
  if ( dword_1E5DD76E888 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v14) + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E888);
    if ( dword_1E5DD76E888 == -1 )
    {
      v54 = 0;
      xmmword_1E5DD76E8A0 = 0;
      qword_1E5DD76E8B0 = 0;
      if ( a5 )
      {
        if ( (unsigned __int64)a5 > 0x3FFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v16 = (void *)operator_new(4LL * a5);
        *(_QWORD *)&xmmword_1E5DD76E8A0 = v16;
        v17 = (__int64)v16 + 4 * a5;
        qword_1E5DD76E8B0 = v17;
        v55 = 0;
        v18 = 0;
        do
          v19 = *((_BYTE *)&v54 + v18++);
        while ( v19 == v56[v18 - 5] && v18 != 4 );
        memset(v16, 0, 4LL * a5);
        *((_QWORD *)&xmmword_1E5DD76E8A0 + 1) = v17;
      }
      sub_1E5DD09C278(sub_1E5DD18BD70);
      sub_1E5DD09BDFC(&dword_1E5DD76E888);
    }
  }
  sub_1E5DCDEE100(v15, a2, a3, a4, v9 + 420.0, -938537201, 0);
  AsyncKeyState = GetAsyncKeyState(32);
  v25 = AsyncKeyState < 0;
  if ( AsyncKeyState < 0 && !byte_1E5DD76BDA0 )
  {
    sub_1E5DCC0EFC0((__int64)&v59);
    v57[0] = (float)((float)((float)(a5 / 2) * v10) + a1) - 17.0;
    v57[1] = (float)(v9 - (float)(a6 + a6)) - 20.0;
    v58 = 0;
    sub_1E5DCCD5470(&v59);
    if ( (_QWORD)xmmword_1E5DD76BD80 == *((_QWORD *)&xmmword_1E5DD76BD80 + 1) )
    {
      sub_1E5DCDF14F0(v26, xmmword_1E5DD76BD80, v57);
    }
    else
    {
      sub_1E5DCDF5A80(xmmword_1E5DD76BD80, v57);
      *(_QWORD *)&xmmword_1E5DD76BD80 = xmmword_1E5DD76BD80 + 80;
    }
    sub_1E5DCC0E9C0((__int64)v61);
    sub_1E5DCC0EC70(&v60);
  }
  byte_1E5DD76BDA0 = v25;
  v27 = 0;
  if ( a4 > 0 )
  {
    v28 = a5 - 3;
    do
    {
      for ( i = 0; i < v27 + 3; ++i )
        sub_1E5DCDEE300(v22, v21, v23, v24, a7, 12);
      ++v27;
      --v28;
    }
    while ( v27 < a4 );
  }
  v30 = 0;
  v31 = (char *)qword_1E5DD76BD78;
  result = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(xmmword_1E5DD76BD80 - (_QWORD)qword_1E5DD76BD78) >> 4);
  if ( result )
  {
    v33 = (float)((float)((float)(a4 - 1) * v10) + v9) + 20.0;
    v34 = 0;
    v35 = -2078137563;
    v36 = _mm_load_si128((const __m128i *)&xmmword_1E5DD284050).m128i_u32[0];
    while ( 1 )
    {
      v37 = *(float *)&v31[v34 + 12] + 0.5;
      *(float *)&v31[v34 + 12] = v37;
      if ( v37 > 10.0 )
      {
        *(_DWORD *)&v31[v34 + 12] = 1092616192;
        v37 = 10.0;
      }
      v38 = v37 + *(float *)&v31[v34 + 4];
      *(float *)&v31[v34 + 4] = v38;
      v39 = *(float *)&v31[v34 + 8];
      if ( v39 != 0.0 )
        *(float *)&v31[v34] = (float)(v39 * 0.5) + *(float *)&v31[v34];
      v40 = (int)(float)((float)((float)(v38 - v9) + a6) / v12);
      if ( v40 >= 0 && v40 < a4 )
        break;
LABEL_58:
      if ( *(float *)&v31[v34 + 4] <= v33 )
      {
        sub_1E5DCDEE300(v35, v21, v23, v24, a8, 20);
        ++v30;
        v34 += 80;
        v53 = xmmword_1E5DD76BD80;
      }
      else
      {
        v49 = (int)(float)((float)(*(float *)&v31[v34] - a1) / v12);
        if ( v49 >= 0 && v49 < a5 )
          *(_DWORD *)(xmmword_1E5DD76E8A0 + 4LL * v49) = 1056964608;
        v50 = (char *)qword_1E5DD76BD78 + v34;
        v51 = (LPVOID *)xmmword_1E5DD76BD80;
        v52 = (LPVOID *)((char *)qword_1E5DD76BD78 + v34 + 80);
        if ( v52 != (LPVOID *)xmmword_1E5DD76BD80 )
        {
          do
          {
            *v50 = *(_DWORD *)v52;
            v50[1] = *((_DWORD *)v52 + 1);
            v50[2] = *((_DWORD *)v52 + 2);
            v50[3] = *((_DWORD *)v52 + 3);
            sub_1E5DCDF3540(v50 + 4, v52 + 2);
            v50 += 20;
            v52 += 10;
          }
          while ( v52 != v51 );
          v51 = (LPVOID *)xmmword_1E5DD76BD80;
        }
        sub_1E5DCC0E9C0((__int64)(v51 - 5));
        sub_1E5DCC0EC70(v51 - 7);
        v53 = xmmword_1E5DD76BD80 - 80;
        *(_QWORD *)&xmmword_1E5DD76BD80 = xmmword_1E5DD76BD80 - 80;
      }
      v31 = (char *)qword_1E5DD76BD78;
      result = 0xCCCCCCCCCCCCCCCDuLL * ((v53 - (__int64)qword_1E5DD76BD78) >> 4);
      v35 = -2078137563;
      if ( v30 >= result )
        return result;
    }
    v24 = 0;
    v41 = *(float *)&v31[v34];
    v42 = (float)(a6 + 5.0) + 3.0;
    while ( 1 )
    {
      if ( v42 <= COERCE_FLOAT(
                    COERCE_UNSIGNED_INT(
                      v41
                    - (float)((float)((float)((float)v24 * v12) + a1)
                            + (float)((float)((float)((float)a5 * v12) * 0.5)
                                    - (float)((float)((float)(v40 + 3) * v12) * 0.5))))
                  & v36)
        || v42 <= COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v38 + a6) - (float)((float)((float)v40 * v12) + v9)) & v36) )
      {
        goto LABEL_44;
      }
      v21 = v24 + a5 * v40;
      a9 = v21;
      v23 = 2
          * (*(_QWORD *)&v31[v34 + 64]
           & (0x100000001B3LL
            * (((unsigned __int64)v21 >> 24)
             ^ (0x100000001B3LL
              * (BYTE2(v21)
               ^ (0x100000001B3LL
                * ((unsigned __int8)((unsigned __int16)(v24 + a5 * v40) >> 8)
                 ^ (0x100000001B3LL * ((unsigned __int8)(v24 + a5 * v40) ^ 0xCBF29CE484222325uLL)))))))));
      v43 = *(_QWORD *)&v31[v34 + 40];
      v44 = *(_QWORD *)(v43
                      + 16
                      * (*(_QWORD *)&v31[v34 + 64]
                       & (0x100000001B3LL
                        * (((unsigned __int64)v21 >> 24)
                         ^ (0x100000001B3LL
                          * (BYTE2(v21)
                           ^ (0x100000001B3LL
                            * ((unsigned __int8)((unsigned __int16)(v24 + a5 * v40) >> 8)
                             ^ (0x100000001B3LL * ((unsigned __int8)(v24 + a5 * v40) ^ 0xCBF29CE484222325uLL)))))))))
                      + 8);
      if ( v44 != *(_QWORD *)&v31[v34 + 24] )
      {
        v45 = *(_QWORD *)(v43
                        + 16
                        * (*(_QWORD *)&v31[v34 + 64]
                         & (0x100000001B3LL
                          * (((unsigned __int64)(unsigned int)(v24 + a5 * v40) >> 24)
                           ^ (0x100000001B3LL
                            * ((unsigned __int8)((unsigned int)(v24 + a5 * v40) >> 16)
                             ^ (0x100000001B3LL
                              * ((unsigned __int8)((unsigned __int16)(v24 + a5 * v40) >> 8)
                               ^ (0x100000001B3LL * ((unsigned __int8)(v24 + a5 * v40) ^ 0xCBF29CE484222325uLL))))))))));
        if ( v21 == *(_DWORD *)(v44 + 16) )
          goto LABEL_41;
        while ( v44 != v45 )
        {
          v44 = *(_QWORD *)(v44 + 8);
          if ( v21 == *(_DWORD *)(v44 + 16) )
            goto LABEL_41;
        }
      }
      v44 = 0;
LABEL_41:
      if ( !v44 || v44 == *(_QWORD *)&v31[v34 + 24] )
      {
        sub_1E5DCDAE840((__int64)&v31[v34 + 16], (__int64)v56, (unsigned __int8 *)&a9);
        v46 = (float)-*(float *)&v31[v34 + 12] * 0.5;
        *(float *)&v31[v34 + 12] = v46;
        if ( COERCE_FLOAT(LODWORD(v46) & v36) < 1.0 )
          *(_DWORD *)&v31[v34 + 12] = 1065353216;
        if ( (int)sub_1E5DD0C241C() % 100 >= 50 )
          v47 = 1.0;
        else
          v47 = -1.0;
        *(float *)&v31[v34] = (float)(v47 * a6) + *(float *)&v31[v34];
        *(float *)&v31[v34 + 4] = *(float *)&v31[v34 + 4] - a6;
        if ( *(float *)&v31[v34 + 8] == 0.0
          || (LODWORD(v23) = sub_1E5DD0C241C(),
              v21 = (int)v23 / 100,
              v35 = 100 * ((int)v23 / 100),
              LODWORD(v23) = (int)v23 % 100,
              (int)v23 < 50) )
        {
          v48 = sub_1E5DD0C241C();
          v21 = v48 / 100;
          v35 = 100 * (v48 / 100);
          LODWORD(v23) = v48 % 100;
          if ( v48 % 100 >= 20 )
          {
            if ( (int)v23 >= 40 )
              *(_DWORD *)&v31[v34 + 8] = 0;
            else
              *(_DWORD *)&v31[v34 + 8] = 1065353216;
          }
          else
          {
            *(_DWORD *)&v31[v34 + 8] = -1082130432;
          }
        }
        goto LABEL_58;
      }
      v35 = -2078137563;
LABEL_44:
      if ( ++v24 >= v40 + 3 )
        goto LABEL_58;
    }
  }
  return result;
}

