// RVA 0x203ad0  size 1348 B  kind function
// class -
// symbol sub_1E5DCE03AD0  category unclassified
// body is Hex-Rays output, unmodified: 00203ad0.c
// RVA 0x203AD0  EA 0x1E5DCE03AD0  size 1348
// name sub_1E5DCE03AD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_UNKNOWN **__fastcall sub_1E5DCE03AD0(__int64 a1)
{
  _UNKNOWN **result; // rax
  __int64 v3; // r15
  _QWORD *v4; // r12
  __int64 v5; // rcx
  _DWORD *v6; // rbx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  _DWORD *v10; // rdi
  __int64 v11; // rcx
  int v12; // edx
  int v13; // esi
  __int64 v14; // rdi
  int v15; // r9d
  __int64 v16; // rbx
  int *v17; // r8
  _DWORD *v18; // rcx
  int v19; // eax
  float v20; // xmm6_4
  int v21; // edx
  int v22; // ebx
  float v23; // xmm7_4
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // r14d
  __int64 v27; // rdi
  __int64 v28; // rsi
  void (__fastcall *v29)(__int64, __int64, __int64); // rax
  __int64 v30; // rcx
  float v31; // xmm1_4
  __int64 v32; // rbx
  __int64 v33; // r9
  float v34; // xmm0_4
  int v35; // eax
  float v36; // xmm1_4
  __int64 v37; // [rsp+48h] [rbp-49h] BYREF
  char *v38; // [rsp+50h] [rbp-41h] BYREF
  __int64 v39; // [rsp+58h] [rbp-39h]
  __int64 v40; // [rsp+60h] [rbp-31h] BYREF
  __int64 v41; // [rsp+68h] [rbp-29h] BYREF
  _DWORD v42[4]; // [rsp+70h] [rbp-21h] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF
  int v44; // [rsp+F8h] [rbp+67h]
  int v45; // [rsp+100h] [rbp+6Fh]
  int v46; // [rsp+108h] [rbp+77h]
  _DWORD *v47; // [rsp+110h] [rbp+7Fh] BYREF

  result = &retaddr;
  if ( *(float *)(a1 + 40) <= 0.0 || *(float *)(a1 + 44) <= 0.0 )
    return result;
  v3 = 0;
  if ( qword_1E5DD3EA8C8 )
    v4 = *(_QWORD **)(qword_1E5DD3EA8C8 + 152);
  else
    v4 = nullptr;
  v5 = v4[1];
  v6 = (_DWORD *)(a1 + 12);
  if ( v5 )
  {
    if ( *((_DWORD *)v4 + 8) >= *v6 )
      goto LABEL_10;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    v4[1] = 0;
  }
  v7 = *v4;
  v8 = *v6 + 5000;
  *((_DWORD *)v4 + 8) = v8;
  result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD, _QWORD *, _QWORD))(*(_QWORD *)v7 + 208LL))(
                          v7,
                          (unsigned int)(24 * v8),
                          520,
                          322,
                          0,
                          v4 + 1,
                          0);
  if ( (int)result < 0 )
    return result;
LABEL_10:
  v9 = v4[2];
  v10 = (_DWORD *)(a1 + 8);
  if ( !v9 )
    goto LABEL_13;
  if ( *((_DWORD *)v4 + 9) < *v10 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    v4[2] = 0;
    v6 = (_DWORD *)(a1 + 12);
LABEL_13:
    v11 = *v4;
    v12 = *v10 + 10000;
    *((_DWORD *)v4 + 9) = v12;
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, _DWORD, _QWORD *, _QWORD))(*(_QWORD *)v11 + 216LL))(
                            v11,
                            (unsigned int)(2 * v12),
                            520,
                            101,
                            0,
                            v4 + 2,
                            0);
    if ( (int)result < 0 )
      return result;
  }
  v40 = 0;
  v41 = 0;
  (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v4 + 704LL))(*v4, &v40);
  (*(void (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v4 + 744LL))(*v4, &v41);
  v37 = 0;
  result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *))(*(_QWORD *)*v4 + 472LL))(*v4, 1, &v37);
  if ( (int)result >= 0 )
  {
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 32LL))(v37);
    if ( !(_DWORD)result )
    {
      result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _DWORD **, int))(*(_QWORD *)v4[1] + 88LL))(
                              v4[1],
                              0,
                              (unsigned int)(20 * *v6),
                              &v47,
                              0x2000);
      if ( (int)result >= 0 )
      {
        result = (_UNKNOWN **)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char **, int))(*(_QWORD *)v4[2] + 88LL))(
                                v4[2],
                                0,
                                (unsigned int)(2 * *v10),
                                &v38,
                                0x2000);
        if ( (int)result >= 0 )
        {
          v13 = 0;
          if ( *(int *)(a1 + 4) > 0 )
          {
            v14 = 0;
            do
            {
              v15 = 0;
              v16 = *(_QWORD *)(v14 + *(_QWORD *)(a1 + 24));
              v17 = *(int **)(v16 + 40);
              if ( *(int *)(v16 + 32) > 0 )
              {
                v18 = v47;
                do
                {
                  v19 = *v17;
                  v17 += 5;
                  *v18 = v19;
                  ++v15;
                  v47[1] = *(v17 - 4);
                  v47[2] = 0;
                  v47[4] = *(v17 - 1) & 0xFF00FF00
                         | ((unsigned __int8)*(v17 - 1) << 16)
                         | (unsigned __int8)BYTE2(*(v17 - 1));
                  v47[2] = *(v17 - 3);
                  v47[3] = *(v17 - 2);
                  v18 = v47 + 5;
                  v47 += 5;
                }
                while ( v15 < *(_DWORD *)(v16 + 32) );
              }
              memmove(v38, *(const void **)(v16 + 24), 2LL * *(int *)(v16 + 16));
              ++v13;
              v14 += 8;
              v38 += 2 * *(int *)(v16 + 16);
            }
            while ( v13 < *(_DWORD *)(a1 + 4) );
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4[1] + 96LL))(v4[1]);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4[2] + 96LL))(v4[2]);
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)*v4 + 800LL))(*v4, 0, v4[1], 0, 20);
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v4 + 832LL))(*v4, v4[2]);
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 696LL))(*v4, qword_1E5DD76B7B8);
          sub_1E5DCE036A0((float *)a1);
          v20 = *(float *)(a1 + 32);
          v21 = 0;
          v22 = 0;
          v23 = *(float *)(a1 + 36);
          v24 = 0;
          v45 = 0;
          v44 = 0;
          v46 = 0;
          if ( *(int *)(a1 + 4) > 0 )
          {
            v25 = 0;
            v39 = 0;
            do
            {
              v26 = 0;
              v27 = *(_QWORD *)(v25 + *(_QWORD *)(a1 + 24));
              if ( *(int *)v27 > 0 )
              {
                do
                {
                  v28 = v3 + *(_QWORD *)(v27 + 8);
                  v29 = *(void (__fastcall **)(__int64, __int64, __int64))(v28 + 40);
                  if ( v29 )
                  {
                    if ( v29 == (void (__fastcall *)(__int64, __int64, __int64))-1LL )
                      sub_1E5DCE036A0((float *)a1);
                    else
                      v29(v27, v3 + *(_QWORD *)(v27 + 8), v24);
                  }
                  else
                  {
                    v30 = *v4;
                    v31 = *(float *)(v28 + 4) - v23;
                    v32 = *(_QWORD *)(v28 + 16);
                    v33 = (unsigned int)(v32 != v4[3]) + 3;
                    v34 = *(float *)(v28 + 8);
                    v42[0] = (int)(float)(*(float *)v28 - v20);
                    v35 = (int)v31;
                    v36 = *(float *)(v28 + 12);
                    v42[1] = v35;
                    v42[2] = (int)(float)(v34 - v20);
                    v42[3] = (int)(float)(v36 - v23);
                    (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v30 + 536LL))(v30, 0, 1, v33);
                    (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(*(_QWORD *)*v4 + 520LL))(*v4, 0, v32);
                    (*(void (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*v4 + 600LL))(*v4, v42);
                    v22 = v45;
                    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _DWORD, int, unsigned int))(*(_QWORD *)*v4 + 656LL))(
                      *v4,
                      4,
                      (unsigned int)(v45 + *(_DWORD *)(v28 + 24)),
                      0,
                      *(_DWORD *)(v27 + 32),
                      *(_DWORD *)(v28 + 28) + v44,
                      *(_DWORD *)(v28 + 32) / 3u);
                  }
                  ++v26;
                  v3 += 56;
                }
                while ( v26 < *(_DWORD *)v27 );
                v25 = v39;
                v3 = 0;
                v21 = v46;
                LODWORD(v24) = v44;
              }
              v24 = (unsigned int)(*(_DWORD *)(v27 + 16) + v24);
              ++v21;
              v22 += *(_DWORD *)(v27 + 32);
              v25 += 8;
              v44 = v24;
              v45 = v22;
              v46 = v21;
              v39 = v25;
            }
            while ( v21 < *(_DWORD *)(a1 + 4) );
          }
          (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v4 + 696LL))(*v4, v40, v24);
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v4 + 736LL))(*v4, v41);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 40LL))(v37);
          return (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v37 + 16LL))(v37);
        }
      }
    }
  }
  return result;
}

