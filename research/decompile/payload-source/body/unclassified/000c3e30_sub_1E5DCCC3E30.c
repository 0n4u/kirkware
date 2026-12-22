// RVA 0xc3e30  size 80 B  kind function
// class -
// symbol sub_1E5DCCC3E30  category unclassified
// body is Hex-Rays output, unmodified: 000c3e30.c
// RVA 0xC3E30  EA 0x1E5DCCC3E30  size 80
// name sub_1E5DCCC3E30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DCCC3E30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v18; // rax
  __int64 v19; // rbp
  __int64 v20; // rdi
  __int64 v21; // rsi
  __int64 v22; // r10
  __int64 v23; // r11
  __int64 v24; // r12
  __int64 v25; // r13
  __int64 v26; // r14
  __int64 v27; // r15
  unsigned __int64 v28; // rsi
  __int64 v29; // rsi
  __int64 v30; // rdi
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // rsi
  __int64 v35; // rbp
  int v36; // edi
  __int64 v37; // rax
  __int64 v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // rcx
  struct _TEB *v41; // rax
  _QWORD *v42; // rax
  __int64 v43; // rbx
  __int64 i; // rdx
  __int64 v45; // rbx
  unsigned __int64 v46; // kr00_8
  __int64 v47; // r13
  __int64 v48; // rbp
  __int64 v49; // rbx
  __int64 v50; // r12
  __int64 v51; // rbx
  __int64 v52; // r12
  __int64 v53; // rax
  unsigned __int64 v54; // r15
  __int64 v55; // r15
  __int64 v56; // [rsp-C8h] [rbp-120h] BYREF
  __int64 v57; // [rsp-C0h] [rbp-118h] BYREF
  __int64 v58; // [rsp-B8h] [rbp-110h] BYREF
  __int64 v59; // [rsp-B0h] [rbp-108h] BYREF
  __int64 v60; // [rsp-A8h] [rbp-100h] BYREF
  __int64 v61; // [rsp-A0h] [rbp-F8h] BYREF
  _QWORD v62[4]; // [rsp-98h] [rbp-F0h] BYREF
  __int64 v63; // [rsp-78h] [rbp-D0h] BYREF
  __int64 v64[2]; // [rsp-70h] [rbp-C8h] BYREF
  __int64 v65; // [rsp-60h] [rbp-B8h]
  __int64 v66; // [rsp-58h] [rbp-B0h]
  __int64 v67; // [rsp-50h] [rbp-A8h]
  __int64 v68; // [rsp-48h] [rbp-A0h]
  _QWORD v69[2]; // [rsp-40h] [rbp-98h] BYREF
  __int64 v70; // [rsp-30h] [rbp-88h]
  __int64 v71; // [rsp-20h] [rbp-78h]
  unsigned __int64 v72; // [rsp+18h] [rbp-40h] BYREF
  __int64 v73; // [rsp+20h] [rbp-38h] BYREF
  __int64 v74; // [rsp+28h] [rbp-30h] BYREF
  __int64 v75; // [rsp+30h] [rbp-28h] BYREF
  __int64 v76; // [rsp+38h] [rbp-20h] BYREF
  __int64 v77; // [rsp+40h] [rbp-18h]
  __int64 v78; // [rsp+48h] [rbp-10h]
  unsigned __int64 v79; // [rsp+50h] [rbp-8h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v46 = __readeflags();
  v79 = v46;
  v78 = 149;
  v77 = 15075411;
  v76 = v18;
  v75 = v25;
  v47 = _InterlockedExchange64(&v75, (__int64)&v75);
  v75 = retaddr;
  v74 = v19;
  v48 = _InterlockedExchange64(&v74, (__int64)&v76);
  v74 = v77;
  v73 = v77;
  v49 = _InterlockedExchange64(&v73, (__int64)&v75);
  v72 = v24;
  v50 = _InterlockedExchange64((volatile __int64 *)&v72, (__int64)&v72);
  v77 = retaddr;
  v73 = v22;
  v72 = v47;
  v79 = v49;
  v51 = v75;
  v74 = v50;
  v52 = _InterlockedExchange64(&v74, (__int64)&v76);
  v53 = v74;
  v73 = v27;
  v54 = v27 ^ (unsigned __int64)&v75;
  v73 ^= v54;
  v72 = v73 ^ v54;
  v55 = v73 ^ v54;
  v73 = 802362;
  v70 = 0x1E5DD97B586LL;
  v69[1] = a2;
  v69[0] = v21;
  v28 = v21 ^ (unsigned __int64)v69;
  v69[0] ^= v28;
  v29 = v69[0] ^ v28;
  v69[0] = v51;
  v68 = v51;
  v67 = v48;
  v66 = v29;
  v63 = v55;
  v64[1] = v55;
  v64[0] = v20;
  v30 = _InterlockedExchange64(v64, (__int64)v64);
  v64[0] = v26;
  v63 = v29;
  _InterlockedExchange64(&v63, (__int64)&v63);
  v64[0] = v47;
  v63 = v52;
  v62[3] = v23;
  v62[2] = v22;
  v62[1] = a4;
  v59 = v47;
  v62[0] = a3;
  v61 = v71;
  v32 = v71;
  v60 = a2;
  _InterlockedExchange64(&v60, (__int64)v62);
  v60 = v70;
  v33 = v70;
  v59 = v53;
  v70 = _InterlockedExchange64(&v59, (__int64)&v61);
  v59 = v33 - 14136710;
  v58 = v30;
  v34 = v33 - 2107398764 + 2105965978;
  v35 = v33 - 14136710 + 12703924;
  v57 = a1;
  v56 = 2202082988LL;
  while ( 1 )
  {
    v57 = 1;
    v36 = 32;
    do
    {
      v37 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v35 + 205), 1, 0);
      if ( !(_DWORD)v37 )
      {
        v56 = v58;
        v38 = v58;
        v39 = v59;
        v58 = 205;
        _InterlockedExchange64(&v58, (__int64)&v60);
        v57 = v32;
        v58 = v39 - 2061993516;
        *(_QWORD *)(v35 + 165) = v39 - 2061993516;
        *(_QWORD *)(v35 + 165) += 2061993516LL;
        v57 = v22;
        v58 = 165;
        _InterlockedExchange64(&v58, (__int64)&v58);
        v58 = v39;
        v56 = v38;
        v57 = v39 - 4269469539LL + 2403021964LL;
        *(_QWORD *)(v35 + 185) = v57;
        *(_QWORD *)(v35 + 185) += 1878764247LL;
        v40 = v58;
        v57 = v37;
        _InterlockedExchange64(&v57, (__int64)&v59);
        v57 = v22;
        v56 = 1870609327;
        v41 = NtCurrentTeb();
        if ( v35 == v34 )
        {
          v56 = v40;
          v57 = v40;
          v40 = _InterlockedExchange64(&v57, (__int64)&v57);
          v58 = v34;
          v57 = v47;
          *(_QWORD *)(v40 + 12623540) = (unsigned int)v32 | ((_QWORD)v41 << 32);
          v47 = v57;
          v34 = v58;
          v57 = 290;
          v58 = v40 + 1623167649;
          *(_QWORD *)(v35 + 290) = v40 + 1623167649;
          *(_QWORD *)(v35 + 290) -= 1610544109LL;
        }
        v69[0] = a1;
        v56 = v47;
        v57 = a1;
        v58 = v65 ^ 0x7FF7C42B;
        *(_QWORD *)(v35 + 282) = v65 ^ 0x7FF7C42B;
        *(_QWORD *)(v35 + 282) ^= 0x7FF7C42BuLL;
        *(_QWORD *)(v35 + 348) = v40 + v71;
        v56 = v32;
        v42 = (_QWORD *)(v40 - 2070584375 + 2084546135);
        v57 = v35;
        v58 = v22;
        v43 = 157;
        v58 = *(_QWORD *)(v34 + 157);
        v58 ^= 0x5FED3C00uLL;
        v57 = v58;
        for ( i = v58 ^ 0x5FED3C00; (_QWORD *)i != v42 && v35 != v34; i = v58 ^ 0x5FFF106D )
        {
          _mm_pause();
          v58 = *(_QWORD *)(v34 + 157);
          v58 ^= 0x5FFF106DuLL;
          v57 = v58;
        }
        if ( (_QWORD *)i != v42 )
        {
          v58 = 157;
          v45 = 192;
          v56 = v40 - 2070584375 + 2084546135;
          v57 = v56;
          while ( v45 )
          {
            *v42 += 1072570096LL;
            v56 = i;
            *v42 += v40;
            i = v56;
            *v42++ -= 1072570096LL;
            v56 = v23;
            v45 = (unsigned int)(v45 - 95149432 + 95149431);
          }
          v42 = (_QWORD *)v57;
          v56 = v22;
          _InterlockedExchange64(&v56, (__int64)&v58);
          v43 = v56;
          *(_QWORD *)(v34 + v56) = (char *)v42 + 1610500479;
          *(_QWORD *)(v34 + v43) -= 1610500479LL;
        }
        if ( *(_QWORD **)(v43 + v35) != v42 )
        {
          *(_QWORD *)(v43 + v35) = v42 + 89902525;
          *(_QWORD *)(v43 + v35) -= 719220200LL;
        }
        __asm { jmp     qword ptr [rax] }
      }
      v35 = v35 - 783707311 + 783707695;
      --v36;
    }
    while ( v36 );
    v57 = v55;
    v56 = a1;
    v35 = v33 - 2107398764 + 2105965978;
    _mm_pause();
  }
}

