// RVA 0x32ee60  size 1408 B  kind function
// class -
// symbol sub_1E5DCF2EE60  category unclassified
// body is Hex-Rays output, unmodified: 0032ee60.c
// RVA 0x32EE60  EA 0x1E5DCF2EE60  size 1408
// name sub_1E5DCF2EE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DCF2EE60(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rsi
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // r15
  unsigned __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rdi
  __int64 v16; // rcx
  __int64 v17; // rsi
  __int64 v18; // rbp
  int v19; // edi
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rcx
  struct _TEB *v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // rbx
  __int64 i; // rdx
  __int64 v28; // rbx
  unsigned __int64 v29; // rbp
  unsigned __int64 v30; // kr00_8
  __int64 v31; // rbp
  unsigned __int64 v32; // r14
  __int64 v33; // r14
  __int64 v34; // rbx
  __int64 v35; // r12
  __int64 v36; // rax
  __int64 v37; // [rsp-8h] [rbp-248h] BYREF
  __int64 v38; // [rsp+0h] [rbp-240h]
  _QWORD *v39; // [rsp+8h] [rbp-238h] BYREF
  __int64 v40; // [rsp+10h] [rbp-230h]
  __int64 v41; // [rsp+18h] [rbp-228h]
  __int64 v42; // [rsp+20h] [rbp-220h]
  unsigned __int64 v43; // [rsp+28h] [rbp-218h]
  __int64 v44; // [rsp+30h] [rbp-210h]
  _QWORD v45[11]; // [rsp+230h] [rbp-10h] BYREF
  __int64 *v46; // [rsp+288h] [rbp+48h]
  __int64 v47; // [rsp+290h] [rbp+50h]
  __int64 v48; // [rsp+298h] [rbp+58h] BYREF
  __int64 v49; // [rsp+2A0h] [rbp+60h] BYREF
  __int64 v50; // [rsp+2A8h] [rbp+68h] BYREF
  __int64 v51; // [rsp+2B0h] [rbp+70h] BYREF
  __int64 v52; // [rsp+2B8h] [rbp+78h] BYREF
  __int64 v53; // [rsp+2C0h] [rbp+80h] BYREF
  _QWORD v54[4]; // [rsp+2C8h] [rbp+88h] BYREF
  __int64 v55; // [rsp+2E8h] [rbp+A8h] BYREF
  __int64 v56[2]; // [rsp+2F0h] [rbp+B0h] BYREF
  __int64 v57; // [rsp+300h] [rbp+C0h]
  __int64 v58; // [rsp+308h] [rbp+C8h]
  __int64 v59; // [rsp+310h] [rbp+D0h]
  __int64 v60; // [rsp+318h] [rbp+D8h]
  _QWORD v61[2]; // [rsp+320h] [rbp+E0h] BYREF
  __int64 savedregs; // [rsp+330h] [rbp+F0h]
  __int64 v63; // [rsp+340h] [rbp+100h]

  savedregs = a1;
  v30 = __readeflags();
  v43 = v30;
  v42 = 183;
  v41 = 15963848;
  v40 = 2145596396;
  v39 = v45;
  v31 = _InterlockedExchange64((volatile __int64 *)&v39, (__int64)&v39);
  v41 = v4;
  v39 = (_QWORD *)v44;
  v38 = v4;
  v37 = v10;
  v32 = v10 ^ (unsigned __int64)&v39;
  v37 ^= v32;
  v33 = v37 ^ v32;
  v40 = v44;
  v42 = v4;
  v34 = v4;
  v37 = v8;
  v35 = _InterlockedExchange64(&v37, (__int64)&v39);
  v36 = v38;
  v37 = v35;
  v38 = 3337865;
  savedregs = 0x1E5DD97B586LL;
  v61[1] = a2;
  v61[0] = v5;
  v12 = v5 ^ (unsigned __int64)v61;
  v61[0] ^= v12;
  v13 = v61[0] ^ v12;
  v61[0] = v34;
  v60 = v34;
  v59 = v31;
  v58 = v13;
  v57 = a1;
  v55 = v11;
  v56[1] = v11;
  v56[0] = a1;
  v14 = _InterlockedExchange64(v56, (__int64)v56);
  v56[0] = v33;
  v55 = v13;
  _InterlockedExchange64(&v55, (__int64)&v55);
  v55 = v35;
  v54[3] = v7;
  v54[2] = v6;
  v54[1] = a4;
  v51 = v9;
  v54[0] = a3;
  v53 = v63;
  v52 = a2;
  _InterlockedExchange64(&v52, (__int64)v54);
  v52 = savedregs;
  v16 = savedregs;
  v51 = v36;
  savedregs = _InterlockedExchange64(&v51, (__int64)&v53);
  v51 = v16 - 14136710;
  v50 = v14;
  v47 = v16 - 2107398764 + 2105965978;
  v17 = v47;
  v18 = v16 - 14136710 + 12703924;
  v49 = a1;
  v48 = 2202082988LL;
  while ( 1 )
  {
    v49 = 1;
    v19 = 32;
    do
    {
      v20 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 205), 1, 0);
      if ( !(_DWORD)v20 )
      {
        v49 = v50;
        v48 = v50;
        v21 = v50;
        v22 = v51;
        v50 = 205;
        _InterlockedExchange64(&v50, (__int64)&v52);
        v49 = v63;
        v50 = v22 - 2061993516;
        *(_QWORD *)(v18 + 165) = v22 - 2061993516;
        *(_QWORD *)(v18 + 165) += 2061993516LL;
        v49 = v6;
        v48 = 384;
        v50 = 165;
        _InterlockedExchange64(&v50, (__int64)&v50);
        v50 = v22;
        v47 = v6;
        v48 = v21;
        v49 = v22 - 4269469539LL + 2403021964LL;
        *(_QWORD *)(v18 + 185) = v49;
        *(_QWORD *)(v18 + 185) += 1878764247LL;
        v23 = v50;
        v49 = v20;
        _InterlockedExchange64(&v49, (__int64)&v51);
        v49 = v6;
        v48 = 1870609327;
        v24 = NtCurrentTeb();
        if ( v18 == v17 )
        {
          v48 = v23;
          v47 = v6;
          v49 = v23;
          v23 = _InterlockedExchange64(&v49, (__int64)&v49);
          v50 = v17;
          v49 = v9;
          *(_QWORD *)(v23 + 12623540) = (unsigned int)v63 | ((_QWORD)v24 << 32);
          v9 = v49;
          v17 = v50;
          v49 = 290;
          v50 = v23 + 1623167649;
          *(_QWORD *)(v18 + 290) = v23 + 1623167649;
          *(_QWORD *)(v18 + 290) -= 1610544109LL;
        }
        v61[0] = a1;
        v48 = v9;
        v49 = a1;
        v50 = v57 ^ 0x7FF7C42B;
        *(_QWORD *)(v18 + 282) = v57 ^ 0x7FF7C42B;
        *(_QWORD *)(v18 + 282) ^= 0x7FF7C42BuLL;
        *(_QWORD *)(v18 + 348) = v23 + v63;
        v48 = v63;
        v25 = (_QWORD *)(v23 - 2070584375 + 2084546135);
        v49 = v18;
        v50 = v6;
        v26 = 157;
        v50 = *(_QWORD *)(v17 + 157);
        v50 ^= 0x5FED3C00uLL;
        v49 = v50;
        for ( i = v50 ^ 0x5FED3C00; (_QWORD *)i != v25 && v18 != v17; i = v50 ^ 0x5FFF106D )
        {
          _mm_pause();
          v50 = *(_QWORD *)(v17 + 157);
          v50 ^= 0x5FFF106DuLL;
          v49 = v50;
        }
        if ( (_QWORD *)i != v25 )
        {
          v50 = 157;
          v28 = 192;
          v48 = v23 - 2070584375 + 2084546135;
          v49 = v48;
          while ( v28 )
          {
            *v25 += 1072570096LL;
            v48 = i;
            v46 = (__int64 *)v28;
            *v25 += v23;
            i = v48;
            *v25++ -= 1072570096LL;
            v48 = v7;
            v28 = (unsigned int)(v28 - 95149432 + 95149431);
          }
          v25 = (_QWORD *)v49;
          v48 = v6;
          _InterlockedExchange64(&v48, (__int64)&v50);
          v26 = v48;
          v47 = v18;
          v29 = v18 ^ (unsigned __int64)&v49;
          v47 ^= v29;
          v46 = (__int64 *)(v47 ^ v29);
          v18 = v47 ^ v29;
          v47 = (__int64)v25 + 1610500479;
          *(_QWORD *)(v17 + v48) = (char *)v25 + 1610500479;
          *(_QWORD *)(v17 + v26) -= 1610500479LL;
        }
        if ( *(_QWORD **)(v26 + v18) != v25 )
        {
          v47 = v35;
          v46 = v25 + 89902525;
          *(_QWORD *)(v26 + v18) = v25 + 89902525;
          *(_QWORD *)(v26 + v18) -= 719220200LL;
        }
        v47 = v61[0];
        v45[10] = &v48;
        v46 = &v48;
        __asm { jmp     qword ptr [rax] }
      }
      v18 = v18 - 4249939142LL + 4249939526LL;
      --v19;
    }
    while ( v19 );
    v49 = v11;
    v48 = a1;
    v18 = v16 - 2107398764 + 2105965978;
    _mm_pause();
  }
}

