// RVA 0x2fb950  size 2834 B  kind function
// class -
// symbol sub_1E5DCEFB950  category unclassified
// body is Hex-Rays output, unmodified: 002fb950.c
// RVA 0x2FB950  EA 0x1E5DCEFB950  size 2834
// name sub_1E5DCEFB950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCEFB950(_DWORD *a1, _QWORD *a2, unsigned __int8 a3, unsigned __int8 a4)
{
  char v8; // di
  unsigned __int8 v9; // r14
  bool v10; // si
  void *v11; // rcx
  _BYTE *v12; // rdi
  __int64 v14; // rax
  __int64 v15; // r9
  int v16; // esi
  unsigned int v17; // edi
  __int64 v18; // rax
  int v19; // edx
  bool v20; // sf
  int v21; // edx
  int *v22; // rcx
  int *v23; // rax
  int v24; // r8d
  int v25; // edx
  int *v26; // rcx
  int *v27; // rax
  __int64 v28; // r9
  int v29; // ebx
  unsigned __int8 v30; // al
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  char *v35; // rdx
  int v36; // ebx
  char *i; // rdx
  _QWORD *v40; // rdx
  __int64 v41; // rax
  int *v42; // rcx
  _QWORD *v43; // rdx
  __int64 v44; // rax
  int v45; // edi
  _QWORD *v46; // rcx
  int *v47; // rdx
  __int64 v48; // rax
  int v49; // [rsp+20h] [rbp-1398h]
  __m128 v50; // [rsp+30h] [rbp-1388h] BYREF
  __m128i si128; // [rsp+40h] [rbp-1378h]
  __m128 v52; // [rsp+50h] [rbp-1368h] BYREF
  __m128 v53; // [rsp+60h] [rbp-1358h] BYREF
  __m128 v54; // [rsp+70h] [rbp-1348h]
  int v55; // [rsp+80h] [rbp-1338h] BYREF
  int v56; // [rsp+84h] [rbp-1334h] BYREF
  int v57; // [rsp+88h] [rbp-1330h] BYREF
  int v58; // [rsp+8Ch] [rbp-132Ch] BYREF
  int v59; // [rsp+90h] [rbp-1328h] BYREF
  struct _MEMORY_BASIC_INFORMATION Buffer; // [rsp+A0h] [rbp-1318h] BYREF
  __int64 (__fastcall **v61)(); // [rsp+D0h] [rbp-12E8h] BYREF
  char v62; // [rsp+D8h] [rbp-12E0h]
  __int64 v63; // [rsp+E0h] [rbp-12D8h]
  __int64 v64; // [rsp+F0h] [rbp-12C8h] BYREF
  int v65; // [rsp+F8h] [rbp-12C0h]
  __int64 v66; // [rsp+118h] [rbp-12A0h]
  int v67; // [rsp+120h] [rbp-1298h]
  int v68; // [rsp+124h] [rbp-1294h]
  int v69; // [rsp+128h] [rbp-1290h]
  __int16 v70; // [rsp+12Ch] [rbp-128Ch]
  __int128 v71; // [rsp+130h] [rbp-1288h] BYREF
  int v72; // [rsp+140h] [rbp-1278h]
  __int64 v73; // [rsp+144h] [rbp-1274h]
  __int16 v74; // [rsp+14Ch] [rbp-126Ch]
  __int64 v75; // [rsp+150h] [rbp-1268h]
  int v76; // [rsp+160h] [rbp-1258h] BYREF
  int v77; // [rsp+164h] [rbp-1254h]
  __int64 v78; // [rsp+168h] [rbp-1250h]
  __int128 v79; // [rsp+170h] [rbp-1248h]
  int v80; // [rsp+180h] [rbp-1238h]
  __int64 v81; // [rsp+1A0h] [rbp-1218h]
  int v82; // [rsp+1A8h] [rbp-1210h]
  char v83; // [rsp+1B4h] [rbp-1204h] BYREF
  _QWORD v84[2]; // [rsp+2A0h] [rbp-1118h] BYREF
  __int128 v85; // [rsp+2B0h] [rbp-1108h]
  int v86; // [rsp+2C0h] [rbp-10F8h]
  __int64 v87; // [rsp+2E0h] [rbp-10D8h]
  int v88; // [rsp+2E8h] [rbp-10D0h]
  char v89; // [rsp+2F4h] [rbp-10C4h] BYREF
  _BYTE v90[4016]; // [rsp+3E0h] [rbp-FD8h] BYREF
  int v92; // [rsp+13C8h] [rbp+10h]
  unsigned __int8 v93; // [rsp+13C8h] [rbp+10h]

  v8 = 0;
  v9 = 1;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*a2 + 64LL))(a2) != 10 )
    v9 = a4;
  v10 = false;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*a2 + 56LL))(a2) == 18 )
  {
    v50 = 0;
    v50.m128_u64[0] = operator_new(0x20u);
    si128 = _mm_load_si128((const __m128i *)&xmmword_1E5DD2839E0);
    strcpy((char *)v50.m128_u64[0], "misc_block_lua_errors");
    v8 = 1;
    if ( *(_BYTE *)(*(_QWORD *)sub_1E5DCC10600((__int64)&qword_1E5DD76E200, (__int64)&v52, &v50) + 48LL) )
      v10 = true;
  }
  if ( (v8 & 1) != 0 && si128.m128i_i64[1] > 0xFuLL )
  {
    v11 = (void *)v50.m128_u64[0];
    if ( (unsigned __int64)(si128.m128i_i64[1] + 1) >= 0x1000 )
    {
      v11 = *(void **)(v50.m128_u64[0] - 8);
      if ( v50.m128_u64[0] - (unsigned __int64)v11 - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v11);
  }
  if ( v10 )
  {
    memset(&Buffer, 0, sizeof(Buffer));
    v12 = (_BYTE *)a2[12];
    if ( VirtualQuery(v12, &Buffer, 0x30u) )
    {
      if ( Buffer.Protect != 1 && v12 && *v12 == 2 )
        return 1;
    }
  }
  v14 = (*(__int64 (__fastcall **)(_QWORD *))(*a2 + 72LL))(a2);
  if ( (unsigned int)sub_1E5DD16BEE0(v14, "clc_Move") )
    return qword_1E5DD3EA920(a1, a2, a3, v9);
  sub_1E5DCEFAC50((__int64)a2, a1);
  v15 = qword_1E5DD3EA7E0;
  v16 = *(_DWORD *)(qword_1E5DD3EA7E0 + 1408) + 1 + *(_DWORD *)(qword_1E5DD3EA7E0 + 1404);
  v63 = 0;
  v61 = &CLC_Move::vtable;
  v66 = 0;
  v67 = 0;
  v17 = -1;
  v68 = -1;
  v69 = 0;
  v70 = 256;
  v71 = 0;
  v72 = 0;
  v73 = 0xFFFFFFFFLL;
  v74 = 256;
  v75 = 0;
  v62 = 0;
  if ( dword_1E5DD77F2F0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD77F2F0);
    if ( dword_1E5DD77F2F0 == -1 )
    {
      Buffer.BaseAddress = (PVOID)0x6AA78A52E31FCD99LL;
      Buffer.AllocationBase = (PVOID)0x4509F720A5399B8CLL;
      *(_QWORD *)&Buffer.AllocationProtect = 0x628B34D0A6FF721DLL;
      Buffer.RegionSize = 0x2DA16CA9046B81E1LL;
      *(_QWORD *)&Buffer.State = 0xB71A9FA6F1FE1623uLL;
      *(_QWORD *)&Buffer.Type = 0x571EF8D70A36B0A0LL;
      v52.m128_u64[0] = 0x5997AA62A03F8BDFLL;
      v52.m128_u64[1] = 0x7129C1638501DDACLL;
      v53.m128_u64[0] = 0x42B40BF092CD5229LL;
      v53.m128_u64[1] = 0x69994C91304BBEDELL;
      v54.m128_u64[0] = 0xB71A9FA6F1CB2603uLL;
      v54.m128_u64[1] = 0x571EF8D70A36B0A0LL;
      *(__m128 *)&Buffer.BaseAddress = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&Buffer), v52);
      *(__m128 *)&Buffer.AllocationProtect = _mm_xor_ps(
                                               (__m128)_mm_load_si128((const __m128i *)&Buffer.AllocationProtect),
                                               v53);
      *(__m128 *)&Buffer.State = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&Buffer.State), v54);
      v50.m128_u64[0] = 0x3DB9CF0CC958E5BALL;
      v50.m128_u64[1] = 0x7129C1638501B1C0LL;
      v52.m128_u64[0] = 0x5997AA62A03F8BDFLL;
      v52.m128_u64[1] = 0x7129C1638501DDACLL;
      v50 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v50), v52);
      v18 = sub_1E5DCF21E20(&v50, &Buffer);
      qword_1E5DD77F2B8 = *(int *)(v18 + 12) + 16LL + v18;
      sub_1E5DD09BDFC(&dword_1E5DD77F2F0);
    }
    v15 = qword_1E5DD3EA7E0;
  }
  v61 = (__int64 (__fastcall **)())qword_1E5DD77F2B8;
  *((_QWORD *)&v71 + 1) = v90;
  v72 = 4000;
  v73 = 32000;
  LOBYTE(v74) = 0;
  v19 = *(_DWORD *)(v15 + 1408);
  v20 = v19 + 1 < 0;
  v21 = v19 + 1;
  HIDWORD(v64) = v21;
  v56 = 15;
  v55 = 0;
  v22 = &v55;
  if ( !v20 )
    v22 = (int *)&v64 + 1;
  v23 = &v56;
  if ( v21 <= 15 )
    v23 = v22;
  v24 = *v23;
  HIDWORD(v64) = v24;
  v92 = *(_DWORD *)(v15 + 1408) - v24 + 1;
  v25 = v92;
  if ( v92 < 2 )
    v25 = 2;
  v58 = v25;
  v59 = 7;
  v57 = 0;
  v26 = &v57;
  if ( v25 >= 0 )
    v26 = &v58;
  v27 = &v59;
  if ( v25 <= 7 )
    v27 = v26;
  LODWORD(v64) = *v27;
  LOBYTE(v28) = 1;
  v29 = v16 - v64 - v24;
  while ( ++v29 <= v16 )
  {
    if ( (_BYTE)v28
      && (LOBYTE(v49) = v29 >= v16 - HIDWORD(v64) + 1,
          (*(__int64 (__fastcall **)(__int64, char *, _QWORD, _QWORD, int))(*(_QWORD *)qword_1E5DD3EA810 + 184LL))(
            qword_1E5DD3EA810,
            (char *)&v71 + 8,
            v17,
            (unsigned int)v29,
            v49)) )
    {
      LOBYTE(v28) = 1;
      v17 = v29;
    }
    else
    {
      LOBYTE(v28) = 0;
      v17 = v29;
    }
  }
  if ( (_BYTE)v28 )
  {
    v65 = HIDWORD(v73);
    if ( v92 > 0 )
      a1[8] -= v92;
    sub_1E5DCC15B80();
    v30 = qword_1E5DD3EA920(a1, &v61, 0, 0);
    v28 = v30;
    v93 = v30;
    if ( v30 && dword_1E5DD40A9AC > 0 )
    {
      if ( dword_1E5DD77F290 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                         + 16LL) )
      {
        sub_1E5DD09BE68(&dword_1E5DD77F290);
        if ( dword_1E5DD77F290 == -1 )
        {
          v50.m128_u64[0] = 0x3DB9DE0CC556E7BCLL;
          v50.m128_u64[1] = 0x7129C1638501B1C0LL;
          v52.m128_u64[0] = 0x5997AA62A03F8BDFLL;
          v52.m128_u64[1] = 0x7129C1638501DDACLL;
          v50 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v50), v52);
          v52.m128_u64[0] = 0x66B795429F1FB39ALL;
          v52.m128_u64[1] = 0x4111E152B121E28CLL;
          v53.m128_u64[0] = 0x628B2BCFB2886509LL;
          v53.m128_u64[1] = 0x69994CD5016B8AE9LL;
          Buffer.BaseAddress = (PVOID)0x5997AA62A03F8BDFLL;
          Buffer.AllocationBase = (PVOID)0x7129C1638501DDACLL;
          *(_QWORD *)&Buffer.AllocationProtect = 0x42B40BF092CD5229LL;
          Buffer.RegionSize = 0x69994C91304BBEDELL;
          v52 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v52), *(__m128 *)&Buffer.BaseAddress);
          v53 = _mm_xor_ps((__m128)_mm_load_si128((const __m128i *)&v53), *(__m128 *)&Buffer.AllocationProtect);
          v31 = sub_1E5DCF48E30(&v52, &v50);
          qword_1E5DD77F298 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))(*(int *)(v31 + 1) + 5LL + v31);
          sub_1E5DD09BDFC(&dword_1E5DD77F290);
        }
      }
      (*(void (__fastcall **)(_DWORD *, _QWORD, _QWORD, __int64))(*(_QWORD *)a1 + 376LL))(
        a1,
        0,
        *(_QWORD *)(*(_QWORD *)a1 + 376LL),
        v28);
      v32 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)qword_1E5DD3EA820 + 64LL))(qword_1E5DD3EA820, v17);
      v84[1] = 0;
      v85 = 0;
      v87 = 0;
      v88 = 0;
      v33 = 20;
      v34 = 20;
      v35 = &v89;
      v36 = 0;
      while ( v34-- )
      {
        *((_QWORD *)v35 - 1) = 0;
        *(_DWORD *)v35 = 0;
        v35 += 12;
      }
      v78 = 0;
      v79 = 0;
      v81 = 0;
      v82 = 0;
      for ( i = &v83; v33--; i += 12 )
      {
        *((_QWORD *)i - 1) = 0;
        *(_DWORD *)i = 0;
      }
      if ( v32 )
      {
        v40 = v84;
        v41 = 2;
        do
        {
          *(_OWORD *)v40 = *(_OWORD *)v32;
          *((_OWORD *)v40 + 1) = *(_OWORD *)(v32 + 16);
          *((_OWORD *)v40 + 2) = *(_OWORD *)(v32 + 32);
          *((_OWORD *)v40 + 3) = *(_OWORD *)(v32 + 48);
          *((_OWORD *)v40 + 4) = *(_OWORD *)(v32 + 64);
          *((_OWORD *)v40 + 5) = *(_OWORD *)(v32 + 80);
          *((_OWORD *)v40 + 6) = *(_OWORD *)(v32 + 96);
          v40 += 16;
          *((_OWORD *)v40 - 1) = *(_OWORD *)(v32 + 112);
          v32 += 128;
          --v41;
        }
        while ( v41 );
        *(_OWORD *)v40 = *(_OWORD *)v32;
        *((_OWORD *)v40 + 1) = *(_OWORD *)(v32 + 16);
        *((_OWORD *)v40 + 2) = *(_OWORD *)(v32 + 32);
        v40[6] = *(_QWORD *)(v32 + 48);
        *((_DWORD *)v40 + 14) = *(_DWORD *)(v32 + 56);
        v86 &= ~1u;
      }
      v42 = &v76;
      v43 = v84;
      v44 = 2;
      do
      {
        *(_OWORD *)v42 = *(_OWORD *)v43;
        *((_OWORD *)v42 + 1) = *((_OWORD *)v43 + 1);
        *((_OWORD *)v42 + 2) = *((_OWORD *)v43 + 2);
        *((_OWORD *)v42 + 3) = *((_OWORD *)v43 + 3);
        *((_OWORD *)v42 + 4) = *((_OWORD *)v43 + 4);
        *((_OWORD *)v42 + 5) = *((_OWORD *)v43 + 5);
        *((_OWORD *)v42 + 6) = *((_OWORD *)v43 + 6);
        v42 += 32;
        *((_OWORD *)v42 - 1) = *((_OWORD *)v43 + 7);
        v43 += 16;
        --v44;
      }
      while ( v44 );
      *(_OWORD *)v42 = *(_OWORD *)v43;
      *((_OWORD *)v42 + 1) = *((_OWORD *)v43 + 1);
      *((_OWORD *)v42 + 2) = *((_OWORD *)v43 + 2);
      *((_QWORD *)v42 + 6) = v43[6];
      v42[14] = *((_DWORD *)v43 + 14);
      v77 = HIDWORD(v84[0]) + 0x7FFFFFFF;
      ++v76;
      while ( dword_1E5DD40A9AC > 0 )
      {
        v64 = 0;
        memset(v90, 0, 0xFA0u);
        *((_QWORD *)&v71 + 1) = v90;
        v72 = 4000;
        v73 = 32000;
        LOBYTE(v74) = 0;
        v45 = 15;
        if ( dword_1E5DD40A9AC < 15 )
          v45 = dword_1E5DD40A9AC;
        dword_1E5DD40A9AC -= v45;
        while ( v36 < v45 )
        {
          qword_1E5DD77F298((char *)&v71 + 8, &v76, v84);
          v46 = v84;
          v47 = &v76;
          v48 = 2;
          do
          {
            *(_OWORD *)v46 = *(_OWORD *)v47;
            *((_OWORD *)v46 + 1) = *((_OWORD *)v47 + 1);
            *((_OWORD *)v46 + 2) = *((_OWORD *)v47 + 2);
            *((_OWORD *)v46 + 3) = *((_OWORD *)v47 + 3);
            *((_OWORD *)v46 + 4) = *((_OWORD *)v47 + 4);
            *((_OWORD *)v46 + 5) = *((_OWORD *)v47 + 5);
            *((_OWORD *)v46 + 6) = *((_OWORD *)v47 + 6);
            v46 += 16;
            *((_OWORD *)v46 - 1) = *((_OWORD *)v47 + 7);
            v47 += 32;
            --v48;
          }
          while ( v48 );
          *(_OWORD *)v46 = *(_OWORD *)v47;
          *((_OWORD *)v46 + 1) = *((_OWORD *)v47 + 1);
          *((_OWORD *)v46 + 2) = *((_OWORD *)v47 + 2);
          v46[6] = *((_QWORD *)v47 + 6);
          *((_DWORD *)v46 + 14) = v47[14];
          ++v77;
          ++v76;
          v80 ^= 1u;
          ++v36;
        }
        HIDWORD(v64) += v45;
        qword_1E5DD3EA920(a1, &v61, 0, 0);
        (*(void (__fastcall **)(_DWORD *, _QWORD))(*(_QWORD *)a1 + 376LL))(a1, 0);
        v36 = 0;
      }
      LOBYTE(v28) = v93;
    }
  }
  return v28;
}

