// RVA 0x3daba0  size 1588 B  kind function
// class -
// symbol sub_1E5DCFDABA0  category unclassified
// body is Hex-Rays output, unmodified: 003daba0.c
// RVA 0x3DABA0  EA 0x1E5DCFDABA0  size 1588
// name sub_1E5DCFDABA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDABA0(__int64 a1, __int64 *a2, int a3, __int64 a4)
{
  __int64 v4; // r12
  __int64 v7; // r13
  char *v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rax
  int v11; // edi
  __int64 v12; // rcx
  int v13; // r14d
  __m128i *v14; // rsi
  int v15; // edx
  unsigned __int64 v16; // r10
  int v17; // ebx
  unsigned __int64 v18; // r9
  __m128i v19; // xmm2
  __m128i v20; // xmm3
  unsigned __int64 v21; // xmm0_8
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // xmm2_8
  int v24; // r11d
  int v25; // r14d
  int v26; // r15d
  int v27; // eax
  int v28; // r13d
  int v29; // ebx
  int v30; // eax
  int v31; // r14d
  __int32 v32; // ecx
  __int32 v33; // ecx
  int v34; // ecx
  char v35; // r10
  int v36; // eax
  __int64 v37; // rax
  int *v38; // r9
  int v39; // edx
  int v40; // ecx
  __int64 v41; // xmm0_8
  int v42; // edx
  int v43; // ecx
  int v44; // edx
  char *v45; // rcx
  __int64 v46; // rax
  int v47; // eax
  int v48; // r14d
  int v49; // r15d
  int v50; // eax
  char v51; // di
  char *v52; // r14
  __int64 v53; // rbx
  bool v54; // zf
  int v55; // r13d
  __int64 v56; // rsi
  __int64 v57; // r15
  char *v58; // rdx
  int v60; // eax
  int v61; // ecx
  int v62; // eax
  int v63; // ecx
  int v64; // ecx
  char v65; // dl
  char v66; // cl
  char *v67; // rdx
  int v68; // eax
  int v69; // ecx
  int v70; // eax
  int v71; // ecx
  int v72; // ecx
  char v73; // dl
  char v74; // cl
  int v75; // [rsp+20h] [rbp-59h]
  int v76; // [rsp+24h] [rbp-55h]
  int v77; // [rsp+28h] [rbp-51h]
  __int64 v78; // [rsp+30h] [rbp-49h] BYREF
  int v79; // [rsp+38h] [rbp-41h]
  int v80; // [rsp+40h] [rbp-39h]
  char *v81; // [rsp+48h] [rbp-31h]
  unsigned __int64 v82; // [rsp+50h] [rbp-29h]
  __int64 v83; // [rsp+58h] [rbp-21h]
  int v84; // [rsp+60h] [rbp-19h]
  int v85; // [rsp+68h] [rbp-11h]
  int v86; // [rsp+6Ch] [rbp-Dh]
  __int64 v87; // [rsp+70h] [rbp-9h]
  __int64 v88; // [rsp+78h] [rbp-1h]
  __int64 v89; // [rsp+80h] [rbp+7h]
  __int64 v90; // [rsp+88h] [rbp+Fh]
  __int64 v91; // [rsp+90h] [rbp+17h]
  unsigned int v93; // [rsp+E8h] [rbp+6Fh] BYREF
  int v94; // [rsp+F0h] [rbp+77h]

  v94 = a3;
  LODWORD(v4) = 0;
  v87 = 0;
  v93 = 0;
  v7 = a1;
  v90 = 0;
  v8 = nullptr;
  v80 = a3 << 16;
  if ( a2 && a4 && (unsigned int)(a3 - 2) <= 0x1E && (v9 = *a2, (v90 = v9) != 0) )
  {
    v8 = (char *)sub_1E5DCF7CC10(v9, 12 * *(_DWORD *)(a4 + 4) * *(_DWORD *)a4, (int *)&v93);
    v81 = v8;
    if ( !v93 )
    {
      v10 = a2[1];
      v11 = *(_DWORD *)(a4 + 4);
      v12 = *(_QWORD *)(a4 + 16);
      v13 = *(_DWORD *)a4;
      v88 = v10;
      v77 = v11;
      v75 = v13;
      v89 = v12;
      if ( v11 && v13 )
      {
        if ( v10 )
        {
          while ( 1 )
          {
            v14 = *(__m128i **)(v10 + 8);
            if ( !v14 )
              goto LABEL_79;
            do
            {
              v15 = 0;
              LODWORD(v16) = 0;
              v17 = 0;
              LODWORD(v18) = 0;
              v19 = *v14;
              v20 = v14[1];
              switch ( v14[2].m128i_i32[0] )
              {
                case 1:
                  v15 = (int)*v14;
                  v22 = HIDWORD(v19.m128i_i64[0]);
                  LODWORD(v16) = HIDWORD(v14->m128i_i64[0]);
                  v17 = v15;
LABEL_30:
                  LODWORD(v18) = v22;
                  goto LABEL_31;
                case 2:
                  v15 = (int)v14[1];
                  v17 = v15;
                  LODWORD(v16) = HIDWORD(v14[1].m128i_i64[0]);
                  LODWORD(v18) = v16;
                  break;
                case 3:
                  v21 = _mm_srli_si128(v20, 8).m128i_u64[0];
                  v17 = v21;
                  v15 = v21;
                  v18 = HIDWORD(v21);
                  if ( v20.m128i_i32[0] < (int)v21 )
                    v15 = (int)v14[1];
                  if ( v20.m128i_i32[0] > (int)v21 )
                    v17 = (int)v14[1];
                  v16 = HIDWORD(v20.m128i_i64[0]);
                  if ( v20.m128i_i32[1] >= SHIDWORD(v21) )
                  {
                    LODWORD(v16) = HIDWORD(v21);
                    if ( v20.m128i_i32[1] > SHIDWORD(v21) )
                      LODWORD(v18) = HIDWORD(v14[1].m128i_i64[0]);
                  }
                  break;
                default:
                  goto LABEL_39;
              }
              if ( v19.m128i_i32[0] < v15 )
                v15 = (int)*v14;
              if ( v19.m128i_i32[0] > v17 )
                v17 = (int)*v14;
              v22 = HIDWORD(v19.m128i_i64[0]);
              if ( v19.m128i_i32[1] < (int)v16 )
                LODWORD(v16) = HIDWORD(v14->m128i_i64[0]);
              if ( v19.m128i_i32[1] > (int)v18 )
                goto LABEL_30;
LABEL_31:
              v23 = _mm_srli_si128(v19, 8).m128i_u64[0];
              if ( (int)v23 < v15 )
                v15 = v23;
              if ( (int)v23 > v17 )
                v17 = v23;
              if ( SHIDWORD(v23) < (int)v16 )
                LODWORD(v16) = HIDWORD(v23);
              if ( SHIDWORD(v23) > (int)v18 )
                LODWORD(v18) = HIDWORD(v23);
LABEL_39:
              v24 = (v15 - 63) / 64 - v94;
              v85 = v24;
              v25 = v94 + (v17 + 63) / 64;
              v76 = v25;
              v26 = ((int)v16 - 63) / 64 - v94;
              v27 = ((int)v18 + 63) / 64 + v94;
              v86 = v27;
              if ( v26 < v27 )
              {
                v28 = (v26 << 6) + 32;
                while ( 1 )
                {
                  v29 = v24;
                  if ( v24 < v25 )
                    break;
LABEL_76:
                  ++v26;
                  v28 += 64;
                  if ( v26 >= v27 )
                    goto LABEL_77;
                }
                v30 = v76;
                v31 = (v24 << 6) + 32;
                while ( 2 )
                {
                  v82 = 0;
                  v78 = 0x7FFFFFFF;
                  v79 = 0;
                  if ( v29 >= 0 && v29 < v11 && v28 >= 32 && v26 < v75 )
                  {
                    v32 = v14[2].m128i_i32[0];
                    v82 = __PAIR64__(v28, v31);
                    v33 = v32 - 1;
                    if ( v33 )
                    {
                      v34 = v33 - 1;
                      if ( v34 )
                      {
                        if ( v34 != 1 )
                        {
                          v8 = v81;
                          goto LABEL_91;
                        }
                        sub_1E5DCFDA590(v14->m128i_i64, v82, (__int64)&v78);
                      }
                      else
                      {
                        sub_1E5DCFDA230(v14->m128i_i64, v82, (__int64)&v78);
                      }
                    }
                    else
                    {
                      sub_1E5DCFDA9D0(v14->m128i_i64, v82, (__int64)&v78);
                    }
                    v35 = v79;
                    v93 = 0;
                    if ( *(_DWORD *)a1 == 1 )
                    {
                      v35 = -(char)v79;
                      LOBYTE(v79) = -(char)v79;
                    }
                    if ( (int)v78 <= v80 )
                    {
                      if ( *(_BYTE *)(a1 + 5) )
                        v36 = v26;
                      else
                        v36 = v75 - v26 - 1;
                      v37 = (unsigned int)(v29 + v11 * v36);
                      v38 = (int *)&v81[12 * v37];
                      if ( *((_BYTE *)v38 + 8) )
                      {
                        v39 = *v38;
                        v40 = *v38 - v78;
                        if ( v40 < 0 )
                          v40 = v78 - v39;
                        if ( v40 <= 32 )
                        {
                          v41 = *(_QWORD *)v38;
                          v91 = *(_QWORD *)v38;
                          v42 = -HIDWORD(v78);
                          if ( SHIDWORD(v78) > 0 )
                            v42 = HIDWORD(v78);
                          v43 = -HIDWORD(v91);
                          if ( SHIDWORD(v91) > 0 )
                            v43 = HIDWORD(v91);
                          if ( v43 <= v42 )
                          {
                            *(_WORD *)((char *)&v84 + 1) = *(_WORD *)((char *)&v79 + 1);
                            HIBYTE(v84) = HIBYTE(v79);
                            v83 = v78;
                            v41 = v78;
                            LOBYTE(v84) = v35;
                            v44 = v84;
                          }
                          else
                          {
                            v44 = v38[2];
                            v84 = v44;
                            v83 = v41;
                          }
                          v45 = v81;
                          v46 = 3 * v37;
                          v11 = v77;
                          *(_QWORD *)&v81[4 * v46] = v41;
                          *(_DWORD *)&v45[4 * v46 + 8] = v44;
                          goto LABEL_73;
                        }
                        if ( v39 <= (int)v78 )
                          goto LABEL_73;
                      }
                      v47 = v79;
                      *(_QWORD *)v38 = v78;
                      v38[2] = v47;
                    }
LABEL_73:
                    v30 = v76;
                  }
                  ++v29;
                  v31 += 64;
                  if ( v29 >= v30 )
                  {
                    v25 = v76;
                    v24 = v85;
                    v27 = v86;
                    goto LABEL_76;
                  }
                  continue;
                }
              }
LABEL_77:
              v14 = (__m128i *)v14[2].m128i_i64[1];
            }
            while ( v14 );
            v10 = v88;
LABEL_79:
            v10 = *(_QWORD *)(v10 + 16);
            v88 = v10;
            if ( !v10 )
            {
              v7 = a1;
              v13 = v75;
              v8 = v81;
              break;
            }
          }
        }
        if ( v13 > 0 )
        {
          v48 = *(_DWORD *)(v7 + 8);
          v49 = v77;
          v50 = v75;
          do
          {
            v51 = -1;
            if ( v48 )
            {
              v51 = 1;
              if ( v48 < 0 )
                v51 = -1;
            }
            if ( v49 > 0 )
            {
              v52 = v81;
              v53 = (unsigned int)(v49 * v4);
              v54 = *(_BYTE *)(v7 + 4) == 0;
              v55 = v80;
              v56 = (unsigned int)v49;
              v57 = v89;
              if ( v54 )
              {
                do
                {
                  v67 = &v52[12 * v53];
                  if ( v67[8] )
                    v51 = v52[12 * v53 + 8];
                  else
                    *(_DWORD *)v67 = v55;
                  v68 = *(_DWORD *)v67;
                  if ( *(_DWORD *)v67 > v55 )
                    v68 = v55;
                  v69 = v68 * v51;
                  *(_DWORD *)v67 = v69;
                  v70 = sub_1E5DCF753E0(v69, v55);
                  v71 = -v70;
                  if ( v70 > 0 )
                    v71 = v70;
                  v72 = v71 >> 9;
                  if ( v70 <= 0 )
                  {
                    if ( v70 < 0 && v72 > 128 )
                      LOBYTE(v72) = 0x80;
                  }
                  else if ( v72 > 127 )
                  {
                    LOBYTE(v72) = 127;
                  }
                  v73 = v72 + 0x80;
                  v74 = 0x80 - v72;
                  if ( v70 >= 0 )
                    v74 = v73;
                  *(_BYTE *)(v53 + v57) = v74;
                  v53 = (unsigned int)(v53 + 1);
                  --v56;
                }
                while ( v56 );
              }
              else
              {
                do
                {
                  v58 = &v52[12 * v53];
                  if ( v58[8] )
                    v51 = v52[12 * v53 + 8];
                  else
                    *(_DWORD *)v58 = v55;
                  v60 = *(_DWORD *)v58;
                  if ( *(_DWORD *)v58 > v55 )
                    v60 = v55;
                  v61 = -(v60 * v51);
                  *(_DWORD *)v58 = v61;
                  v62 = sub_1E5DCF753E0(v61, v55);
                  v63 = -v62;
                  if ( v62 > 0 )
                    v63 = v62;
                  v64 = v63 >> 9;
                  if ( v62 <= 0 )
                  {
                    if ( v62 < 0 && v64 > 128 )
                      LOBYTE(v64) = 0x80;
                  }
                  else if ( v64 > 127 )
                  {
                    LOBYTE(v64) = 127;
                  }
                  v65 = v64 + 0x80;
                  v66 = 0x80 - v64;
                  if ( v62 >= 0 )
                    v66 = v65;
                  *(_BYTE *)(v53 + v57) = v66;
                  v53 = (unsigned int)(v53 + 1);
                  --v56;
                }
                while ( v56 );
              }
              v7 = a1;
              v50 = v75;
              v49 = v77;
              LODWORD(v4) = v87;
              v48 = *(_DWORD *)(a1 + 8);
            }
            v4 = (unsigned int)(v4 + 1);
            v87 = v4;
          }
          while ( (int)v4 < v50 );
          v8 = v81;
        }
      }
      else
      {
        v93 = 19;
      }
    }
  }
  else
  {
LABEL_91:
    v93 = 6;
  }
  sub_1E5DCF7CD10(v90, (__int64)v8);
  return v93;
}

