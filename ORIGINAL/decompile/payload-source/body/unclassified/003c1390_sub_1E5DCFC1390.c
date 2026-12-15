// RVA 0x3c1390  size 1274 B  kind function
// class -
// symbol sub_1E5DCFC1390  category unclassified
// body is Hex-Rays output, unmodified: 003c1390.c
// RVA 0x3C1390  EA 0x1E5DCFC1390  size 1274
// name sub_1E5DCFC1390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC1390(unsigned int *a1, unsigned __int16 *a2, __int64 a3, __int64 *a4)
{
  unsigned int *v6; // r12
  __int64 v7; // rbx
  int v8; // ebp
  __int64 result; // rax
  __int64 v10; // r8
  __int64 *v11; // rax
  __int64 v12; // rbx
  unsigned int v13; // r9d
  unsigned int v14; // ecx
  __int64 v15; // r10
  unsigned int v16; // r11d
  unsigned int v17; // edx
  _QWORD *v18; // r10
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rsi
  unsigned int v22; // edi
  unsigned int v23; // edx
  __int64 v24; // r13
  int *v25; // rbx
  int v26; // r8d
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r9
  _DWORD *v31; // r12
  int v32; // edx
  int v33; // ebp
  int v34; // r14d
  int v35; // ecx
  int v36; // r10d
  int v37; // ecx
  int v38; // r11d
  int v39; // esi
  int v40; // r9d
  int v41; // r10d
  __int64 v42; // rcx
  __int64 v43; // r8
  _QWORD *v44; // rcx
  bool v45; // zf
  unsigned int v46; // edx
  __int64 v47; // rax
  __int64 *v48; // rsi
  __int64 *v49; // rbx
  int v50; // eax
  int v51; // r14d
  __int64 *v52; // rdi
  __int64 *v53; // r15
  int v54; // r13d
  int v55; // r12d
  __int64 *v56; // rax
  __int64 *v57; // r14
  int v58; // esi
  int v59; // edi
  int v60; // edx
  int v61; // ebx
  int v62; // [rsp+30h] [rbp-68h]
  __int64 v63; // [rsp+38h] [rbp-60h]
  int v64; // [rsp+38h] [rbp-60h]
  __int64 *v65; // [rsp+38h] [rbp-60h]
  __int64 v66; // [rsp+40h] [rbp-58h]
  unsigned int v68; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v69; // [rsp+B0h] [rbp+18h]
  __int64 *v70; // [rsp+B8h] [rbp+20h]

  v70 = a4;
  v69 = a3;
  v6 = a1;
  memset(a1, 0, 0xC8u);
  v7 = *a4;
  *((_QWORD *)v6 + 3) = v7;
  v8 = 0;
  v66 = v7;
  *((_QWORD *)v6 + 1) = sub_1E5DCF7CD80(v7, 64, 0, a2[1], 0, (int *)&v68);
  result = v68;
  if ( !v68 )
  {
    v10 = sub_1E5DCF7CD80(v7, 16, 0, *a2, 0, (int *)&v68);
    *((_QWORD *)v6 + 2) = v10;
    result = v68;
    if ( !v68 )
    {
      v11 = (__int64 *)(v6 + 2);
      v12 = *((_QWORD *)v6 + 1);
      v13 = 0;
      *v6 = a2[1];
      v14 = *a2;
      v6[1] = v14;
      v15 = 0;
      if ( v14 )
      {
        do
        {
          v16 = *(unsigned __int16 *)(*((_QWORD *)a2 + 3) + 2LL * v13) + 1;
          v17 = v16 - v15;
          v18 = (_QWORD *)(v12 + (v15 << 6));
          *(_DWORD *)(v10 + 8) = v17;
          *(_QWORD *)v10 = v18;
          if ( v17 )
          {
            v19 = v18;
            v18[2] = v10;
            *v18 = v12 + ((unsigned __int64)v16 << 6) - 64;
            if ( v17 > 1 )
            {
              v20 = v17 - 1;
              do
              {
                v19[8] = v19;
                v19[1] = v19 + 8;
                v19 += 8;
                v19[2] = v10;
                --v20;
              }
              while ( v20 );
            }
            v19[1] = v18;
          }
          v10 += 16;
          v15 = v16;
          ++v13;
        }
        while ( v13 < v6[1] );
        v11 = (__int64 *)(v6 + 2);
      }
      v21 = *((_QWORD *)a2 + 1);
      v22 = 0;
      v23 = *v6;
      v24 = *((_QWORD *)v6 + 1);
      v63 = v21;
      if ( *v6 )
      {
        v25 = (int *)(v24 + 24);
        do
        {
          v26 = 0;
          v27 = *((_QWORD *)v25 - 2);
          v28 = *((_QWORD *)v25 - 3) - v24;
          *v25 = 0;
          v29 = v28 >> 6;
          v30 = (v27 - v24) >> 6;
          if ( (*(_BYTE *)(v22 + *((_QWORD *)a2 + 2)) & 1) == 0 )
          {
            *v25 = 1;
            v26 = 1;
          }
          v31 = (_DWORD *)(v21 + 8LL * v22);
          v32 = 0;
          v33 = *v31 - *(_DWORD *)(v21 + 8LL * (int)v29);
          v34 = v31[1] - *(_DWORD *)(v21 + 8LL * (int)v29 + 4);
          v35 = *(_DWORD *)(v21 + 8LL * (int)v29) - *v31;
          if ( v33 > 0 )
            v35 = v33;
          v36 = -v34;
          if ( v34 > 0 )
            v36 = v34;
          if ( 12 * v36 >= v35 )
          {
            if ( 12 * v35 < v36 )
              v32 = ((v34 >> 31) & 1) + 1;
          }
          else
          {
            v32 = ((v33 >> 31) & 0xFFFFFFFC) + 8;
          }
          v37 = 0;
          v25[2] = v32;
          v38 = *(_DWORD *)(v21 + 8LL * (int)v30) - *v31;
          v39 = *(_DWORD *)(v21 + 8LL * (int)v30 + 4) - v31[1];
          v40 = -v38;
          if ( v38 > 0 )
            v40 = v38;
          v41 = -v39;
          if ( v39 > 0 )
            v41 = v39;
          if ( 12 * v41 >= v40 )
          {
            if ( 12 * v40 < v41 )
              v37 = ((v39 >> 31) & 1) + 1;
          }
          else
          {
            v37 = ((v38 >> 31) & 0xFFFFFFFC) + 8;
          }
          v25[3] = v37;
          if ( v26 )
          {
            *v25 = v26 | 2;
          }
          else if ( v32 == v37 && (v37 || sub_1E5DCF7BCA0(v33, v34, v38, v39)) )
          {
            *v25 |= 2u;
          }
          v6 = a1;
          ++v22;
          v21 = v63;
          v25 += 16;
          v8 = 0;
          v23 = *a1;
        }
        while ( v22 < *a1 );
        v11 = (__int64 *)(a1 + 2);
      }
      *((_QWORD *)v6 + 5) = v70;
      v42 = *v11;
      *((_QWORD *)v6 + 4) = a2;
      v43 = *((_QWORD *)a2 + 1);
      if ( v23 )
      {
        v44 = (_QWORD *)(v42 + 40);
        do
        {
          *((_DWORD *)v44 - 3) = 0;
          v43 += 8;
          *v44 = 0;
          v44 += 8;
          *((_DWORD *)v44 - 14) = *(_DWORD *)(v43 - 8);
          *((_DWORD *)v44 - 13) = *(_DWORD *)(v43 - 4);
          --v23;
        }
        while ( v23 );
      }
      v45 = v6[1] == 0;
      v46 = 0;
      LODWORD(v70) = 0;
      if ( !v45 )
      {
        do
        {
          v47 = *((_QWORD *)v6 + 2);
          if ( *(_DWORD *)(v47 + 16LL * v46 + 8) >= 4u )
          {
            v48 = *(__int64 **)(v47 + 16LL * v46);
            v49 = v48;
            while ( 1 )
            {
              v49 = (__int64 *)v49[1];
              if ( v49 == v48 )
                break;
              v50 = *((_DWORD *)v49 + 12) - *((_DWORD *)v48 + 12);
              v51 = *((_DWORD *)v49 + 13) - *((_DWORD *)v48 + 13);
              v64 = v50;
              if ( v50 || v51 )
              {
                v52 = v48;
                while ( 1 )
                {
                  v53 = v52;
                  v52 = (__int64 *)*v52;
                  if ( v52 == v48 )
                    break;
                  v54 = *((_DWORD *)v53 + 12) - *((_DWORD *)v52 + 12);
                  v55 = *((_DWORD *)v53 + 13) - *((_DWORD *)v52 + 13);
                  if ( *((_DWORD *)v53 + 12) != *((_DWORD *)v52 + 12) || v55 )
                  {
                    v62 = sub_1E5DCF7BD60(v50, v51, v54, v55);
                    v50 = v64;
                    if ( v62 )
                    {
                      v56 = v53;
                      v65 = v53;
                      while ( 1 )
                      {
                        v57 = v49;
                        v49 = (__int64 *)v49[1];
                        if ( v49 == v56 )
                          v8 = 1;
                        v58 = *((_DWORD *)v49 + 12) - *((_DWORD *)v57 + 12);
                        v59 = *((_DWORD *)v49 + 13) - *((_DWORD *)v57 + 13);
                        if ( *((_DWORD *)v49 + 12) != *((_DWORD *)v57 + 12) || v59 )
                        {
                          v60 = sub_1E5DCF7BD60(v54, v55, v58, v59);
                          v56 = v65;
                          if ( v60 )
                          {
                            if ( (v62 ^ v60) < 0 )
                            {
                              do
                              {
                                *((_DWORD *)v53 + 6) |= 4u;
                                v53 = (__int64 *)v53[1];
                              }
                              while ( v53 != v57 );
                              *((_DWORD *)v53 + 6) |= 4u;
                            }
                            v62 = v60;
                            v53 = v57;
                            v54 = v58;
                            v55 = v59;
                            if ( v8 )
                              break;
                          }
                        }
                      }
                      break;
                    }
                  }
                }
                v46 = (unsigned int)v70;
                v6 = a1;
                break;
              }
            }
          }
          ++v46;
          v8 = 0;
          LODWORD(v70) = v46;
        }
        while ( v46 < v6[1] );
      }
      v61 = v69;
      result = sub_1E5DCFC24F0((int)v6 + 48, (int)v69 + 24, (int)v69 + 40, (int)v69 + 56, v66);
      v68 = result;
      if ( !(_DWORD)result )
        return sub_1E5DCFC24F0((int)v6 + 120, v61 + 72, v61 + 88, v61 + 104, v66);
    }
  }
  return result;
}

