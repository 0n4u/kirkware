// RVA 0x2823f0  size 738 B  kind function
// class -
// symbol sub_1E5DCE823F0  category unknown
// body is Hex-Rays output, unmodified: 002823f0.c
// RVA 0x2823F0  EA 0x1E5DCE823F0  size 738
// name sub_1E5DCE823F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DCE823F0(unsigned __int8 *a1, int a2, char a3, double a4, unsigned int a5, float a6)
{
  __int128 v6; // xmm6
  unsigned int v8; // ebx
  unsigned __int8 *v9; // rdx
  unsigned __int8 i; // r9
  int v11; // ebx
  __int64 v12; // rbp
  unsigned __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rcx
  _QWORD *v19; // rsi
  __int64 v20; // rcx
  _QWORD *v21; // rdi
  __int64 v22; // r8
  _QWORD *v23; // rax
  char v24[16]; // [rsp+20h] [rbp-48h] BYREF
  int v25; // [rsp+70h] [rbp+8h] BYREF
  int v26; // [rsp+74h] [rbp+Ch]
  int v27; // [rsp+78h] [rbp+10h]

  v27 = a2;
  v6 = *(_OWORD *)&a4;
  v8 = -1;
  v9 = a1 + 1;
  for ( i = *a1; i; ++v9 )
  {
    if ( i == 35 && *v9 == 35 && v9[1] == 35 )
      v8 = -1;
    v8 = dword_1E5DD256440[i ^ (unsigned __int64)(unsigned __int8)v8] ^ (v8 >> 8);
    i = *v9;
  }
  v11 = ~v8;
  v27 = v11;
  v12 = 0;
  if ( dword_1E5DD76EDD0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76EDD0);
    if ( dword_1E5DD76EDD0 == -1 )
    {
      v19 = (_QWORD *)sub_1E5DD09BEE4(24);
      *v19 = v19;
      v19[1] = v19;
      qword_1E5DD76EDE8 = (__int64)v19;
      qword_1E5DD76EDF8 = 0;
      xmmword_1E5DD76EE00 = 0;
      qword_1E5DD76EE10 = 7;
      qword_1E5DD76EE18 = 8;
      dword_1E5DD76EDE0 = 1065353216;
      v21 = (_QWORD *)sub_1E5DD09BEE4(128);
      v22 = (*((_QWORD *)&xmmword_1E5DD76EE00 + 1) - qword_1E5DD76EDF8) >> 3;
      if ( v22 )
        sub_1E5DCC11350(v20, (void *)qword_1E5DD76EDF8, v22);
      qword_1E5DD76EDF8 = (__int64)v21;
      v23 = v21 + 16;
      *(_QWORD *)&xmmword_1E5DD76EE00 = v21 + 16;
      *((_QWORD *)&xmmword_1E5DD76EE00 + 1) = v21 + 16;
      do
        *v21++ = v19;
      while ( v21 != v23 );
      sub_1E5DD09C278(sub_1E5DD18C370);
      sub_1E5DD09BDFC(&dword_1E5DD76EDD0);
    }
  }
  v13 = 0x100000001B3LL
      * (HIBYTE(v27)
       ^ (0x100000001B3LL
        * (BYTE2(v27)
         ^ (0x100000001B3LL * (BYTE1(v27) ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL)))))));
  v14 = *(_QWORD *)(qword_1E5DD76EDF8 + 16 * (qword_1E5DD76EE10 & v13) + 8);
  if ( v14 != qword_1E5DD76EDE8 )
  {
    if ( v11 == *(_DWORD *)(v14 + 16) )
      goto LABEL_14;
    while ( v14 != *(_QWORD *)(qword_1E5DD76EDF8
                             + 16
                             * (qword_1E5DD76EE10
                              & (0x100000001B3LL
                               * (HIBYTE(v27)
                                ^ (0x100000001B3LL
                                 * (BYTE2(v27)
                                  ^ (0x100000001B3LL
                                   * (BYTE1(v27) ^ (0x100000001B3LL * ((unsigned __int8)v11 ^ 0xCBF29CE484222325uLL)))))))))) )
    {
      v14 = *(_QWORD *)(v14 + 8);
      if ( v11 == *(_DWORD *)(v14 + 16) )
        goto LABEL_14;
    }
  }
  v14 = 0;
LABEL_14:
  v15 = qword_1E5DD76EDE8;
  if ( v14 )
    v15 = v14;
  if ( v15 == qword_1E5DD76EDE8 )
  {
    v25 = v11;
    v26 = LODWORD(a4);
    sub_1E5DCE83770(v14, v24, &v25);
    v16 = 2 * (qword_1E5DD76EE10 & v13);
    v17 = *(_QWORD *)(qword_1E5DD76EDF8 + 8 * v16 + 8);
    v15 = qword_1E5DD76EDE8;
    if ( v17 != qword_1E5DD76EDE8 )
    {
      if ( v11 == *(_DWORD *)(v17 + 16) )
      {
LABEL_21:
        v12 = v17;
      }
      else
      {
        while ( v17 != *(_QWORD *)(qword_1E5DD76EDF8 + 8 * v16) )
        {
          v17 = *(_QWORD *)(v17 + 8);
          if ( v11 == *(_DWORD *)(v17 + 16) )
            goto LABEL_21;
        }
      }
    }
    if ( v12 )
      v15 = v12;
  }
  if ( a3 )
    v6 = a5;
  *(float *)&v6 = (float)((float)(*(float *)&v6 - *(float *)(v15 + 20))
                        * (float)((float)(1.0 - *(float *)(qword_1E5DD3EA8C8 + 24)) * a6))
                + *(float *)(v15 + 20);
  *(_DWORD *)(v15 + 20) = v6;
  return (__m128)v6;
}

