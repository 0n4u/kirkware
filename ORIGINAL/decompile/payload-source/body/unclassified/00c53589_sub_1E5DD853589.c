// RVA 0xc53589  size 378 B  kind function
// class -
// symbol sub_1E5DD853589  category unclassified
// body is Hex-Rays output, unmodified: 00c53589.c
// RVA 0xC53589  EA 0x1E5DD853589  size 378
// name sub_1E5DD853589
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DD853589(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdi
  unsigned __int64 v8; // rsi
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // r15
  unsigned __int64 v14; // kr00_8
  __int64 v15; // r12
  __int64 v16; // rbx
  __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // r11
  unsigned __int64 v22; // rsi
  __int64 v23; // rsi
  __int64 v24; // rdi
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // rbp
  int v29; // edi
  __int64 v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rcx
  __int64 v33; // rcx
  struct _TEB *v34; // rax
  _QWORD *v35; // rax
  __int64 v36; // rbx
  __int64 i; // rdx
  __int64 v38; // rbx
  __int64 v39; // [rsp-70h] [rbp-A0h] BYREF
  __int64 v40; // [rsp-68h] [rbp-98h] BYREF
  __int64 v41; // [rsp-60h] [rbp-90h] BYREF
  __int64 v42; // [rsp-58h] [rbp-88h] BYREF
  __int64 v43; // [rsp-50h] [rbp-80h] BYREF
  __int64 v44; // [rsp-48h] [rbp-78h] BYREF
  _QWORD v45[4]; // [rsp-40h] [rbp-70h] BYREF
  __int64 v46; // [rsp-20h] [rbp-50h] BYREF
  __int64 v47[2]; // [rsp-18h] [rbp-48h] BYREF
  __int64 v48; // [rsp-8h] [rbp-38h] BYREF
  __int64 v49; // [rsp+0h] [rbp-30h] BYREF
  __int64 v50; // [rsp+8h] [rbp-28h] BYREF
  __int64 v51; // [rsp+10h] [rbp-20h]
  unsigned __int64 v52; // [rsp+18h] [rbp-18h] BYREF
  __int64 v53; // [rsp+20h] [rbp-10h]
  __int64 v54; // [rsp+28h] [rbp-8h]
  __int64 v55; // [rsp+38h] [rbp+8h]

  v14 = __getcallerseflags();
  v52 = v14;
  v51 = 90;
  v48 = v9;
  v50 = 14529209;
  v49 = v11;
  v15 = _InterlockedExchange64(&v49, (__int64)&v49);
  v50 = v4;
  v49 = v5;
  v16 = v51;
  v51 = v53;
  v53 = v16;
  v17 = v49;
  v48 = a1;
  v18 = a1 ^ (unsigned __int64)&v50;
  v48 ^= v18;
  v19 = v48 ^ v18;
  v20 = v49;
  v48 = v10;
  v21 = _InterlockedExchange64(&v48, (__int64)&v50);
  v48 = 268445488;
  v54 = 0x1E5DD97B586LL;
  v53 = a2;
  v52 = v8;
  v22 = v8 ^ (unsigned __int64)&v52;
  v52 ^= v22;
  v23 = v52 ^ v22;
  v52 = v17;
  v51 = v17;
  v50 = v6;
  v49 = v23;
  v46 = v13;
  v47[1] = v13;
  v47[0] = v7;
  v24 = _InterlockedExchange64(v47, (__int64)v47);
  v46 = v23;
  _InterlockedExchange64(&v46, (__int64)&v46);
  v46 = v15;
  v45[3] = v21;
  v45[2] = v9;
  v45[1] = a4;
  v42 = v12;
  v45[0] = a3;
  v25 = v19;
  v44 = v55;
  v43 = a2;
  _InterlockedExchange64(&v43, (__int64)v45);
  v43 = v54;
  v26 = v54;
  v42 = v20;
  v54 = _InterlockedExchange64(&v42, (__int64)&v44);
  v42 = v26 - 14136710;
  v41 = v24;
  v27 = v26 - 2107398764 + 2105965978;
  v28 = v26 - 14136710 + 12703924;
  v40 = v25;
  v39 = 2202082988LL;
  while ( 1 )
  {
    v40 = 1;
    v29 = 32;
    do
    {
      v30 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v28 + 205), 1, 0);
      if ( !(_DWORD)v30 )
      {
        v39 = v41;
        v31 = v41;
        v32 = v42;
        v41 = 205;
        _InterlockedExchange64(&v41, (__int64)&v43);
        v40 = v55;
        v41 = v32 - 2061993516;
        *(_QWORD *)(v28 + 165) = v32 - 2061993516;
        *(_QWORD *)(v28 + 165) += 2061993516LL;
        v40 = v9;
        v41 = 165;
        _InterlockedExchange64(&v41, (__int64)&v41);
        v41 = v32;
        v39 = v31;
        v40 = v32 - 4269469539LL + 2403021964LL;
        *(_QWORD *)(v28 + 185) = v40;
        *(_QWORD *)(v28 + 185) += 1878764247LL;
        v33 = v41;
        v40 = v30;
        _InterlockedExchange64(&v40, (__int64)&v42);
        v40 = v9;
        v39 = 1870609327;
        v34 = NtCurrentTeb();
        if ( v28 == v27 )
        {
          v39 = v33;
          v40 = v33;
          v33 = _InterlockedExchange64(&v40, (__int64)&v40);
          v41 = v27;
          v40 = v12;
          *(_QWORD *)(v33 + 12623540) = (unsigned int)v55 | ((_QWORD)v34 << 32);
          v12 = v40;
          v27 = v41;
          v40 = 290;
          v41 = v33 + 1623167649;
          *(_QWORD *)(v28 + 290) = v33 + 1623167649;
          *(_QWORD *)(v28 + 290) -= 1610544109LL;
        }
        v52 = v25;
        v39 = v12;
        v40 = v25;
        v41 = v48 ^ 0x7FF7C42B;
        *(_QWORD *)(v28 + 282) = v48 ^ 0x7FF7C42B;
        *(_QWORD *)(v28 + 282) ^= 0x7FF7C42BuLL;
        *(_QWORD *)(v28 + 348) = v33 + v55;
        v39 = v55;
        v35 = (_QWORD *)(v33 - 2070584375 + 2084546135);
        v40 = v28;
        v41 = v9;
        v36 = 157;
        v41 = *(_QWORD *)(v27 + 157);
        v41 ^= 0x5FED3C00uLL;
        v40 = v41;
        for ( i = v41 ^ 0x5FED3C00; (_QWORD *)i != v35 && v28 != v27; i = v41 ^ 0x5FFF106D )
        {
          _mm_pause();
          v41 = *(_QWORD *)(v27 + 157);
          v41 ^= 0x5FFF106DuLL;
          v40 = v41;
        }
        if ( (_QWORD *)i != v35 )
        {
          v41 = 157;
          v38 = 192;
          v39 = v33 - 2070584375 + 2084546135;
          v40 = v39;
          while ( v38 )
          {
            *v35 += 1072570096LL;
            v39 = i;
            *v35 += v33;
            i = v39;
            *v35++ -= 1072570096LL;
            v39 = v21;
            v38 = (unsigned int)(v38 - 95149432 + 95149431);
          }
          v35 = (_QWORD *)v40;
          v39 = v9;
          _InterlockedExchange64(&v39, (__int64)&v41);
          v36 = v39;
          *(_QWORD *)(v27 + v39) = (char *)v35 + 1610500479;
          *(_QWORD *)(v27 + v36) -= 1610500479LL;
        }
        if ( *(_QWORD **)(v36 + v28) != v35 )
        {
          *(_QWORD *)(v36 + v28) = v35 + 89902525;
          *(_QWORD *)(v36 + v28) -= 719220200LL;
        }
        __asm { jmp     qword ptr [rax] }
      }
      v28 = v28 - 783707311 + 783707695;
      --v29;
    }
    while ( v29 );
    v40 = v13;
    v39 = v25;
    v28 = v26 - 2107398764 + 2105965978;
    _mm_pause();
  }
}

