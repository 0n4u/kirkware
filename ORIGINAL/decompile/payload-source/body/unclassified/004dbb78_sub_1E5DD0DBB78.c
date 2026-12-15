// RVA 0x4dbb78  size 1604 B  kind function
// class -
// symbol sub_1E5DD0DBB78  category unclassified
// body is Hex-Rays output, unmodified: 004dbb78.c
// RVA 0x4DBB78  EA 0x1E5DD0DBB78  size 1604
// name sub_1E5DD0DBB78
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DBB78(__int64 a1)
{
  __int64 v1; // r8
  unsigned int v2; // ebx
  _WORD *v4; // r15
  _BYTE *v5; // r14
  char *v6; // rbp
  __int64 v7; // r13
  UINT *v8; // r12
  _BYTE *v9; // rdx
  int i; // eax
  int v11; // edx
  BYTE *j; // rcx
  int v13; // edx
  __int64 v14; // rax
  _BYTE *v15; // rdx
  __int16 *v16; // r9
  int k; // ecx
  __int16 v18; // ax
  BYTE *m; // rdx
  int v20; // ecx
  __int128 v21; // xmm1
  __int128 v22; // xmm1
  __int128 v23; // xmm1
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int64 v26; // rax
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  volatile signed __int32 *v45; // rcx
  volatile signed __int32 *v47; // rax
  _DWORD *lpMem; // [rsp+50h] [rbp-68h]
  unsigned int MaxCharSize_low; // [rsp+58h] [rbp-60h]
  _QWORD v50[2]; // [rsp+60h] [rbp-58h] BYREF
  struct _cpinfo CPInfo; // [rsp+70h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 312);
  v2 = 0;
  v50[0] = a1;
  v50[1] = 0;
  v4 = nullptr;
  v5 = nullptr;
  v6 = nullptr;
  v7 = 0;
  memset(&CPInfo, 0, sizeof(CPInfo));
  if ( v1 )
  {
    v8 = (UINT *)(a1 + 12);
    lpMem = nullptr;
    if ( !*(_DWORD *)(a1 + 12) && (unsigned int)sub_1E5DD0EA520((unsigned int)v50, 0, v1, 4100, a1 + 12) )
      goto LABEL_41;
    lpMem = (_DWORD *)sub_1E5DD0E22D0(1);
    sub_1E5DD0E06E0(nullptr);
    v4 = (_WORD *)sub_1E5DD0E22D0(384);
    sub_1E5DD0E06E0(nullptr);
    v5 = (_BYTE *)sub_1E5DD0E22D0(384);
    sub_1E5DD0E06E0(nullptr);
    v6 = (char *)sub_1E5DD0E22D0(384);
    sub_1E5DD0E06E0(nullptr);
    v7 = sub_1E5DD0E22D0(257);
    sub_1E5DD0E06E0(nullptr);
    if ( !lpMem )
      goto LABEL_41;
    if ( !v4 )
      goto LABEL_41;
    if ( !v7 )
      goto LABEL_41;
    if ( !v5 )
      goto LABEL_41;
    if ( !v6 )
      goto LABEL_41;
    v9 = (_BYTE *)v7;
    for ( i = 0; i < 256; ++i )
      *v9++ = i;
    if ( !GetCPInfo(*v8, &CPInfo) || CPInfo.MaxCharSize > 5 )
      goto LABEL_41;
    MaxCharSize_low = LOWORD(CPInfo.MaxCharSize);
    if ( LOWORD(CPInfo.MaxCharSize) > 1u )
    {
      if ( *(_DWORD *)(a1 + 12) == 65001 )
      {
        LOBYTE(v11) = 32;
        memset((void *)(v7 + 128), v11, 0x80u);
      }
      else
      {
        for ( j = CPInfo.LeadByte; *j; j += 2 )
        {
          if ( !j[1] )
            break;
          v13 = *j;
          if ( v13 <= (unsigned int)j[1] )
          {
            do
            {
              v14 = v13++;
              *(_BYTE *)(v14 + v7) = 32;
            }
            while ( v13 <= j[1] );
          }
        }
      }
    }
    if ( (unsigned int)sub_1E5DD0E4330(
                         0,
                         *(_QWORD *)(a1 + 312),
                         256,
                         (int)v7 + 1,
                         255,
                         (__int64)(v5 + 129),
                         255,
                         *(_DWORD *)(a1 + 12),
                         0)
      && (unsigned int)sub_1E5DD0E4330(
                         0,
                         *(_QWORD *)(a1 + 312),
                         512,
                         (int)v7 + 1,
                         255,
                         (__int64)(v6 + 129),
                         255,
                         *(_DWORD *)(a1 + 12),
                         0)
      && (unsigned int)sub_1E5DD0EA6E8(0, 1, v7, 256, v4 + 128, *(_DWORD *)(a1 + 12), 0) )
    {
      v4[127] = 0;
      v5[127] = 0;
      v6[127] = 0;
      v5[128] = 0;
      v6[128] = 0;
      if ( MaxCharSize_low > 1 )
      {
        if ( *(_DWORD *)(a1 + 12) == 65001 )
        {
          v15 = v6 + 256;
          v16 = v4 + 256;
          for ( k = 128; k <= 255; ++k )
          {
            if ( (unsigned int)(k - 194) > 0x32 )
              v18 = 0;
            else
              v18 = 0x8000;
            *v16++ = v18;
            v15[v5 - v6] = k;
            *v15++ = k;
          }
        }
        else
        {
          for ( m = CPInfo.LeadByte; *m; m += 2 )
          {
            if ( !m[1] )
              break;
            v20 = *m;
            if ( v20 <= (unsigned int)m[1] )
            {
              do
              {
                v4[v20 + 128] = 0x8000;
                v5[v20 + 128] = v20;
                v6[v20 + 128] = v20;
                ++v20;
              }
              while ( v20 <= m[1] );
            }
          }
        }
      }
      v21 = *((_OWORD *)v4 + 33);
      *(_OWORD *)v4 = *((_OWORD *)v4 + 32);
      *((_OWORD *)v4 + 1) = v21;
      v22 = *((_OWORD *)v4 + 35);
      *((_OWORD *)v4 + 2) = *((_OWORD *)v4 + 34);
      *((_OWORD *)v4 + 3) = v22;
      v23 = *((_OWORD *)v4 + 37);
      *((_OWORD *)v4 + 4) = *((_OWORD *)v4 + 36);
      *((_OWORD *)v4 + 5) = v23;
      v24 = *((_OWORD *)v4 + 39);
      *((_OWORD *)v4 + 6) = *((_OWORD *)v4 + 38);
      v25 = *((_OWORD *)v4 + 40);
      v26 = *((_QWORD *)v4 + 94);
      *((_OWORD *)v4 + 7) = v24;
      v27 = *((_OWORD *)v4 + 41);
      *((_OWORD *)v4 + 8) = v25;
      v28 = *((_OWORD *)v4 + 42);
      *((_OWORD *)v4 + 9) = v27;
      v29 = *((_OWORD *)v4 + 43);
      *((_OWORD *)v4 + 10) = v28;
      v30 = *((_OWORD *)v4 + 44);
      *((_OWORD *)v4 + 11) = v29;
      v31 = *((_OWORD *)v4 + 45);
      *((_OWORD *)v4 + 12) = v30;
      v32 = *((_OWORD *)v4 + 46);
      *((_OWORD *)v4 + 13) = v31;
      *((_OWORD *)v4 + 14) = v32;
      *((_QWORD *)v4 + 30) = v26;
      *((_DWORD *)v4 + 62) = *((_DWORD *)v4 + 190);
      v4[126] = v4[382];
      LODWORD(v26) = *((_DWORD *)v5 + 94);
      v33 = *((_OWORD *)v5 + 17);
      *(_OWORD *)v5 = *((_OWORD *)v5 + 16);
      v34 = *((_OWORD *)v5 + 18);
      *((_OWORD *)v5 + 1) = v33;
      v35 = *((_OWORD *)v5 + 19);
      *((_OWORD *)v5 + 2) = v34;
      v36 = *((_OWORD *)v5 + 20);
      *((_OWORD *)v5 + 3) = v35;
      v37 = *((_OWORD *)v5 + 21);
      *((_OWORD *)v5 + 4) = v36;
      v38 = *((_OWORD *)v5 + 22);
      *((_OWORD *)v5 + 5) = v37;
      *(_QWORD *)&v37 = *((_QWORD *)v5 + 46);
      *((_OWORD *)v5 + 6) = v38;
      *((_QWORD *)v5 + 14) = v37;
      *((_DWORD *)v5 + 30) = v26;
      *((_WORD *)v5 + 62) = *((_WORD *)v5 + 190);
      v5[126] = v5[382];
      LODWORD(v26) = *((_DWORD *)v6 + 94);
      v39 = *((_OWORD *)v6 + 17);
      *(_OWORD *)v6 = *((_OWORD *)v6 + 16);
      v40 = *((_OWORD *)v6 + 18);
      *((_OWORD *)v6 + 1) = v39;
      v41 = *((_OWORD *)v6 + 19);
      *((_OWORD *)v6 + 2) = v40;
      v42 = *((_OWORD *)v6 + 20);
      *((_OWORD *)v6 + 3) = v41;
      v43 = *((_OWORD *)v6 + 21);
      *((_OWORD *)v6 + 4) = v42;
      v44 = *((_OWORD *)v6 + 22);
      *((_OWORD *)v6 + 5) = v43;
      *(_QWORD *)&v43 = *((_QWORD *)v6 + 46);
      *((_OWORD *)v6 + 6) = v44;
      *((_QWORD *)v6 + 14) = v43;
      *((_DWORD *)v6 + 30) = v26;
      *((_WORD *)v6 + 62) = *((_WORD *)v6 + 190);
      v6[126] = v6[382];
      v45 = *(volatile signed __int32 **)(a1 + 256);
      if ( v45 )
      {
        if ( _InterlockedExchangeAdd(v45, 0xFFFFFFFF) == 1 )
        {
          sub_1E5DD0E06E0((LPVOID)(*(_QWORD *)(a1 + 264) - 254LL));
          sub_1E5DD0E06E0((LPVOID)(*(_QWORD *)(a1 + 272) - 128LL));
          sub_1E5DD0E06E0((LPVOID)(*(_QWORD *)(a1 + 280) - 128LL));
          sub_1E5DD0E06E0(*(LPVOID *)(a1 + 256));
        }
      }
      *lpMem = 1;
      *(_QWORD *)(a1 + 256) = lpMem;
      *(_QWORD *)a1 = v4 + 128;
      *(_QWORD *)(a1 + 264) = v4 + 127;
      *(_QWORD *)(a1 + 272) = v5 + 128;
      *(_QWORD *)(a1 + 280) = v6 + 128;
      *(_DWORD *)(a1 + 8) = MaxCharSize_low;
    }
    else
    {
LABEL_41:
      sub_1E5DD0E06E0(lpMem);
      sub_1E5DD0E06E0(v4);
      sub_1E5DD0E06E0(v5);
      sub_1E5DD0E06E0(v6);
      v2 = 1;
    }
    sub_1E5DD0E06E0((LPVOID)v7);
    return v2;
  }
  else
  {
    v47 = *(volatile signed __int32 **)(a1 + 256);
    if ( v47 )
      _InterlockedDecrement(v47);
    *(_QWORD *)(a1 + 256) = 0;
    *(_QWORD *)a1 = asc_1E5DD1F6BF0;
    *(_QWORD *)(a1 + 272) = &unk_1E5DD1F6E70;
    *(_QWORD *)(a1 + 280) = &unk_1E5DD1F6FF0;
    *(_QWORD *)(a1 + 264) = 0;
    *(_DWORD *)(a1 + 8) = 1;
    return 0;
  }
}

