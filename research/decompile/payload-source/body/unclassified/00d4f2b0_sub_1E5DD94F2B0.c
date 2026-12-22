// RVA 0xd4f2b0  size 404 B  kind function
// class -
// symbol sub_1E5DD94F2B0  category unclassified
// body is Hex-Rays output, unmodified: 00d4f2b0.c
// RVA 0xD4F2B0  EA 0x1E5DD94F2B0  size 404
// name sub_1E5DD94F2B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DD94F2B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // r15
  unsigned __int64 v13; // kr00_8
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rax
  __int64 v20; // r15
  unsigned __int64 v21; // rsi
  __int64 v22; // rsi
  __int64 v23; // rdi
  __int64 v25; // rcx
  __int64 v26; // rsi
  __int64 v27; // rbp
  int v28; // edi
  __int64 v29; // rax
  __int64 v30; // rdi
  __int64 v31; // rcx
  __int64 v32; // rcx
  struct _TEB *v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // rbx
  __int64 i; // rdx
  __int64 v37; // rbx
  __int64 v38; // [rsp-58h] [rbp-A0h] BYREF
  __int64 v39; // [rsp-50h] [rbp-98h] BYREF
  __int64 v40; // [rsp-48h] [rbp-90h] BYREF
  __int64 v41; // [rsp-40h] [rbp-88h] BYREF
  __int64 v42; // [rsp-38h] [rbp-80h] BYREF
  __int64 v43; // [rsp-30h] [rbp-78h] BYREF
  _QWORD v44[2]; // [rsp-28h] [rbp-70h] BYREF
  __int64 v45; // [rsp-18h] [rbp-60h]
  __int64 v46; // [rsp-10h] [rbp-58h] BYREF
  __int64 v47; // [rsp-8h] [rbp-50h] BYREF
  __int64 v48; // [rsp+0h] [rbp-48h] BYREF
  __int64 v49; // [rsp+8h] [rbp-40h] BYREF
  __int64 v50; // [rsp+10h] [rbp-38h] BYREF
  __int64 v51; // [rsp+18h] [rbp-30h]
  __int64 v52; // [rsp+20h] [rbp-28h]
  __int64 v53; // [rsp+28h] [rbp-20h]
  _QWORD v54[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v55; // [rsp+40h] [rbp-8h]
  __int64 v56; // [rsp+50h] [rbp+8h]

  v13 = __getcallerseflags();
  v54[0] = v13;
  v53 = 178;
  v52 = 14396252;
  v51 = v4;
  v49 = a2;
  v50 = v5;
  v48 = a2;
  v14 = _InterlockedExchange64(&v48, (__int64)&v50);
  v15 = v53;
  v48 = v51;
  v16 = v51;
  v47 = v6;
  v17 = _InterlockedExchange64(&v47, (__int64)&v49);
  v45 = v7;
  v50 = v15;
  v52 = v16;
  v18 = v48;
  v47 = v48;
  v19 = v48;
  v46 = v12;
  v20 = _InterlockedExchange64(&v46, (__int64)&v48);
  v46 = v11;
  v55 = 0x1E5DD97B586LL;
  v54[1] = v14;
  v54[0] = v7;
  v21 = v7 ^ (unsigned __int64)v54;
  v54[0] ^= v21;
  v22 = v54[0] ^ v21;
  v54[0] = v18;
  v53 = v18;
  v51 = v22;
  v50 = v17;
  v47 = v20;
  v49 = v20;
  v48 = v17;
  v23 = _InterlockedExchange64(&v48, (__int64)&v48);
  v48 = v11;
  v47 = v22;
  _InterlockedExchange64(&v47, (__int64)&v47);
  v46 = v9;
  v45 = v8;
  v44[1] = a4;
  v41 = v10;
  v44[0] = a3;
  v43 = v56;
  v42 = v14;
  _InterlockedExchange64(&v42, (__int64)v44);
  v42 = v55;
  v25 = v55;
  v41 = v19;
  v55 = _InterlockedExchange64(&v41, (__int64)&v43);
  v41 = v25 - 14136710;
  v40 = v23;
  v26 = v25 - 2107398764 + 2105965978;
  v27 = v25 - 14136710 + 12703924;
  v39 = a1;
  v38 = 2202082988LL;
  while ( 1 )
  {
    v39 = 1;
    v28 = 32;
    do
    {
      v29 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v27 + 205), 1, 0);
      if ( !(_DWORD)v29 )
      {
        v38 = v40;
        v30 = v40;
        v31 = v41;
        v40 = 205;
        _InterlockedExchange64(&v40, (__int64)&v42);
        v39 = v56;
        v40 = v31 - 2061993516;
        *(_QWORD *)(v27 + 165) = v31 - 2061993516;
        *(_QWORD *)(v27 + 165) += 2061993516LL;
        v39 = v8;
        v40 = 165;
        _InterlockedExchange64(&v40, (__int64)&v40);
        v40 = v31;
        v38 = v30;
        v39 = v31 - 4269469539LL + 2403021964LL;
        *(_QWORD *)(v27 + 185) = v39;
        *(_QWORD *)(v27 + 185) += 1878764247LL;
        v32 = v40;
        v39 = v29;
        _InterlockedExchange64(&v39, (__int64)&v41);
        v39 = v8;
        v38 = 1870609327;
        v33 = NtCurrentTeb();
        if ( v27 == v26 )
        {
          v38 = v32;
          v39 = v32;
          v32 = _InterlockedExchange64(&v39, (__int64)&v39);
          v40 = v26;
          v39 = v10;
          *(_QWORD *)(v32 + 12623540) = (unsigned int)v56 | ((_QWORD)v33 << 32);
          v10 = v39;
          v26 = v40;
          v39 = 290;
          v40 = v32 + 1623167649;
          *(_QWORD *)(v27 + 290) = v32 + 1623167649;
          *(_QWORD *)(v27 + 290) -= 1610544109LL;
        }
        v54[0] = a1;
        v38 = v10;
        v39 = a1;
        v40 = v50 ^ 0x7FF7C42B;
        *(_QWORD *)(v27 + 282) = v50 ^ 0x7FF7C42B;
        *(_QWORD *)(v27 + 282) ^= 0x7FF7C42BuLL;
        *(_QWORD *)(v27 + 348) = v32 + v56;
        v38 = v56;
        v34 = (_QWORD *)(v32 - 2070584375 + 2084546135);
        v39 = v27;
        v40 = v8;
        v35 = 157;
        v40 = *(_QWORD *)(v26 + 157);
        v40 ^= 0x5FED3C00uLL;
        v39 = v40;
        for ( i = v40 ^ 0x5FED3C00; (_QWORD *)i != v34 && v27 != v26; i = v40 ^ 0x5FFF106D )
        {
          _mm_pause();
          v40 = *(_QWORD *)(v26 + 157);
          v40 ^= 0x5FFF106DuLL;
          v39 = v40;
        }
        if ( (_QWORD *)i != v34 )
        {
          v40 = 157;
          v37 = 192;
          v38 = v32 - 2070584375 + 2084546135;
          v39 = v38;
          while ( v37 )
          {
            *v34 += 1072570096LL;
            v38 = i;
            *v34 += v32;
            i = v38;
            *v34++ -= 1072570096LL;
            v38 = v9;
            v37 = (unsigned int)(v37 - 95149432 + 95149431);
          }
          v34 = (_QWORD *)v39;
          v38 = v8;
          _InterlockedExchange64(&v38, (__int64)&v40);
          v35 = v38;
          *(_QWORD *)(v26 + v38) = (char *)v34 + 1610500479;
          *(_QWORD *)(v26 + v35) -= 1610500479LL;
        }
        if ( *(_QWORD **)(v35 + v27) != v34 )
        {
          *(_QWORD *)(v35 + v27) = v34 + 89902525;
          *(_QWORD *)(v35 + v27) -= 719220200LL;
        }
        __asm { jmp     qword ptr [rax] }
      }
      v27 = v27 - 783707311 + 783707695;
      --v28;
    }
    while ( v28 );
    v39 = v20;
    v38 = a1;
    v27 = v25 - 2107398764 + 2105965978;
    _mm_pause();
  }
}

