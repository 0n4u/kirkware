// RVA 0x388a90  size 1272 B  kind function
// class -
// symbol sub_1E5DCF88A90  category unclassified
// body is Hex-Rays output, unmodified: 00388a90.c
// RVA 0x388A90  EA 0x1E5DCF88A90  size 1272
// name sub_1E5DCF88A90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF88A90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  unsigned int v4; // ebx
  __int64 v5; // r13
  __int64 v7; // rsi
  __int16 v8; // ax
  int v9; // r14d
  unsigned int v10; // r12d
  _DWORD *v11; // rsi
  int v12; // esi
  unsigned int v13; // ebx
  int v14; // r14d
  __int64 v15; // rsi
  __int64 v16; // rax
  bool v17; // zf
  unsigned int v18; // r12d
  __int64 v19; // rax
  __int64 v20; // rdx
  unsigned int v21; // r14d
  __int64 v22; // r13
  int v23; // esi
  int v24; // ebx
  int v25; // edx
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned int v28; // ebx
  __int64 v29; // rax
  unsigned int v30; // r12d
  __int64 v31; // rsi
  unsigned __int16 v32; // bx
  unsigned int v33; // r14d
  __int16 v34; // r13
  unsigned __int16 v35; // bx
  unsigned int v36; // ebx
  unsigned __int16 v37; // ax
  __int64 v38; // rdx
  int v39; // ebx
  int v40; // ebx
  void *v41; // rax
  int v43; // [rsp+30h] [rbp-28h]
  int v44; // [rsp+30h] [rbp-28h]
  int v45; // [rsp+34h] [rbp-24h]
  __int64 v46; // [rsp+38h] [rbp-20h]
  __int64 v47; // [rsp+40h] [rbp-18h]
  unsigned int v48; // [rsp+90h] [rbp+38h] BYREF
  int v49; // [rsp+98h] [rbp+40h]
  unsigned int v50; // [rsp+A8h] [rbp+50h]

  v49 = a2;
  v3 = *(_QWORD *)(a1 + 160);
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 1040);
  v47 = 0;
  v7 = *(_QWORD *)(v3 + 48);
  v46 = v7;
  v48 = sub_1E5DCF7AAD0(v3, a2);
  if ( !v48 )
  {
    v8 = sub_1E5DCF7A940(v3, &v48);
    if ( !v48 )
    {
      if ( v8 == 1 )
      {
        v9 = sub_1E5DCF7A760(v3, &v48);
        if ( !v48 )
        {
          v10 = (unsigned __int16)sub_1E5DCF7A940(v3, &v48);
          v50 = v10;
          if ( !v48 )
          {
            if ( v10 )
            {
              v11 = (_DWORD *)sub_1E5DCF7CD80(v7, 4, 0, v10, 0, (int *)&v48);
              v47 = (__int64)v11;
              if ( !v48 )
              {
                while ( 1 )
                {
                  *v11 = sub_1E5DCF7A760(v3, &v48);
                  if ( v48 )
                    break;
                  ++v4;
                  ++v11;
                  if ( v4 >= v10 )
                  {
                    v48 = sub_1E5DCF7AAD0(v3, (unsigned int)(v9 + v49));
                    if ( !v48 )
                    {
                      v12 = (unsigned __int16)sub_1E5DCF7A940(v3, &v48);
                      if ( !v48 )
                      {
                        v13 = (unsigned __int16)sub_1E5DCF7A940(v3, &v48);
                        if ( !v48 )
                        {
                          v14 = v12;
                          v43 = v12;
                          if ( v12 != **(_DWORD **)(v5 + 24) )
                            goto LABEL_50;
                          *(_WORD *)(a3 + 16) = v12;
                          if ( v13 >= 0x8000 )
                            goto LABEL_50;
                          v15 = v46;
                          v16 = sub_1E5DCF7CE50(v46, 8, 0, v13, 0, (int *)&v48);
                          v17 = v48 == 0;
                          *(_QWORD *)(a3 + 24) = v16;
                          if ( v17 )
                          {
                            *(_DWORD *)(a3 + 20) = v13;
                            v18 = 0;
                            if ( v13 )
                            {
                              while ( 1 )
                              {
                                v19 = sub_1E5DCF7CE50(v15, 12, 0, v14, 0, (int *)&v48);
                                v20 = 8LL * v18;
                                *(_QWORD *)(v20 + *(_QWORD *)(a3 + 24)) = v19;
                                if ( v48 )
                                  break;
                                v21 = 0;
                                v22 = *(_QWORD *)(v20 + *(_QWORD *)(a3 + 24));
                                if ( *(_WORD *)(a3 + 16) )
                                {
                                  while ( 1 )
                                  {
                                    v23 = (__int16)sub_1E5DCF7A940(v3, &v48);
                                    if ( v48 )
                                      goto LABEL_51;
                                    v24 = (__int16)sub_1E5DCF7A940(v3, &v48);
                                    if ( v48 )
                                      goto LABEL_51;
                                    v25 = (__int16)sub_1E5DCF7A940(v3, &v48);
                                    if ( v48 )
                                      goto LABEL_51;
                                    if ( v23 < 0 && v25 > 0 || v23 > v24 || v24 > v25 )
                                      v24 = 0;
                                    v26 = v21++;
                                    v27 = 3 * v26;
                                    *(_DWORD *)(v22 + 4 * v27 + 4) = 4 * v24;
                                    *(_DWORD *)(v22 + 4 * v27) = 4 * v23;
                                    *(_DWORD *)(v22 + 4 * v27 + 8) = 4 * v25;
                                    if ( v21 >= *(unsigned __int16 *)(a3 + 16) )
                                    {
                                      v15 = v46;
                                      break;
                                    }
                                  }
                                }
                                v14 = v43;
                                if ( ++v18 >= *(_DWORD *)(a3 + 20) )
                                  goto LABEL_31;
                              }
                            }
                            else
                            {
LABEL_31:
                              v28 = v50;
                              v29 = sub_1E5DCF7CE50(v15, 32, 0, v50, 0, (int *)&v48);
                              v17 = v48 == 0;
                              *(_QWORD *)(a3 + 8) = v29;
                              if ( v17 )
                              {
                                *(_DWORD *)a3 = v28;
                                v30 = 0;
                                if ( v28 )
                                {
                                  while ( 1 )
                                  {
                                    v31 = *(_QWORD *)(a3 + 8) + 32LL * v30;
                                    v48 = sub_1E5DCF7AAD0(v3, (unsigned int)(*(_DWORD *)(v47 + 4LL * v30) + v49));
                                    if ( v48 )
                                      break;
                                    v45 = (unsigned __int16)sub_1E5DCF7A940(v3, &v48);
                                    if ( v48 )
                                      break;
                                    v32 = sub_1E5DCF7A940(v3, &v48);
                                    if ( v48 )
                                      break;
                                    v33 = (unsigned __int16)sub_1E5DCF7A940(v3, &v48);
                                    if ( v48 )
                                      break;
                                    v34 = v32 >> 15;
                                    v35 = v32 & 0x7FFF;
                                    v44 = v35;
                                    if ( v35 > v33 || v33 > *(_DWORD *)(a3 + 20) )
                                      goto LABEL_50;
                                    *(_QWORD *)(v31 + 8) = sub_1E5DCF7CE50(v46, 4, 0, v33, 0, (int *)&v48);
                                    if ( v48 )
                                      goto LABEL_51;
                                    *(_WORD *)(v31 + 24) = v35;
                                    *(_DWORD *)(v31 + 4) = v33;
                                    v36 = 0;
                                    *(_BYTE *)(v31 + 26) = v34;
                                    if ( v33 )
                                    {
                                      do
                                      {
                                        v37 = sub_1E5DCF7A940(v3, &v48);
                                        v38 = 4LL * v36;
                                        *(_DWORD *)(v38 + *(_QWORD *)(v31 + 8)) = v37;
                                        if ( v48 )
                                          goto LABEL_51;
                                        if ( *(_DWORD *)(v38 + *(_QWORD *)(v31 + 8)) >= *(_DWORD *)(a3 + 20) )
                                          goto LABEL_50;
                                      }
                                      while ( ++v36 < *(_DWORD *)(v31 + 4) );
                                    }
                                    v39 = 2 * (v33 + v44);
                                    if ( !(_BYTE)v34 )
                                      v39 = v33 + v44;
                                    v40 = v45 * v39;
                                    v41 = (void *)sub_1E5DCF7CE50(v46, 1, 0, v40, 0, (int *)&v48);
                                    *(_QWORD *)(v31 + 16) = v41;
                                    if ( !v48 )
                                    {
                                      if ( (unsigned int)sub_1E5DCF7A320(v3, v41, v40) )
                                        goto LABEL_50;
                                      ++v30;
                                      *(_DWORD *)v31 = v45;
                                      if ( v30 < v50 )
                                        continue;
                                    }
                                    goto LABEL_51;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                    break;
                  }
                }
              }
            }
            else
            {
LABEL_50:
              v48 = 8;
            }
          }
        }
      }
      else
      {
        v48 = 8;
      }
    }
  }
LABEL_51:
  sub_1E5DCF7CD10(v46, v47);
  return v48;
}

