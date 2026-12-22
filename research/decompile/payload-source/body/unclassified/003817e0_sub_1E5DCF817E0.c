// RVA 0x3817e0  size 1258 B  kind function
// class -
// symbol sub_1E5DCF817E0  category unclassified
// body is Hex-Rays output, unmodified: 003817e0.c
// RVA 0x3817E0  EA 0x1E5DCF817E0  size 1258
// name sub_1E5DCF817E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF817E0(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rsi
  unsigned int *v4; // r11
  __int64 result; // rax
  char v6; // r12
  char *v7; // rbx
  bool v8; // zf
  __int64 v9; // r11
  unsigned int v10; // r13d
  unsigned int v11; // edi
  char v12; // al
  int v13; // eax
  __int64 v14; // rcx
  __int128 v15; // xmm2
  __int128 v16; // xmm0
  int v17; // r8d
  __int64 v18; // rsi
  int v19; // r9d
  __int64 v20; // rbp
  int v21; // eax
  __int64 v22; // rdx
  __int16 v23; // r10
  __int64 v24; // rcx
  __int64 v25; // rcx
  int *v26; // rcx
  __int64 v27; // r11
  int *v28; // rcx
  __int64 v29; // r11
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int j; // r10d
  unsigned int v33; // edx
  int *v34; // rcx
  int v35; // r8d
  __int64 v36; // rax
  int v37; // r9d
  unsigned int k; // r10d
  unsigned int v39; // edx
  int *v40; // rcx
  int v41; // r8d
  __int64 v42; // rax
  int v43; // r9d
  __int64 v44; // rcx
  int *v45; // r8
  int v46; // ecx
  int v47; // ecx
  int v48; // edx
  int v49; // r9d
  unsigned int *v50; // r11
  int v51; // eax
  _QWORD *v52; // [rsp+20h] [rbp-248h]
  unsigned int v53; // [rsp+28h] [rbp-240h]
  unsigned int v54; // [rsp+2Ch] [rbp-23Ch]
  unsigned int *i; // [rsp+30h] [rbp-238h]
  unsigned int v56; // [rsp+38h] [rbp-230h] BYREF
  unsigned int v57; // [rsp+3Ch] [rbp-22Ch] BYREF
  __int64 v58; // [rsp+40h] [rbp-228h]
  char *v59; // [rsp+48h] [rbp-220h]
  __int128 v60; // [rsp+50h] [rbp-218h]
  __int128 v61; // [rsp+60h] [rbp-208h]
  _DWORD v62[104]; // [rsp+80h] [rbp-1E8h] BYREF

  v2 = *a1;
  v3 = a2;
  v58 = a2;
  v52 = a1;
  v4 = (unsigned int *)((char *)&unk_1E5DD193F00 + 8 * *(int *)(v2 + 12));
  result = *v4;
  for ( i = v4; (_DWORD)result != 5531; i = v4 )
  {
    v6 = 1;
    v7 = (char *)&unk_1E5DD192960 + (int)result;
    v8 = (v4[1] & 2) == 0;
    v9 = 60;
    if ( v8 )
      v9 = 512;
    v10 = 0;
    v53 = 0;
    v11 = 0;
    v59 = (char *)a1 + v9;
    v54 = 0;
    while ( 1 )
    {
      v12 = *v7;
      if ( !*v7 )
        break;
      for ( ; v12 == 32; ++v7 )
        v12 = v7[1];
      if ( v12 == 124 )
      {
        v6 = 0;
        ++v7;
      }
      else
      {
        v7 = (char *)sub_1E5DCF870B0(v7, a1, &v57, &v56);
        a1 = v52;
        if ( v56 <= 1 )
        {
          if ( v57 )
          {
            v13 = sub_1E5DCF767A0(v3, v57, 1u);
            v14 = *(_QWORD *)(v3 + 120);
            v15 = *(_OWORD *)(v14 + 152);
            v16 = *(_OWORD *)(v14 + 168);
            a1 = v52;
            v60 = v15;
            v61 = v16;
            if ( !v13 )
            {
              if ( WORD1(v15) <= 2u )
              {
                a1 = v52;
              }
              else
              {
                v17 = 0;
                v18 = 0;
                v19 = -1;
                LODWORD(v20) = -1;
                if ( (_WORD)v15 )
                {
                  do
                  {
                    v21 = v20 + 1;
                    v20 = *(unsigned __int16 *)(*((_QWORD *)&v61 + 1) + 2 * v18);
                    if ( (int)v20 > v21 )
                    {
                      v22 = v21;
                      v23 = i[1] & 1;
                      if ( (i[1] & 2) != 0 )
                      {
                        if ( v23 )
                        {
                          if ( v21 <= v20 )
                          {
                            do
                            {
                              v24 = 8 * v22;
                              if ( v19 < 0 || *(_DWORD *)(v24 + *((_QWORD *)&v60 + 1)) > v17 )
                              {
                                v17 = *(_DWORD *)(v24 + *((_QWORD *)&v60 + 1));
                                v19 = v21;
                              }
                              ++v21;
                              ++v22;
                            }
                            while ( v22 <= *(unsigned __int16 *)(*((_QWORD *)&v61 + 1) + 2 * v18) );
                          }
                        }
                        else if ( v21 <= (__int64)*(unsigned __int16 *)(*((_QWORD *)&v61 + 1) + 2 * v18) )
                        {
                          do
                          {
                            v25 = 8 * v22;
                            if ( v19 < 0 || *(_DWORD *)(v25 + *((_QWORD *)&v60 + 1)) < v17 )
                            {
                              v17 = *(_DWORD *)(v25 + *((_QWORD *)&v60 + 1));
                              v19 = v21;
                            }
                            ++v21;
                            ++v22;
                          }
                          while ( v22 <= *(unsigned __int16 *)(*((_QWORD *)&v61 + 1) + 2 * v18) );
                        }
                      }
                      else if ( v23 )
                      {
                        if ( v21 <= (__int64)*(unsigned __int16 *)(*((_QWORD *)&v61 + 1) + 2 * v18) )
                        {
                          v26 = (int *)(*((_QWORD *)&v60 + 1) + 4LL + 8LL * v21);
                          v27 = *(unsigned __int16 *)(*((_QWORD *)&v61 + 1) + 2 * v18) - (__int64)v21 + 1;
                          do
                          {
                            if ( v19 < 0 || *v26 > v17 )
                            {
                              v17 = *v26;
                              v19 = v21;
                            }
                            ++v21;
                            v26 += 2;
                            --v27;
                          }
                          while ( v27 );
                        }
                      }
                      else if ( v21 <= (__int64)*(unsigned __int16 *)(*((_QWORD *)&v61 + 1) + 2 * v18) )
                      {
                        v28 = (int *)(*((_QWORD *)&v60 + 1) + 4LL + 8LL * v21);
                        v29 = *(unsigned __int16 *)(*((_QWORD *)&v61 + 1) + 2 * v18) - (__int64)v21 + 1;
                        do
                        {
                          if ( v19 < 0 || *v28 < v17 )
                          {
                            v17 = *v28;
                            v19 = v21;
                          }
                          ++v21;
                          v28 += 2;
                          --v29;
                        }
                        while ( v29 );
                      }
                    }
                    ++v18;
                  }
                  while ( v18 < (unsigned __int16)v15 );
                  v10 = v53;
                  v11 = v54;
                }
                a1 = v52;
                v3 = v58;
                if ( v6 )
                {
                  v30 = v10++;
                  v53 = v10;
                  v62[v30] = v17;
                }
                else
                {
                  v31 = v11++;
                  v54 = v11;
                  v62[v31 + 52] = v17;
                }
              }
            }
          }
        }
      }
    }
    if ( v11 || v10 )
    {
      for ( j = 1; j < v10; ++j )
      {
        v33 = j;
        if ( j )
        {
          v34 = &v62[j];
          do
          {
            v35 = *v34;
            v36 = v33 - 1;
            v37 = v62[v36];
            --v33;
            if ( *v34 >= v37 )
              break;
            *v34-- = v37;
            v62[v36] = v35;
          }
          while ( (_DWORD)v36 );
        }
      }
      for ( k = 1; k < v11; ++k )
      {
        v39 = k;
        if ( k )
        {
          v40 = &v62[k + 52];
          do
          {
            v41 = *v40;
            v42 = v39 - 1;
            v43 = v62[v42 + 52];
            --v39;
            if ( *v40 >= v43 )
              break;
            *v40-- = v43;
            v62[v42 + 52] = v41;
          }
          while ( (_DWORD)v42 );
        }
      }
      v44 = *((unsigned int *)v59 + 54);
      v45 = (int *)&v59[28 * v44 + 220];
      *((_DWORD *)v59 + 54) = v44 + 1;
      if ( v11 )
      {
        v47 = v62[((unsigned __int64)v11 >> 1) + 52];
        if ( v10 )
        {
          *v45 = v62[(unsigned __int64)v10 >> 1];
          v45[3] = v47;
        }
        else
        {
          v45[3] = v47;
          *v45 = v47;
        }
      }
      else
      {
        v46 = v62[(unsigned __int64)v10 >> 1];
        v45[3] = v46;
        *v45 = v46;
      }
      v48 = *v45;
      v49 = v45[3];
      v50 = i;
      if ( v49 != *v45 && v49 < v48 != (i[1] & 1) )
      {
        v51 = (v49 + v48) / 2;
        v45[3] = v51;
        *v45 = v51;
      }
      v45[6] = 0;
      if ( (i[1] & 1) != 0 )
        v45[6] = 2;
    }
    else
    {
      v50 = i;
    }
    result = v50[2];
    a1 = v52;
    v4 = v50 + 2;
  }
  return result;
}

