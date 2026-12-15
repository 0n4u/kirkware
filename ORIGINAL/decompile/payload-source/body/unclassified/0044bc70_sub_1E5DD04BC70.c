// RVA 0x44bc70  size 1320 B  kind function
// class -
// symbol sub_1E5DD04BC70  category unclassified
// body is Hex-Rays output, unmodified: 0044bc70.c
// RVA 0x44BC70  EA 0x1E5DD04BC70  size 1320
// name sub_1E5DD04BC70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD04BC70(__int64 a1, unsigned int *a2, unsigned __int8 *a3)
{
  unsigned int v4; // esi
  unsigned int v5; // ecx
  unsigned int *v6; // rdi
  unsigned int v7; // eax
  int v8; // r12d
  int v9; // r15d
  int v10; // r14d
  int v11; // r13d
  _BYTE *v12; // r11
  __int64 v13; // rbx
  __int64 v14; // r10
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  _BYTE *v18; // r9
  __int64 v19; // r11
  unsigned int v20; // edx
  int v21; // r10d
  int v22; // eax
  unsigned __int8 v23; // al
  unsigned int v24; // edx
  int v25; // r10d
  int v26; // eax
  _BYTE *v27; // rdi
  __int64 v28; // rbx
  __int16 v29; // r11
  __int16 v30; // dx
  __int16 v31; // ax
  unsigned __int16 v32; // r10
  __int16 v33; // cx
  unsigned __int16 v34; // r11
  unsigned __int16 v35; // dx
  __int64 v36; // r9
  unsigned __int64 v37; // rdx
  __int64 v38; // rax
  char v39; // cl
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rax
  char v42; // al
  char v43; // cl
  unsigned __int64 v44; // rax
  _BYTE *v46; // r9
  __int64 v47; // rbx
  unsigned __int16 v48; // dx
  unsigned __int16 v49; // r11
  unsigned __int16 v50; // r10
  unsigned int v51; // edx
  unsigned __int8 v52; // al
  __int16 v53; // cx
  __int16 v54; // dx
  __int16 v55; // r11
  __int16 v56; // r10
  __int16 v57; // ax
  unsigned __int16 v58; // dx
  unsigned __int16 v59; // r11
  unsigned __int16 v60; // r10
  unsigned int v61; // edx
  __int64 v62; // [rsp+0h] [rbp-48h]
  unsigned int v64; // [rsp+68h] [rbp+20h]

  v4 = 0;
  v5 = *((unsigned __int8 *)a2 + 16);
  v6 = a2;
  if ( (v5 & 3) != 2 )
    return v4;
  v7 = *a2;
  v8 = *(unsigned __int16 *)(a1 + 1012);
  v9 = *(unsigned __int16 *)(a1 + 1010);
  v10 = 0x8000 - v8 - v9;
  v11 = (v5 >> 2) & 1;
  v64 = *a2;
  if ( *((_BYTE *)a2 + 17) == 8 )
  {
    if ( *(_QWORD *)(a1 + 728) && *(_QWORD *)(a1 + 736) )
    {
      v12 = a3;
      if ( v7 )
      {
        v13 = v7;
        do
        {
          v14 = *a3;
          v15 = a3[1];
          v16 = a3[2];
          a3 += 3;
          if ( (_BYTE)v14 == (_BYTE)v15 && (_BYTE)v14 == (_BYTE)v16 )
          {
            v17 = *(_QWORD *)(a1 + 712);
            if ( v17 )
              LOBYTE(v14) = *(_BYTE *)(v14 + v17);
          }
          else
          {
            v4 |= 1u;
            LOBYTE(v14) = *(_BYTE *)(((unsigned __int64)(v8 * *(unsigned __int8 *)(v15 + *(_QWORD *)(a1 + 736))
                                                       + v10 * *(unsigned __int8 *)(v16 + *(_QWORD *)(a1 + 736))
                                                       + v9
                                                       * (unsigned int)*(unsigned __int8 *)(v14 + *(_QWORD *)(a1 + 736))
                                                       + 0x4000) >> 15)
                                   + *(_QWORD *)(a1 + 728));
          }
          *v12++ = v14;
          if ( v11 )
            *v12++ = *a3++;
          --v13;
        }
        while ( v13 );
      }
    }
    else
    {
      v18 = a3;
      if ( v7 )
      {
        v19 = *a2;
        if ( v11 )
        {
          do
          {
            v20 = *a3;
            v21 = a3[1];
            v22 = a3[2];
            if ( (_BYTE)v20 != (_BYTE)v21 || (_BYTE)v20 != (_BYTE)v22 )
            {
              v4 |= 1u;
              v20 = (v8 * v21 + v10 * v22 + v9 * v20) >> 15;
            }
            *v18 = v20;
            v23 = a3[3];
            a3 += 4;
            v18[1] = v23;
            v18 += 2;
            --v19;
          }
          while ( v19 );
        }
        else
        {
          do
          {
            v24 = *a3;
            v25 = a3[1];
            v26 = a3[2];
            a3 += 3;
            if ( (_BYTE)v24 != (_BYTE)v25 || (_BYTE)v24 != (_BYTE)v26 )
            {
              v4 |= 1u;
              v24 = (v8 * v25 + v10 * v26 + v9 * v24) >> 15;
            }
            *v18++ = v24;
            --v19;
          }
          while ( v19 );
        }
      }
    }
    goto LABEL_42;
  }
  if ( !*(_QWORD *)(a1 + 752) || !*(_QWORD *)(a1 + 744) )
  {
    v46 = a3;
    if ( v7 )
    {
      v47 = *a2;
      if ( v11 )
      {
        do
        {
          v48 = _byteswap_ushort(*(_WORD *)a3);
          v49 = _byteswap_ushort(*((_WORD *)a3 + 1));
          v50 = _byteswap_ushort(*((_WORD *)a3 + 2));
          if ( v48 != v49 || v48 != v50 )
            v4 |= 1u;
          v51 = (v8 * v49 + v10 * v50 + 0x4000 + v9 * (unsigned int)v48) >> 15;
          *v46 = BYTE1(v51);
          v46[1] = v51;
          v46[2] = a3[6];
          v52 = a3[7];
          a3 += 8;
          v46[3] = v52;
          v46 += 4;
          --v47;
        }
        while ( v47 );
      }
      else
      {
        do
        {
          v53 = a3[1];
          v54 = *a3;
          v55 = a3[2];
          v56 = a3[4];
          v57 = a3[5];
          a3 += 6;
          v58 = v53 | (v54 << 8);
          v59 = *(a3 - 3) | (unsigned __int16)(v55 << 8);
          v60 = v57 | (v56 << 8);
          if ( v58 != v59 || v58 != v60 )
            v4 |= 1u;
          v61 = (v8 * v59 + v10 * v60 + 0x4000 + v9 * (unsigned int)v58) >> 15;
          *v46 = BYTE1(v61);
          v46[1] = v61;
          v46 += 2;
          --v47;
        }
        while ( v47 );
      }
    }
    goto LABEL_42;
  }
  v27 = a3;
  if ( v7 )
  {
    v28 = *a2;
    v62 = v28;
    while ( 1 )
    {
      v29 = a3[2];
      v30 = a3[4];
      v31 = a3[5];
      v32 = _byteswap_ushort(*(_WORD *)a3);
      v33 = a3[3];
      a3 += 6;
      v34 = v33 | (v29 << 8);
      v35 = v31 | (v30 << 8);
      if ( v32 != v34 || v32 != v35 )
        break;
      v36 = *(_QWORD *)(a1 + 720);
      if ( v36 )
      {
        v37 = (unsigned __int64)v32 >> 8;
        v38 = *(_QWORD *)(v36 + 8 * ((unsigned __int64)(unsigned __int8)v32 >> *(_BYTE *)(a1 + 704)));
LABEL_37:
        v32 = *(_WORD *)(v38 + 2 * v37);
      }
      *v27 = HIBYTE(v32);
      v27[1] = v32;
      v27 += 2;
      if ( v11 )
      {
        *v27 = *a3;
        v27[1] = a3[1];
        v27 += 2;
        a3 += 2;
      }
      v62 = --v28;
      if ( !v28 )
        goto LABEL_41;
    }
    v39 = *(_WORD *)(a1 + 704);
    v28 = v62;
    v40 = (unsigned __int16)((v10
                            * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 752)
                                                              + 8 * ((unsigned __int64)(unsigned __int8)v35 >> v39))
                                                  + 2 * ((unsigned __int64)v35 >> 8))
                            + v8
                            * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 752)
                                                              + 8 * ((unsigned __int64)(unsigned __int8)v34 >> v39))
                                                  + 2 * ((unsigned __int64)v34 >> 8))
                            + v9
                            * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 752)
                                                                            + 8
                                                                            * ((unsigned __int64)(unsigned __int8)v32 >> v39))
                                                                + 2 * ((unsigned __int64)v32 >> 8))
                            + 0x4000) >> 15);
    v41 = (unsigned __int64)(unsigned __int8)v40 >> v39;
    v37 = v40 >> 8;
    v4 |= 1u;
    v38 = *(_QWORD *)(*(_QWORD *)(a1 + 744) + 8 * v41);
    goto LABEL_37;
  }
LABEL_41:
  v6 = a2;
LABEL_42:
  *((_BYTE *)v6 + 18) -= 2;
  v42 = *((_BYTE *)v6 + 18);
  v43 = *((_BYTE *)v6 + 17);
  *((_BYTE *)v6 + 16) &= ~2u;
  v44 = (unsigned __int8)(v42 * v43);
  *((_BYTE *)v6 + 19) = v44;
  if ( (unsigned __int8)v44 >= 8u )
  {
    *((_QWORD *)v6 + 1) = v64 * (v44 >> 3);
    return v4;
  }
  *((_QWORD *)v6 + 1) = (v64 * v44 + 7) >> 3;
  return v4;
}

