// RVA 0xb6830  size 80 B  kind function
// class -
// symbol sub_1E5DCCB6830  category unclassified
// body is Hex-Rays output, unmodified: 000b6830.c
// RVA 0xB6830  EA 0x1E5DCCB6830  size 80
// name sub_1E5DCCB6830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DCCB6830(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  __int64 v18; // rsi
  __int64 v19; // r10
  __int64 v20; // r11
  __int64 v21; // r13
  __int64 v22; // r15
  unsigned __int64 v23; // rsi
  __int64 v24; // rsi
  __int64 v25; // rdi
  __int64 v27; // r9
  __int64 v28; // rcx
  __int64 v29; // rsi
  __int64 v30; // rbp
  int v31; // edi
  __int64 v32; // rax
  __int64 v33; // rdi
  __int64 v34; // rcx
  __int64 v35; // rcx
  struct _TEB *v36; // rax
  _QWORD *v37; // rax
  __int64 v38; // rbx
  __int64 i; // rdx
  __int64 v40; // rbx
  unsigned __int64 v41; // kr00_8
  __int64 v42; // r10
  __int64 v43; // rax
  __int64 v44; // [rsp-80h] [rbp-110h] BYREF
  __int64 v45; // [rsp-78h] [rbp-108h] BYREF
  __int64 v46; // [rsp-70h] [rbp-100h] BYREF
  __int64 v47; // [rsp-68h] [rbp-F8h] BYREF
  __int64 v48; // [rsp-60h] [rbp-F0h] BYREF
  __int64 v49; // [rsp-58h] [rbp-E8h] BYREF
  _QWORD v50[4]; // [rsp-50h] [rbp-E0h] BYREF
  __int64 v51; // [rsp-30h] [rbp-C0h] BYREF
  __int64 v52[2]; // [rsp-28h] [rbp-B8h] BYREF
  __int64 v53; // [rsp-18h] [rbp-A8h]
  __int64 v54; // [rsp-10h] [rbp-A0h]
  __int64 v55; // [rsp+0h] [rbp-90h]
  _QWORD v56[2]; // [rsp+8h] [rbp-88h] BYREF
  __int64 v57; // [rsp+18h] [rbp-78h]
  __int64 v58; // [rsp+28h] [rbp-68h]
  __int64 v59; // [rsp+58h] [rbp-38h]
  __int64 v60; // [rsp+60h] [rbp-30h] BYREF
  __int64 v61; // [rsp+68h] [rbp-28h]
  _QWORD v62[4]; // [rsp+70h] [rbp-20h] BYREF

  v41 = __readeflags();
  v62[2] = 149;
  v62[0] = v15;
  v61 = v16;
  v62[1] = v41;
  v62[3] = 15159669;
  v60 = v19;
  v42 = _InterlockedExchange64(&v60, (__int64)v62);
  v43 = v61;
  v60 = v42;
  v59 = a3;
  v61 = 747578;
  v57 = 0x1E5DD97B586LL;
  v56[1] = a2;
  v56[0] = v18;
  v23 = v18 ^ (unsigned __int64)v56;
  v56[0] ^= v23;
  v24 = v56[0] ^ v23;
  v55 = v16;
  v54 = v24;
  v51 = v22;
  v52[1] = v22;
  v52[0] = v17;
  v25 = _InterlockedExchange64(v52, (__int64)v52);
  v51 = v24;
  _InterlockedExchange64(&v51, (__int64)&v51);
  v50[3] = v20;
  v50[2] = v42;
  v50[1] = a4;
  v47 = v21;
  v50[0] = a3;
  v49 = v58;
  v27 = v58;
  v48 = a2;
  _InterlockedExchange64(&v48, (__int64)v50);
  v48 = v57;
  v28 = v57;
  v47 = v43;
  v57 = _InterlockedExchange64(&v47, (__int64)&v49);
  v47 = v28 - 14136710;
  v46 = v25;
  v29 = v28 - 2107398764 + 2105965978;
  v30 = v28 - 14136710 + 12703924;
  v45 = a1;
  v44 = 2202082988LL;
  while ( 1 )
  {
    v45 = 1;
    v31 = 32;
    do
    {
      v32 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v30 + 205), 1, 0);
      if ( !(_DWORD)v32 )
      {
        v44 = v46;
        v33 = v46;
        v34 = v47;
        v46 = 205;
        _InterlockedExchange64(&v46, (__int64)&v48);
        v45 = v27;
        v46 = v34 - 2061993516;
        *(_QWORD *)(v30 + 165) = v34 - 2061993516;
        *(_QWORD *)(v30 + 165) += 2061993516LL;
        v45 = v42;
        v46 = 165;
        _InterlockedExchange64(&v46, (__int64)&v46);
        v46 = v34;
        v44 = v33;
        v45 = v34 - 4269469539LL + 2403021964LL;
        *(_QWORD *)(v30 + 185) = v45;
        *(_QWORD *)(v30 + 185) += 1878764247LL;
        v35 = v46;
        v45 = v32;
        _InterlockedExchange64(&v45, (__int64)&v47);
        v45 = v42;
        v44 = 1870609327;
        v36 = NtCurrentTeb();
        if ( v30 == v29 )
        {
          v44 = v35;
          v45 = v35;
          v35 = _InterlockedExchange64(&v45, (__int64)&v45);
          v46 = v29;
          v45 = v21;
          *(_QWORD *)(v35 + 12623540) = (unsigned int)v27 | ((_QWORD)v36 << 32);
          v21 = v45;
          v29 = v46;
          v45 = 290;
          v46 = v35 + 1623167649;
          *(_QWORD *)(v30 + 290) = v35 + 1623167649;
          *(_QWORD *)(v30 + 290) -= 1610544109LL;
        }
        v56[0] = a1;
        v44 = v21;
        v45 = a1;
        v46 = v53 ^ 0x7FF7C42B;
        *(_QWORD *)(v30 + 282) = v53 ^ 0x7FF7C42B;
        *(_QWORD *)(v30 + 282) ^= 0x7FF7C42BuLL;
        *(_QWORD *)(v30 + 348) = v35 + v58;
        v44 = v27;
        v37 = (_QWORD *)(v35 - 2070584375 + 2084546135);
        v45 = v30;
        v46 = v42;
        v38 = 157;
        v46 = *(_QWORD *)(v29 + 157);
        v46 ^= 0x5FED3C00uLL;
        v45 = v46;
        for ( i = v46 ^ 0x5FED3C00; (_QWORD *)i != v37 && v30 != v29; i = v46 ^ 0x5FFF106D )
        {
          _mm_pause();
          v46 = *(_QWORD *)(v29 + 157);
          v46 ^= 0x5FFF106DuLL;
          v45 = v46;
        }
        if ( (_QWORD *)i != v37 )
        {
          v46 = 157;
          v40 = 192;
          v44 = v35 - 2070584375 + 2084546135;
          v45 = v44;
          while ( v40 )
          {
            *v37 += 1072570096LL;
            v44 = i;
            *v37 += v35;
            i = v44;
            *v37++ -= 1072570096LL;
            v44 = v20;
            v40 = (unsigned int)(v40 - 95149432 + 95149431);
          }
          v37 = (_QWORD *)v45;
          v44 = v42;
          _InterlockedExchange64(&v44, (__int64)&v46);
          v38 = v44;
          *(_QWORD *)(v29 + v44) = (char *)v37 + 1610500479;
          *(_QWORD *)(v29 + v38) -= 1610500479LL;
        }
        if ( *(_QWORD **)(v38 + v30) != v37 )
        {
          *(_QWORD *)(v38 + v30) = v37 + 89902525;
          *(_QWORD *)(v38 + v30) -= 719220200LL;
        }
        __asm { jmp     qword ptr [rax] }
      }
      v30 = v30 - 783707311 + 783707695;
      --v31;
    }
    while ( v31 );
    v45 = v22;
    v44 = a1;
    v30 = v28 - 2107398764 + 2105965978;
    _mm_pause();
  }
}

