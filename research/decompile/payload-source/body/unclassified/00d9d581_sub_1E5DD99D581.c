// RVA 0xd9d581  size 3397 B  kind function
// class -
// symbol sub_1E5DD99D581  category unclassified
// body is Hex-Rays output, unmodified: 00d9d581.c
// RVA 0xD9D581  EA 0x1E5DD99D581  size 3397
// name sub_1E5DD99D581
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD99D581(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 *v10; // rsi
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // r12
  __int64 v14; // r13
  __int64 v15; // r14
  __int64 v16; // r15
  __int64 v17; // r13
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r12
  __int64 v22; // r8
  __int64 v23; // rbp
  __int64 v24; // rsi
  __int64 v25; // r10
  int v26; // edi
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // r14
  __int64 v30; // r8
  __int64 v31; // rcx
  struct _TEB *v32; // rax
  unsigned __int64 v33; // r12
  __int64 v34; // r12
  __int64 v35; // rcx
  _QWORD *v36; // rax
  __int64 v37; // rbx
  _QWORD *i; // rdx
  __int64 v39; // rbx
  __int64 v40; // [rsp+28h] [rbp-88h] BYREF
  __int64 v41; // [rsp+30h] [rbp-80h] BYREF
  __int64 v42; // [rsp+38h] [rbp-78h] BYREF
  __int64 v43; // [rsp+40h] [rbp-70h] BYREF
  __int64 v44; // [rsp+48h] [rbp-68h] BYREF
  __int64 v45; // [rsp+50h] [rbp-60h] BYREF
  __int64 v46; // [rsp+58h] [rbp-58h] BYREF
  __int64 v47; // [rsp+60h] [rbp-50h] BYREF
  __int64 v48; // [rsp+68h] [rbp-48h] BYREF
  __int64 v49; // [rsp+70h] [rbp-40h]
  __int64 v50; // [rsp+78h] [rbp-38h] BYREF
  __int64 *v51; // [rsp+80h] [rbp-30h]
  __int64 v52; // [rsp+88h] [rbp-28h] BYREF
  __int64 v53; // [rsp+90h] [rbp-20h]
  __int64 v54; // [rsp+98h] [rbp-18h]
  __int64 v55; // [rsp+A0h] [rbp-10h]
  __int64 v56; // [rsp+A8h] [rbp-8h]
  __int64 v57; // [rsp+C8h] [rbp+18h]
  __int64 v58; // [rsp+D0h] [rbp+20h]
  __int64 v59; // [rsp+D8h] [rbp+28h]

  v56 = 0x1E5DD99D586LL;
  v55 = a2;
  v51 = v10;
  v53 = v7;
  v52 = v14;
  v17 = _InterlockedExchange64(&v52, (__int64)&v52);
  v53 = v8;
  v52 = v9;
  v18 = _InterlockedExchange64(&v52, (__int64)&v52);
  v53 = (__int64)v10;
  v52 = a1;
  v51 = &v52;
  v19 = _InterlockedExchange64(&v52, (__int64)&v52);
  v53 = v18;
  v51 = (__int64 *)v16;
  v52 = v16;
  v50 = a3;
  v20 = _InterlockedExchange64(&v50, (__int64)&v50);
  v49 = v17 - 2079201326;
  v51 = (__int64 *)v17;
  v50 = v13;
  v21 = _InterlockedExchange64(&v50, (__int64)&v50);
  v51 = (__int64 *)v21;
  v50 = v12;
  v49 = v11;
  v48 = a4;
  v47 = 2138654062;
  v46 = a2;
  _InterlockedExchange64(&v46, (__int64)&v46);
  v48 = v20;
  v22 = v19;
  v47 = a6;
  v46 = v6;
  v59 = _InterlockedExchange64(&v46, (__int64)&v48);
  v23 = v58 - 0x1917CC923LL + 0x19164CC51LL;
  v46 = v23;
  v24 = v23;
  v45 = v11;
  v25 = _InterlockedExchange64(&v45, (__int64)&v47);
  v45 = v58 - 14275974;
  v44 = v18;
  v43 = v15;
  v42 = v59;
  while ( 1 )
  {
    v43 = v25;
    v42 = v16;
    v41 = 205;
    v26 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v23 + 205), 1, 0) )
      {
        v27 = v44;
        v28 = v45;
        v44 = v15;
        v29 = _InterlockedExchange64(&v44, (__int64)&v46);
        v42 = v16;
        v43 = v28 ^ 0x4FC39506;
        *(_QWORD *)(v23 + 165) = v28 ^ 0x4FC39506;
        *(_QWORD *)(v23 + 165) ^= 0x4FC39506uLL;
        v43 = v28;
        v40 = v17;
        v42 = v22;
        *(_QWORD *)(v23 + 185) = v28 - 1595897025 + 1608213697;
        v30 = v42;
        v31 = v43;
        v41 = 4211127010LL;
        v42 = v27;
        v43 = v25;
        _InterlockedExchange64(&v43, (__int64)&v43);
        v44 = v27;
        v32 = NtCurrentTeb();
        if ( v23 == v24 )
        {
          *(_QWORD *)(v31 + 12623540) = (unsigned int)a6 | ((_QWORD)v32 << 32);
          v44 = 1260357560;
          v43 = a6;
          _InterlockedExchange64(&v43, (__int64)&v45);
          v42 = v29;
          v43 = (v31 + 12623540) ^ 0x7BD7FC91;
          *(_QWORD *)(v23 + 290) = v43;
          *(_QWORD *)(v23 + 290) ^= 0x7BD7FC91uLL;
        }
        v43 = v54;
        v42 = v21;
        v33 = v21 ^ (unsigned __int64)&v44;
        v42 ^= v33;
        v34 = v42 ^ v33;
        v41 = v27;
        v42 = v54 + 2113267871;
        *(_QWORD *)(v23 + 282) = v54 + 2113267871;
        *(_QWORD *)(v23 + 282) -= 2113267871LL;
        v42 = v58;
        v41 = v31;
        v35 = _InterlockedExchange64(&v41, (__int64)&v43);
        v40 = v27;
        v41 = (v35 + v58) ^ 0x6FB78459;
        *(_QWORD *)(v23 + 348) = v41;
        *(_QWORD *)(v23 + 348) ^= 0x6FB78459uLL;
        v36 = (_QWORD *)(v35 + 13961760);
        v41 = v23;
        v40 = v27;
        v37 = 157;
        v41 = *(_QWORD *)(v58 - 0x1917CC923LL + 0x19164CCEELL);
        v40 = v34;
        v41 += 1297943284;
        v41 += 1265929793;
        v41 -= 1297943284;
        for ( i = (_QWORD *)(v41 - 1265929793); i != v36 && v23 != v24; i = (_QWORD *)(v41 - 2043481730) )
        {
          _mm_pause();
          v41 = *(_QWORD *)(v58 - 0x1917CC923LL + 0x19164CCEELL);
          v40 = v30;
          v41 += 2043481730;
        }
        if ( i != v36 )
        {
          v42 = 157;
          v39 = 192;
          v40 = v35 + 13961760;
          v41 = v35 + 13961760;
          while ( v39 )
          {
            *v36 -= 662418350LL;
            *v36 += 1475566066LL;
            *v36 += 1844285901LL;
            *v36 += 2080310949LL;
            *v36 -= 1035892773LL;
            *v36 += v35;
            *v36 += 1035892773LL;
            *v36 -= 2080310949LL;
            *v36 -= 1844285901LL;
            *v36 -= 1475566066LL;
            *v36++ += 662418350LL;
            v40 = v12;
            v39 = (unsigned int)(v39 - 1);
          }
          v36 = (_QWORD *)v41;
          v41 = v42;
          v37 = v42;
          v40 = v27;
          _InterlockedExchange64(&v40, (__int64)&v42);
          v41 = v16;
          v40 = v30;
          *(_QWORD *)(v24 + v37) = v36;
          v16 = v41;
        }
        if ( *(_QWORD **)(v37 + v23) != v36 )
        {
          v41 = v16;
          _InterlockedExchange64(&v41, (__int64)&v41);
          v42 = (__int64)v36;
          *(_QWORD *)(v37 + v23) = v36;
        }
        v42 = v57;
        v41 = v58 - 0x1917CC923LL + 0x19164CC51LL;
        _InterlockedExchange64(&v41, (__int64)&v43);
        __asm { jmp     qword ptr [rax] }
      }
      v23 += 384;
      --v26;
    }
    while ( v26 );
    v43 = v24 ^ 0x35FBD841;
    v23 = v58 - 0x1917CC923LL + 0x19164CC51LL;
    _mm_pause();
  }
}

