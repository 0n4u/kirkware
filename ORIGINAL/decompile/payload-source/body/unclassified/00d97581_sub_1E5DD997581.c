// RVA 0xd97581  size 3309 B  kind function
// class -
// symbol sub_1E5DD997581  category unclassified
// body is Hex-Rays output, unmodified: 00d97581.c
// RVA 0xD97581  EA 0x1E5DD997581  size 3309
// name sub_1E5DD997581
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
void __fastcall sub_1E5DD997581(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rbp
  __int64 v6; // rdi
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // rcx
  __int64 v14; // r13
  unsigned __int64 v15; // r15
  __int64 v16; // r15
  unsigned __int64 v17; // rbp
  unsigned __int64 v18; // rbp
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // r10
  __int64 v22; // rbp
  __int64 v23; // rsi
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  struct _TEB *v27; // rax
  __int64 v28; // r9
  unsigned __int64 v29; // r14
  __int64 v30; // r14
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rsi
  __int64 v34; // rbp
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 i; // rdx
  __int64 v39; // rbx
  _QWORD *v40; // rax
  __int64 v41; // rsi
  __int64 v42; // rbx
  __int64 v43; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v44; // [rsp+40h] [rbp-C0h]
  __int64 v45; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v47; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  __int64 v52; // [rsp+80h] [rbp-80h] BYREF
  __int64 v53; // [rsp+88h] [rbp-78h] BYREF
  __int64 *v54; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 v55; // [rsp+98h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v57[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v58; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v59; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-28h]
  __int64 v61; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v63; // [rsp+F0h] [rbp-10h]
  __int64 v64; // [rsp+F8h] [rbp-8h]
  __int64 v65; // [rsp+110h] [rbp+10h]
  __int64 v66; // [rsp+120h] [rbp+20h]

  v64 = 0x1E5DD997586LL;
  v63 = a2;
  v62 = 1795142448;
  v61 = a1;
  v13 = _InterlockedExchange64(&v61, (__int64)&v61);
  v62 = v9;
  _InterlockedExchange64(&v62, (__int64)&v62);
  v62 = v4;
  v59 = 2119876433;
  v58 = v10;
  v14 = _InterlockedExchange64(&v58, (__int64)&v58);
  v59 = v12;
  v15 = v12 ^ (unsigned __int64)&v59;
  v59 ^= v15;
  v16 = v59 ^ v15;
  v59 = v14;
  v57[0] = v5;
  v17 = v5 ^ (unsigned __int64)v57;
  v57[0] ^= v17;
  v58 = v8;
  v57[1] = v7;
  v55 = v57[0] ^ v17;
  v18 = v57[0] ^ v17 ^ (unsigned __int64)&v55;
  v55 ^= v18;
  v57[0] = a3;
  v19 = v13;
  v56 = v66;
  v20 = v66;
  v55 ^= v18;
  v54 = (__int64 *)&v55;
  _InterlockedExchange64((volatile __int64 *)&v55, (__int64)v57);
  v55 = v65;
  v54 = (__int64 *)v7;
  v21 = _InterlockedExchange64((volatile __int64 *)&v54, (__int64)&v56);
  v22 = v65 - 1971956300 + 1970408826;
  v23 = v22;
  v54 = (__int64 *)(v65 - 14251398);
  v53 = v6;
  v52 = v11;
  v51 = v21;
  v50 = v11;
  while ( 1 )
  {
    v52 = v3;
    v51 = 1379879305;
    v50 = v6;
    LODWORD(v6) = 32;
    do
    {
      v3 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v22 + 205), 1, 0);
      if ( !(_DWORD)v3 )
      {
        v52 = (__int64)&v54;
        v51 = (__int64)&v54;
        v50 = v20;
        v24 = _InterlockedExchange64(&v50, (__int64)&v52);
        v49 = 4183741616LL;
        v50 = v22;
        v51 = (__int64)&STACK[0x6BF7013F];
        *(_QWORD *)(v22 + 165) = &STACK[0x6BF7013F];
        *(_QWORD *)(v22 + 165) -= 1811349679LL;
        v51 = (__int64)&v54;
        v48 = 1;
        v50 = 1;
        *(_QWORD *)(v22 + 185) = &v54 + 1539584;
        v25 = v50;
        v49 = v51;
        v26 = v51;
        v51 = v50;
        v50 = 537903548;
        v27 = NtCurrentTeb();
        if ( v22 == v23 )
        {
          v51 = (_QWORD)v27 << 32;
          v50 = v24;
          v28 = _InterlockedExchange64(&v50, (__int64)&v52);
          v50 = v28 ^ 0x77F5FE7E;
          v49 = v16;
          v48 = (__int64)&v49;
          _InterlockedExchange64(&v49, (__int64)&v51);
          v49 = v65 - 1971956300 + 1970408826;
          v48 = (unsigned int)v28 | ((_QWORD)v27 << 32);
          v48 ^= 0x7F1E6B36uLL;
          *(_QWORD *)(v26 + 12623540) = v48;
          *(_QWORD *)(v26 + 12623540) ^= 0x7F1E6B36uLL;
          v23 = v49;
          v49 = v19;
          v48 = 1819697571;
          v47 = v28;
          v24 = _InterlockedExchange64(&v47, (__int64)&v49);
          v25 = 290;
          v19 = v48;
          v47 = v26 + 12623540;
          v48 = v26 + 12623540;
          *(_QWORD *)(v22 + 290) = v26 + 12623540;
        }
        v48 = v11;
        v29 = v11 ^ (unsigned __int64)&v48;
        v48 ^= v29;
        v30 = v48 ^ v29;
        v61 = v19;
        v49 = v59;
        v31 = v59;
        v48 = v25;
        v32 = _InterlockedExchange64(&v48, (__int64)&v50);
        v48 = v23;
        *(_QWORD *)(v22 + 282) = v31;
        v33 = v48;
        v47 = v22;
        v34 = _InterlockedExchange64(&v47, (__int64)&v49);
        v47 = v63;
        v35 = v63;
        v46 = v30;
        _InterlockedExchange64(&v46, (__int64)&v48);
        *(_QWORD *)(v34 + 348) = v26 + v35;
        v36 = v26 - 705650679 + 719612439;
        v46 = v26;
        v37 = 157;
        v45 = v32;
        _InterlockedExchange64(&v45, (__int64)&v47);
        v45 = *(_QWORD *)(v33 + 157);
        v44 = v8;
        v45 += 1339513147;
        v45 -= 2069844583;
        v45 += 2109084007;
        v45 += 2069844583;
        v45 -= 1339513147;
        for ( i = v45 - 2109084007; i != v36 && v34 != v33; i = v45 ^ 0x29FFA5BF )
        {
          _mm_pause();
          v45 = *(_QWORD *)(v33 + 157);
          v44 = v14;
          v43 = v8;
          v45 ^= 0x29FFA5BFuLL;
        }
        if ( i != v36 )
        {
          v45 = 157;
          v39 = 192;
          v44 = 1976445428;
          v43 = v26 - 705650679 + 719612439;
          v40 = (_QWORD *)_InterlockedExchange64(&v43, (__int64)&v43);
          v44 = (__int64)v40;
          v45 = (__int64)v40;
          while ( v39 )
          {
            *v40 += 1843359378LL;
            *v40 += 1976464643LL;
            v44 = v24;
            v43 = 0;
            *v40 += v26;
            v24 = v44;
            *v40 -= 1976464643LL;
            *v40++ -= 1843359378LL;
            v39 = (unsigned int)(v39 - 1);
          }
          v44 = v45;
          v36 = v45;
          v43 = v33;
          v41 = _InterlockedExchange64(&v43, (__int64)&v45);
          v37 = v45;
          v44 = v36;
          v45 = v36;
          *(_QWORD *)(v41 + v37) = v36;
        }
        if ( *(_QWORD *)(v37 + v34) != v36 )
        {
          v44 = v36;
          v45 = v36;
          *(_QWORD *)(v37 + v34) = v36;
        }
        v45 = v60;
        v44 = v60;
        v42 = v60;
        v43 = v24;
        _InterlockedExchange64(&v43, (__int64)&v45);
        __asm { jmp     qword ptr [rax] }
      }
      v22 += 384;
      v6 = (unsigned int)(v6 - 1);
    }
    while ( (_DWORD)v6 );
    v52 = 384;
    v22 = v65 - 1971956300 + 1970408826;
    v51 = v20;
    v20 = _InterlockedExchange64(&v51, (__int64)&v53);
    _mm_pause();
  }
}

