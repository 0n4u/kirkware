// RVA 0x1100044  size 327 B  kind function
// class -
// symbol sub_1E5DDD00044  category unclassified
// body is Hex-Rays output, unmodified: 01100044.c
// RVA 0x1100044  EA 0x1E5DDD00044  size 327
// name sub_1E5DDD00044
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
void __fastcall sub_1E5DDD00044(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int128 a7)
{
  __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned int v10; // r9d
  __int64 v11; // rcx
  __int64 v12; // rbp
  __int64 v13; // rsi
  unsigned __int64 v14; // rdi
  unsigned __int64 v15; // r8
  __int64 v16; // r8
  int v17; // edi
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rbp
  __int64 v21; // rcx
  struct _TEB *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rbp
  __int64 v25; // r11
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // r11
  __int64 i; // rdx
  __int64 v32; // rbx
  int v33; // ebx
  __int64 v34; // rax
  __int64 v35; // rdi
  __int64 v36; // r10
  __int64 v37; // r11
  __int64 v38; // r12
  __int64 v39; // r14
  __int64 v40; // r14
  __int64 v41; // rdi
  __int64 v42; // rax
  __int64 v43; // [rsp-108h] [rbp-140h] BYREF
  __int64 v44; // [rsp-100h] [rbp-138h]
  _QWORD v45[5]; // [rsp-F8h] [rbp-130h] BYREF
  __int64 v46; // [rsp-D0h] [rbp-108h] BYREF
  __int64 v47; // [rsp-C8h] [rbp-100h]
  __int64 v48; // [rsp-C0h] [rbp-F8h]
  __int64 v49; // [rsp-B0h] [rbp-E8h] BYREF
  __int64 v50; // [rsp-A8h] [rbp-E0h]
  _QWORD *v51; // [rsp-A0h] [rbp-D8h]
  __int64 v52; // [rsp-98h] [rbp-D0h]
  __int64 v53; // [rsp-88h] [rbp-C0h]
  __int64 v54; // [rsp-78h] [rbp-B0h]
  __int64 v55; // [rsp-57h] [rbp-8Fh] BYREF
  __int64 v56; // [rsp-4Fh] [rbp-87h]
  __int64 v57; // [rsp-47h] [rbp-7Fh] BYREF
  __int64 v58; // [rsp-3Fh] [rbp-77h] BYREF
  __int64 v59; // [rsp-37h] [rbp-6Fh] BYREF
  __int64 v60; // [rsp-2Fh] [rbp-67h] BYREF
  __int64 v61; // [rsp-27h] [rbp-5Fh] BYREF
  _BYTE v62[31]; // [rsp-1Fh] [rbp-57h] BYREF
  __int64 v63; // [rsp+0h] [rbp-38h]
  __int64 v64; // [rsp+8h] [rbp-30h] BYREF
  __int64 v65; // [rsp+10h] [rbp-28h]
  __int64 v66; // [rsp+18h] [rbp-20h] BYREF
  _QWORD v67[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v68; // [rsp+30h] [rbp-8h] OVERLAPPED BYREF
  __int64 retaddr; // [rsp+38h] [rbp+0h]
  _BYTE v70[9]; // [rsp+40h] [rbp+8h]

  retaddr = 76;
  v68 = v39;
  v40 = _InterlockedExchange64(&v68, (__int64)&v68);
  v67[1] = v34;
  v66 = 17852652;
  v65 = (__int64)v67;
  *(_QWORD *)&v62[23] = a1;
  v67[0] = *(_QWORD *)v70;
  v68 = 17852652;
  v64 = v35;
  v41 = _InterlockedExchange64(&v64, (__int64)&v66);
  v63 = v65;
  v42 = v65;
  v64 = v41;
  v65 = 3434834;
  v52 = 0x1E5DD9A5586LL;
  v51 = (_QWORD *)a2;
  v50 = 2080086085;
  v7 = _InterlockedExchange64(&v49, (__int64)&v49);
  v51 = v67;
  v50 = (__int64)v67;
  v48 = v41;
  v47 = 536861547;
  v46 = a1;
  v8 = _InterlockedExchange64(&v46, (__int64)&v46);
  v48 = v7;
  v47 = 1588324164;
  v46 = a2;
  _InterlockedExchange64(&v46, (__int64)&v46);
  v48 = v40;
  v45[4] = v37;
  v45[3] = v36;
  v45[2] = a4;
  v45[1] = a3;
  v9 = v8;
  v45[0] = v54;
  v44 = v54;
  v10 = v54;
  v43 = v8;
  _InterlockedExchange64(&v43, (__int64)v45);
  v44 = v53;
  v11 = v53;
  v43 = v42;
  v53 = _InterlockedExchange64(&v43, (__int64)v45);
  v12 = v11 - 0x133E44D83LL + 0x133CBD0B1LL;
  v43 = v12;
  v13 = _InterlockedExchange64(&v43, (__int64)&v43);
  v59 = v41;
  v14 = v41 ^ (unsigned __int64)&v59;
  v59 ^= v14;
  v61 = v59 ^ v14;
  v60 = v37;
  v59 = v9;
  v15 = v9 ^ (unsigned __int64)&v61;
  v59 ^= v15;
  v16 = v59 ^ v15;
  while ( 1 )
  {
    v59 = v40;
    v58 = v37;
    v17 = 32;
    do
    {
      v18 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v12 + 205), 1, 0);
      if ( !(_DWORD)v18 )
      {
        v58 = (__int64)&v61;
        v19 = v60;
        v59 = v18;
        _InterlockedExchange64(&v59, (__int64)&v61);
        v58 = v7;
        v59 = v12;
        v20 = _InterlockedExchange64(&v59, (__int64)&v59);
        v59 = v13;
        v60 = v19 + 1811929882;
        *(_QWORD *)(v20 + 165) = v19 + 1811929882;
        *(_QWORD *)(v20 + 165) -= 1811929882LL;
        v60 = v19;
        v57 = v19 - 0x172252763LL + 0x172E11763LL;
        *(_QWORD *)(v20 + 185) = v57;
        v21 = v60;
        v58 = 1336860351;
        v60 = v16;
        v59 = 1071050447;
        v22 = NtCurrentTeb();
        if ( v20 == v13 )
        {
          v58 = v20;
          v60 = v10 | ((_QWORD)v22 << 32);
          v59 = 12623540;
          v60 ^= 0x7D66ACF4uLL;
          *(_QWORD *)(v21 + 12623540) = v60;
          *(_QWORD *)(v21 + 12623540) ^= 0x7D66ACF4uLL;
          v59 = 12623540;
          v60 = (v21 + 12623540) ^ 0x72DF3CC1;
          *(_QWORD *)(v20 + 290) = v60;
          *(_QWORD *)(v20 + 290) ^= 0x72DF3CC1uLL;
        }
        v60 = v21;
        v23 = _InterlockedExchange64(&v60, (__int64)&v60);
        v61 = *(__int64 *)((char *)&v68 + 1);
        v59 = v13;
        v60 = *(__int64 *)((char *)&v68 + 1) + 2139059490;
        *(_QWORD *)(v20 + 282) = *(__int64 *)((char *)&v68 + 1) + 2139059490;
        *(_QWORD *)(v20 + 282) -= 2139059490LL;
        v60 = v20;
        v24 = _InterlockedExchange64(&v60, (__int64)&v60);
        v61 = *(_QWORD *)((char *)&a7 + 1);
        v60 = v37;
        v25 = _InterlockedExchange64(&v60, (__int64)v62);
        v60 = v16;
        v59 = (v23 + *(_QWORD *)((char *)&a7 + 1)) ^ 0x72F75648;
        *(_QWORD *)(v24 + 348) = v59;
        *(_QWORD *)(v24 + 348) ^= 0x72F75648uLL;
        v26 = v60;
        v59 = v38;
        _InterlockedExchange64(&v59, (__int64)&v61);
        v27 = v23 - 0x13F09C712LL + 0x13FDED132LL;
        v59 = v13;
        v57 = v7;
        v56 = 348;
        v55 = v26;
        v58 = 2063468017;
        v28 = 157;
        v59 = *(_QWORD *)(v13 + 157);
        v59 -= 2104900784;
        v29 = v59;
        v58 = v25;
        v30 = _InterlockedExchange64(&v58, (__int64)&v60);
        for ( i = v29 + 2104900784; i != v27 && v24 != v13; i = v58 + 703060967 )
        {
          _mm_pause();
          v58 = *(_QWORD *)(v13 + 157);
          v57 = v26;
          v58 -= 703060967;
        }
        if ( i != v27 )
        {
          v58 = 157;
          v32 = 192;
          v55 = v13;
          v56 = v23 - 0x13F09C712LL + 0x13FDED132LL;
          v57 = v56;
          while ( v32 )
          {
            v56 = v32;
            v55 = v26;
            *(_QWORD *)v27 += v23;
            v33 = v56;
            v56 = v27 + 8;
            v55 = v26;
            v32 = (unsigned int)(v33 - 1);
            v27 += 8;
          }
          v56 = v57;
          v27 = v57;
          v55 = v30;
          _InterlockedExchange64(&v55, (__int64)&v57);
          v56 = v57;
          v28 = v57;
          v55 = v40;
          _InterlockedExchange64(&v55, (__int64)&v57);
          v55 = v27;
          v56 = v27;
          *(_QWORD *)(v13 + v28) = v27;
        }
        if ( *(_QWORD *)(v28 + v24) != v27 )
        {
          v56 = v23;
          v55 = v27 ^ 0x2FE26D77;
          *(_QWORD *)(v28 + v24) = v27;
        }
        v56 = *(_QWORD *)&v70[1];
        v55 = *(_QWORD *)&v70[1];
        __asm { jmp     qword ptr [rax] }
      }
      v12 += 384;
      --v17;
    }
    while ( v17 );
    v59 = v13;
    v58 = v13;
    v12 = v13;
    _mm_pause();
  }
}

