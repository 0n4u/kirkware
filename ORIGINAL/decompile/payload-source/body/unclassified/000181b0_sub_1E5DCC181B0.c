// RVA 0x181b0  size 1342 B  kind function
// class -
// symbol sub_1E5DCC181B0  category unclassified
// body is Hex-Rays output, unmodified: 000181b0.c
// RVA 0x181B0  EA 0x1E5DCC181B0  size 1342
// name sub_1E5DCC181B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCC181B0(int a1, unsigned int a2)
{
  int v2; // r10d
  int v3; // r8d
  int v4; // r14d
  bool v5; // r12
  unsigned int v6; // r9d
  unsigned int v7; // ebx
  int v8; // ecx
  __int64 v9; // rbp
  unsigned int v10; // eax
  bool v11; // r15
  char v12; // si
  char v13; // di
  __int64 v14; // r13
  __int64 v15; // rbx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // r10
  unsigned __int64 v18; // rbp
  unsigned __int64 v19; // rbx
  int v20; // r9d
  unsigned __int64 v21; // r8
  __int64 v22; // rdx
  unsigned __int64 v23; // r11
  unsigned int v24; // r8d
  unsigned int i; // r11d
  bool v26; // zf
  unsigned int v27; // r11d
  unsigned int v28; // ebp
  bool v29; // r8
  char v30; // cl
  unsigned int j; // r8d
  unsigned int v33; // [rsp+80h] [rbp+8h]
  unsigned int v34; // [rsp+90h] [rbp+18h]
  __int64 v35; // [rsp+98h] [rbp+20h]
  __int64 v36; // [rsp+98h] [rbp+20h]

  v2 = a1;
  v3 = -151;
  if ( a2 )
  {
    v3 = a2 - 152;
    a1 |= 0x800000u;
  }
  v4 = 0;
  v5 = (a1 & 1) == 0;
  v6 = 4 * a1;
  v7 = 4 * a1 + 2;
  v34 = v7;
  if ( v2 || (v8 = 0, a2 <= 1) )
    v8 = 1;
  v9 = v7;
  v10 = v6 - v8 - 1;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v35 = v7;
  if ( v3 >= 0 )
  {
    v14 = (unsigned int)(78913 * v3) >> 18;
    v15 = (unsigned int)qword_1E5DD244F40[v14];
    v16 = HIDWORD(qword_1E5DD244F40[v14]);
    v17 = (v6 * v16 + (((unsigned __int64)v6 * v15) >> 32)) >> ((unsigned __int8)v14
                                                              + (unsigned __int8)((unsigned int)(1217359 * v14) >> 19)
                                                              - (unsigned __int8)v3
                                                              + 27);
    v18 = (v16 * v35 + ((unsigned __int64)(v15 * v9) >> 32)) >> ((unsigned __int8)v14
                                                               + (unsigned __int8)((unsigned int)(1217359 * v14) >> 19)
                                                               - (unsigned __int8)v3
                                                               + 27);
    v19 = (v10 * v16 + (((unsigned __int64)v10 * v15) >> 32)) >> ((unsigned __int8)v14
                                                                + (unsigned __int8)((unsigned int)(1217359 * v14) >> 19)
                                                                - (unsigned __int8)v3
                                                                + 27);
    if ( !(_DWORD)v14 )
      goto LABEL_11;
    if ( ((int)v18 - 1) / 0xAu <= (unsigned int)v19 / 0xA )
      v13 = (unsigned int)((v6 * HIDWORD(qword_1E5DD244F40[(unsigned int)(v14 - 1)])
                          + ((v6 * (unsigned __int64)(unsigned int)qword_1E5DD244F40[(unsigned int)(v14 - 1)]) >> 32)) >> ((unsigned __int8)v14 + (unsigned __int8)((unsigned int)(1217359 * (v14 - 1)) >> 19) - (unsigned __int8)v3 + 26))
          % 0xA;
    if ( (unsigned int)v14 <= 9 )
    {
LABEL_11:
      if ( v6 == 5 * (v6 / 5) )
      {
        v12 = sub_1E5DCC18170(v6, v14);
        v20 = 0;
        goto LABEL_26;
      }
      if ( v5 )
        v11 = sub_1E5DCC18170(v6 - v8 - 1, v14);
      else
        LODWORD(v18) = v18 - sub_1E5DCC18170(v34, v14);
    }
LABEL_25:
    v20 = 0;
    if ( v11 )
      goto LABEL_30;
    goto LABEL_26;
  }
  v33 = (unsigned int)(-732923 * v3) >> 20;
  LODWORD(v14) = v33 + v3;
  v36 = -(v33 + v3);
  v21 = qword_1E5DD2470F0[v36];
  v22 = (unsigned int)v21;
  v21 >>= 32;
  v23 = (v21 * v7 + ((v22 * (unsigned __int64)v7) >> 32)) >> ((unsigned __int8)v33
                                                            - (unsigned __int8)((unsigned int)(-1217359 * v14) >> 19)
                                                            + 28);
  v17 = (v6 * v21 + ((v6 * (unsigned __int64)(unsigned int)v22) >> 32)) >> ((unsigned __int8)v33
                                                                          - (unsigned __int8)((unsigned int)(-1217359 * v14) >> 19)
                                                                          + 28);
  LODWORD(v18) = v23;
  v19 = ((((unsigned __int64)v10 * v22) >> 32) + v21 * v10) >> ((unsigned __int8)v33
                                                              - (unsigned __int8)((unsigned int)(-1217359 * v14) >> 19)
                                                              + 28);
  if ( !v33 )
    goto LABEL_22;
  if ( ((int)v23 - 1) / 0xAu <= (unsigned int)v19 / 0xA )
    v13 = (unsigned int)((v6 * HIDWORD(qword_1E5DD2470F0[(unsigned int)(v36 + 1)])
                        + ((v6 * (unsigned __int64)(unsigned int)qword_1E5DD2470F0[(unsigned int)(v36 + 1)]) >> 32)) >> ((unsigned __int8)v33 - (unsigned __int8)((unsigned int)(-1217359 * v14 + 1217359) >> 19) + 27))
        % 0xA;
  if ( v33 <= 1 )
  {
LABEL_22:
    v11 = v8;
    v12 = 1;
    if ( !v5 )
    {
      LODWORD(v23) = v23 - 1;
      v11 = 0;
    }
    LODWORD(v18) = v23;
    goto LABEL_25;
  }
  if ( v33 >= 0x1F )
    goto LABEL_25;
  v26 = (((1 << (v33 - 1)) - 1) & v6) == 0;
  v20 = 0;
  v12 = v26;
LABEL_26:
  if ( !v12 )
  {
    v24 = (unsigned int)v19 / 0xA;
    for ( i = (unsigned int)v18 / 0xA; i > v24; i /= 0xAu )
    {
      LODWORD(v19) = v24;
      ++v20;
      v13 = (unsigned int)v17 % 0xA;
      LODWORD(v17) = (unsigned int)v17 / 0xA;
      v24 /= 0xAu;
    }
    v26 = (_DWORD)v17 == (_DWORD)v19;
    goto LABEL_46;
  }
LABEL_30:
  v27 = (unsigned int)v19 / 0xA;
  v28 = (unsigned int)v18 / 0xA;
  if ( v28 > (unsigned int)v19 / 0xA )
  {
    do
    {
      v29 = 0;
      v26 = (_DWORD)v19 == 10 * v27;
      v30 = 0;
      LODWORD(v19) = v27;
      if ( v26 )
        v29 = v11;
      v11 = v29;
      if ( !v13 )
        v30 = v12;
      v12 = v30;
      ++v20;
      v13 = (unsigned int)v17 % 0xA;
      LODWORD(v17) = (unsigned int)v17 / 0xA;
      v27 /= 0xAu;
      v28 /= 0xAu;
    }
    while ( v28 > v27 );
  }
  if ( v11 )
  {
    for ( j = (unsigned int)v19 / 0xA; (_DWORD)v19 == 10 * j; j /= 0xAu )
    {
      LODWORD(v19) = j;
      ++v20;
      v12 &= v13 == 0;
      v13 = (unsigned int)v17 % 0xA;
      LODWORD(v17) = (unsigned int)v17 / 0xA;
    }
  }
  if ( v12 )
  {
    if ( v13 == 5 )
    {
      v13 = 5;
      if ( (v17 & 1) == 0 )
        v13 = 4;
    }
  }
  if ( (_DWORD)v17 == (_DWORD)v19 )
  {
    if ( !v5 )
      goto LABEL_48;
    v26 = !v11;
LABEL_46:
    if ( !v26 )
      goto LABEL_47;
LABEL_48:
    v4 = 1;
    return (unsigned int)(v4 + v17) | ((unsigned __int64)(unsigned int)(v20 + v14) << 32);
  }
LABEL_47:
  if ( (unsigned __int8)v13 >= 5u )
    goto LABEL_48;
  return (unsigned int)(v4 + v17) | ((unsigned __int64)(unsigned int)(v20 + v14) << 32);
}

