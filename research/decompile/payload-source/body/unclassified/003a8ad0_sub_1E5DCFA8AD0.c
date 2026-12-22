// RVA 0x3a8ad0  size 1489 B  kind function
// class -
// symbol sub_1E5DCFA8AD0  category unclassified
// body is Hex-Rays output, unmodified: 003a8ad0.c
// RVA 0x3A8AD0  EA 0x1E5DCFA8AD0  size 1489
// name sub_1E5DCFA8AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA8AD0(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // r15
  int v7; // edx
  __int64 *v8; // r9
  _DWORD *v9; // rdi
  unsigned int v10; // ecx
  int v12; // r14d
  int v13; // r12d
  int v14; // r14d
  unsigned int v15; // ebx
  int v16; // edx
  __int64 *v17; // r12
  unsigned int *v18; // rbx
  unsigned int v19; // r14d
  int v20; // edx
  int v21; // r8d
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  int v25; // edi
  unsigned __int64 v26; // rdx
  unsigned int v27; // edi
  unsigned int v28; // edx
  int v29; // r8d
  int v30; // r10d
  int v31; // ecx
  int v32; // r9d
  int v33; // r8d
  unsigned int v34; // eax
  int v35; // r9d
  bool v36; // zf
  int v37; // ecx
  int v38; // eax
  unsigned __int64 v39; // r11
  int v40; // r13d
  _BYTE *v41; // r14
  int v42; // esi
  unsigned int v43; // r12d
  unsigned int v44; // edi
  char *v45; // rcx
  char v46; // r9
  int v47; // edx
  _BYTE *v48; // rax
  unsigned int v49; // r8d
  int v50; // r10d
  BOOL v51; // ebx
  int v52; // edi
  char *v53; // rdx
  char v54; // di
  int v55; // r8d
  unsigned int v56; // eax
  _BYTE *v57; // rsi
  unsigned int v58; // ebx
  int v59; // r9d
  BOOL v60; // ecx
  int v61; // r15d
  unsigned int v62; // eax
  char v63; // r8
  char *v64; // rbx
  char v65; // r9
  char v66; // dl
  unsigned int v67; // r11d
  _BYTE *v68; // r8
  unsigned int v69; // ecx
  int v70; // edi
  int v71; // r10d
  unsigned int v72; // [rsp+50h] [rbp-28h] BYREF
  int v73; // [rsp+54h] [rbp-24h] BYREF
  int v74; // [rsp+58h] [rbp-20h] BYREF
  int v75; // [rsp+5Ch] [rbp-1Ch] BYREF
  char *v76; // [rsp+60h] [rbp-18h] BYREF
  __int64 *v77; // [rsp+68h] [rbp-10h]
  unsigned int *v78; // [rsp+B0h] [rbp+38h] BYREF
  unsigned int v79; // [rsp+C0h] [rbp+48h] BYREF
  char v80; // [rsp+C8h] [rbp+50h]

  v80 = a4;
  v4 = *(_QWORD *)(a1 + 8);
  v7 = 0;
  v8 = *(__int64 **)(v4 + 160);
  v9 = *(_DWORD **)(v4 + 504);
  v78 = (unsigned int *)(*(_QWORD *)(v4 + 552) + 16LL * a3);
  v10 = *(_DWORD *)(v4 + 496);
  v77 = v8;
  if ( !v10 )
    return 6;
  while ( *v9 != *(unsigned __int16 *)(a2 + 24) || v9[1] != *(unsigned __int16 *)(a2 + 26) )
  {
    v9 += 10;
    if ( ++v7 >= v10 )
      return 6;
  }
  v12 = v9[2];
  v13 = (v12 & 1) + 5;
  if ( (v12 & 2) == 0 )
    v13 = (v9[2] & 1) + 4;
  v14 = v12 & 4;
  v15 = sub_1E5DCF7AAD0((__int64)v8, (unsigned int)(v9[6] + *(_DWORD *)(v4 + 584)));
  if ( !v15 )
  {
    v16 = v13 + 1;
    if ( !v14 )
      v16 = v13;
    v17 = v77;
    v15 = sub_1E5DCF79E20(v77, v9[7] * v16);
    if ( !v15 )
    {
      v18 = v78;
      sub_1E5DCFA8300((unsigned __int8 *)v77[7], v77[8], v9[7], v9 + 2, *v78, (int *)&v76, (int *)&v79);
      sub_1E5DCF79F60(v17);
      v19 = v79;
      if ( !v79 )
        return 6;
      v20 = *(_DWORD *)(v4 + 392);
      v21 = *(_DWORD *)(v4 + 396);
      v74 = 0;
      v73 = 0;
      LODWORD(v78) = 0;
      v79 = 0;
      v72 = 0;
      v22 = v18[1];
      if ( v21 != v20 )
        v22 = sub_1E5DCF77650(v22, v20, v21);
      *(_DWORD *)(a1 + 80) = v22;
      v23 = sub_1E5DCF77650(*(unsigned __int16 *)(a2 + 24) << 8, v18[1], *(_DWORD *)(v4 + 396));
      v24 = (unsigned int)((_DWORD)v76 + *(_DWORD *)(v4 + 272));
      v25 = v23;
      v75 = v23;
      v15 = sub_1E5DCF7AAD0((__int64)v17, v24);
      if ( !v15 )
      {
        v15 = sub_1E5DCF79E20(v17, v19);
        if ( !v15 )
        {
          v26 = v17[8];
          v76 = (char *)v17[7];
          v15 = sub_1E5DCFA7D80((__int64)&v76, v26, v25, &v74, &v73, (unsigned int *)&v78, (int *)&v79, &v75, &v72);
          if ( v15 )
            goto LABEL_91;
          v27 = v72;
          if ( v72 )
          {
            if ( v72 == 1 )
            {
              v28 = v79;
              v29 = (int)v78;
              if ( (unsigned int)v78 * v79 > 15 * v19 )
              {
                v15 = 8;
                goto LABEL_91;
              }
            }
            else if ( v72 != 2 || (v28 = v79, v29 = (int)v78, (unsigned int)v78 * v79 > 255 * ((v19 + 1) >> 1)) )
            {
              v15 = 8;
              goto LABEL_91;
            }
          }
          else
          {
            v28 = v79;
            v29 = (int)v78;
            if ( ((unsigned int)v78 * v79 + 7) >> 3 > v19 )
            {
              v15 = 8;
              goto LABEL_91;
            }
          }
          if ( v28 > 0x7FFFFFFF || (v30 = v73, v73 > (int)(0x7FFFFFFF - v28)) )
          {
            v15 = 23;
            goto LABEL_91;
          }
          v31 = v74;
          v32 = v29 + 7;
          *(_DWORD *)(a1 + 108) = v29;
          *(_DWORD *)(a1 + 52) = v28 << 6;
          *(_DWORD *)(a1 + 56) = v31 << 6;
          *(_DWORD *)(a1 + 60) = v30 << 6;
          v33 = v29 << 6;
          v34 = ((v75 >> 2) + 32) & 0xFFFFFFC0;
          *(_DWORD *)(a1 + 48) = v33;
          v35 = v32 >> 3;
          v36 = v80 == 0;
          *(_DWORD *)(a1 + 64) = v34;
          *(_DWORD *)(a1 + 96) = 1651078259;
          *(_DWORD *)(a1 + 104) = v28;
          *(_DWORD *)(a1 + 112) = v35;
          *(_BYTE *)(a1 + 130) = 1;
          *(_QWORD *)(a1 + 68) = (unsigned int)(-v33 >> 1);
          *(_DWORD *)(a1 + 76) = *(_DWORD *)(a2 + 44);
          *(_DWORD *)(a1 + 148) = v28 + v30;
          *(_DWORD *)(a1 + 144) = v31;
          if ( v36 )
          {
            v15 = sub_1E5DCF7BE70((_QWORD *)a1, v35 * v28);
            if ( !v15 )
            {
              v37 = *(_DWORD *)(a1 + 104);
              v38 = *(_DWORD *)(v4 + 292) & 2;
              v39 = v17[8];
              if ( !v37 )
                goto LABEL_89;
              v40 = *(_DWORD *)(a1 + 108);
              if ( !v40 )
                goto LABEL_89;
              v41 = *(_BYTE **)(a1 + 120);
              v42 = *(_DWORD *)(a1 + 112);
              v43 = v40 * v37;
              v79 = v42;
              if ( !v38 )
              {
                v41 += v42 * (v37 - 1);
                v42 = -v42;
                v79 = v42;
              }
              if ( v27 )
              {
                v44 = v27 - 1;
                if ( v44 )
                {
                  if ( v44 == 1 )
                  {
                    v45 = v76;
                    v46 = 0;
                    v47 = 0;
                    v48 = v41;
                    v49 = 128;
                    v50 = 1;
                    v51 = 1;
                    if ( v43 )
                    {
                      v52 = v40;
                      while ( 1 )
                      {
                        if ( v51 )
                        {
                          do
                          {
                            if ( (unsigned __int64)v45 >= v39 )
                              break;
                            v47 = (unsigned __int8)*v45;
                            v50 ^= 1u;
                            ++v45;
                          }
                          while ( !v47 );
                        }
                        if ( v50 )
                          v46 |= v49;
                        v49 >>= 1;
                        if ( !--v52 )
                          break;
                        if ( !v49 )
                        {
                          *v48 = v46;
                          v46 = 0;
                          ++v48;
                          goto LABEL_50;
                        }
LABEL_51:
                        v51 = --v47 <= 0;
                        if ( !--v43 )
                        {
                          v17 = v77;
                          if ( v49 != 128 )
                          {
                            *v48 = v46;
                            v15 = 0;
                            goto LABEL_91;
                          }
LABEL_89:
                          v15 = 0;
                          goto LABEL_91;
                        }
                      }
                      *v48 = v46;
                      v52 = v40;
                      v46 = 0;
                      v41 += v42;
                      v48 = v41;
LABEL_50:
                      v49 = 128;
                      goto LABEL_51;
                    }
                  }
LABEL_88:
                  v17 = v77;
                  goto LABEL_89;
                }
                v53 = v76;
                v54 = 0;
                v55 = 0;
                v56 = 0;
                v57 = v41;
                v58 = 128;
                v59 = 1;
                v60 = 1;
                if ( !v43 )
                  goto LABEL_88;
                v61 = v40;
                while ( 1 )
                {
                  if ( v60 )
                  {
                    do
                    {
                      if ( v59 )
                      {
                        if ( (unsigned __int64)v53 >= v39 )
                          goto LABEL_63;
                        v62 = (unsigned __int8)*v53;
                        v59 = 0;
                        v63 = *v53++;
                        v55 = v63 & 0xF;
                        v56 = v62 >> 4;
                      }
                      else
                      {
                        v59 = 1;
                        v56 = v55;
                      }
                    }
                    while ( !v56 );
                  }
                  if ( v59 )
LABEL_63:
                    v54 |= v58;
                  v58 >>= 1;
                  if ( !--v61 )
                    break;
                  if ( !v58 )
                  {
                    *v57 = v54;
                    v54 = 0;
                    ++v57;
                    goto LABEL_68;
                  }
LABEL_69:
                  v60 = (int)--v56 <= 0;
                  if ( !--v43 )
                  {
                    v17 = v77;
                    if ( v58 == 128 )
                      goto LABEL_89;
                    *v57 = v54;
                    v15 = 0;
                    goto LABEL_91;
                  }
                }
                v61 = v40;
                v41 += (int)v79;
                *v57 = v54;
                v57 = v41;
                v54 = 0;
LABEL_68:
                v58 = 128;
                goto LABEL_69;
              }
              v64 = v76;
              v65 = 0;
              v66 = 0;
              v67 = 8 * (v39 - (_DWORD)v76);
              v68 = v41;
              v69 = 128;
              if ( v67 > v43 )
                v67 = v43;
              v70 = v67 & 7;
              if ( !v67 )
                goto LABEL_88;
              v71 = v40;
              while ( 1 )
              {
                if ( (v67 & 7) == v70 )
                  v65 = *v64++;
                if ( v65 < 0 )
                  v66 |= v69;
                v65 *= 2;
                v69 >>= 1;
                if ( !--v71 )
                  break;
                if ( !v69 )
                {
                  *v68 = v66;
                  v66 = 0;
                  ++v68;
                  goto LABEL_84;
                }
LABEL_85:
                if ( !--v67 )
                {
                  v17 = v77;
                  if ( v69 == 128 )
                    goto LABEL_89;
                  *v68 = v66;
                  v15 = 0;
                  goto LABEL_91;
                }
              }
              *v68 = v66;
              v71 = v40;
              v41 += v42;
              v68 = v41;
              v66 = 0;
LABEL_84:
              v69 = 128;
              goto LABEL_85;
            }
          }
LABEL_91:
          sub_1E5DCF79F60(v17);
        }
      }
    }
  }
  return v15;
}

