// RVA 0xe665a0  size 257 B  kind function
// class -
// symbol sub_1E5DDA665A0  category unclassified
// body is Hex-Rays output, unmodified: 00e665a0.c
// RVA 0xE665A0  EA 0x1E5DDA665A0  size 257
// name sub_1E5DDA665A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA665A0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // r8
  void *v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rbp
  int v11; // edi
  __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct _TEB *v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rbx
  __int64 i; // rdx
  __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // r10
  __int64 v24; // r11
  __int64 v25; // r13
  __int64 v26; // r15
  __int64 v27; // rbp
  void *v28; // rbx
  unsigned __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // [rsp-78h] [rbp-98h] BYREF
  __int64 v34; // [rsp-70h] [rbp-90h] BYREF
  __int64 v35; // [rsp-68h] [rbp-88h] BYREF
  __int64 v36; // [rsp-60h] [rbp-80h] BYREF
  __int64 v37; // [rsp-58h] [rbp-78h] BYREF
  __int64 v38; // [rsp-50h] [rbp-70h] BYREF
  _QWORD v39[4]; // [rsp-48h] [rbp-68h] BYREF
  __int64 v40; // [rsp-28h] [rbp-48h] BYREF
  __int64 v41[2]; // [rsp-20h] [rbp-40h] BYREF
  __int64 v42; // [rsp-10h] [rbp-30h]
  __int64 v43; // [rsp-8h] [rbp-28h]
  __int64 v44; // [rsp+0h] [rbp-20h] BYREF
  void *v45; // [rsp+8h] [rbp-18h]
  __int64 v46; // [rsp+10h] [rbp-10h] BYREF
  __int64 v47; // [rsp+18h] [rbp-8h]
  void *vars0; // [rsp+20h] [rbp+0h]
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+8h]
  __int64 v50; // [rsp+30h] [rbp+10h]

  v27 = v46;
  v45 = vars0;
  v47 = v50;
  retaddr = vars0;
  v28 = vars0;
  v44 = a1;
  v29 = a1 ^ (unsigned __int64)&v46;
  v44 ^= v29;
  v30 = v44 ^ v29;
  v31 = (__int64)vars0;
  v44 = a3;
  v32 = _InterlockedExchange64(&v44, (__int64)&v46);
  vars0 = &loc_1E5DD97B586;
  v47 = a2;
  v46 = v22;
  v4 = v22 ^ (unsigned __int64)&v46;
  v46 ^= v4;
  v5 = v46 ^ v4;
  v46 = (__int64)v28;
  v45 = v28;
  v44 = v27;
  v43 = v5;
  v42 = v21;
  v40 = v26;
  v41[1] = v26;
  v41[0] = v21;
  v6 = _InterlockedExchange64(v41, (__int64)v41);
  v40 = v5;
  _InterlockedExchange64(&v40, (__int64)&v40);
  v39[3] = v24;
  v39[2] = v23;
  v39[1] = a4;
  v36 = v25;
  v39[0] = v32;
  v7 = v30;
  v38 = v50;
  v37 = a2;
  _InterlockedExchange64(&v37, (__int64)v39);
  v37 = (__int64)vars0;
  v8 = vars0;
  v36 = v31;
  vars0 = (void *)_InterlockedExchange64(&v36, (__int64)&v38);
  v36 = (__int64)v8 - 14136710;
  v35 = v6;
  v9 = (__int64)v8 - 1432786;
  v10 = (__int64)v8 - 1432786;
  v34 = v7;
  v33 = 2202082988LL;
  while ( 1 )
  {
    v34 = 1;
    v11 = 32;
    do
    {
      v12 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 205), 1, 0);
      if ( !(_DWORD)v12 )
      {
        v33 = v35;
        v13 = v35;
        v14 = v36;
        v35 = 205;
        _InterlockedExchange64(&v35, (__int64)&v37);
        v34 = v50;
        v35 = v14 - 2061993516;
        *(_QWORD *)(v10 + 165) = v14 - 2061993516;
        *(_QWORD *)(v10 + 165) += 2061993516LL;
        v34 = v23;
        v35 = 165;
        _InterlockedExchange64(&v35, (__int64)&v35);
        v35 = v14;
        v33 = v13;
        v34 = v14 - 4269469539LL + 2403021964LL;
        *(_QWORD *)(v10 + 185) = v34;
        *(_QWORD *)(v10 + 185) += 1878764247LL;
        v15 = v35;
        v34 = v12;
        _InterlockedExchange64(&v34, (__int64)&v36);
        v34 = v23;
        v33 = 1870609327;
        v16 = NtCurrentTeb();
        if ( v10 == v9 )
        {
          v33 = v15;
          v34 = v15;
          v15 = _InterlockedExchange64(&v34, (__int64)&v34);
          v35 = v9;
          v34 = v25;
          *(_QWORD *)(v15 + 12623540) = (unsigned int)v50 | ((_QWORD)v16 << 32);
          v25 = v34;
          v9 = v35;
          v34 = 290;
          v35 = v15 + 1623167649;
          *(_QWORD *)(v10 + 290) = v15 + 1623167649;
          *(_QWORD *)(v10 + 290) -= 1610544109LL;
        }
        v46 = v7;
        v33 = v25;
        v34 = v7;
        v35 = v42 ^ 0x7FF7C42B;
        *(_QWORD *)(v10 + 282) = v42 ^ 0x7FF7C42B;
        *(_QWORD *)(v10 + 282) ^= 0x7FF7C42BuLL;
        *(_QWORD *)(v10 + 348) = v15 + v50;
        v33 = v50;
        v17 = (_QWORD *)(v15 - 2070584375 + 2084546135);
        v34 = v10;
        v35 = v23;
        v18 = 157;
        v35 = *(_QWORD *)(v9 + 157);
        v35 ^= 0x5FED3C00uLL;
        v34 = v35;
        for ( i = v35 ^ 0x5FED3C00; (_QWORD *)i != v17 && v10 != v9; i = v35 ^ 0x5FFF106D )
        {
          _mm_pause();
          v35 = *(_QWORD *)(v9 + 157);
          v35 ^= 0x5FFF106DuLL;
          v34 = v35;
        }
        if ( (_QWORD *)i != v17 )
        {
          v35 = 157;
          v20 = 192;
          v33 = v15 - 2070584375 + 2084546135;
          v34 = v33;
          while ( v20 )
          {
            *v17 += 1072570096LL;
            v33 = i;
            *v17 += v15;
            i = v33;
            *v17++ -= 1072570096LL;
            v33 = v24;
            v20 = (unsigned int)(v20 - 95149432 + 95149431);
          }
          v17 = (_QWORD *)v34;
          v33 = v23;
          _InterlockedExchange64(&v33, (__int64)&v35);
          v18 = v33;
          *(_QWORD *)(v9 + v33) = (char *)v17 + 1610500479;
          *(_QWORD *)(v9 + v18) -= 1610500479LL;
        }
        if ( *(_QWORD **)(v18 + v10) != v17 )
        {
          *(_QWORD *)(v18 + v10) = v17 + 89902525;
          *(_QWORD *)(v18 + v10) -= 719220200LL;
        }
        __asm { jmp     qword ptr [rax] }
      }
      v10 = v10 - 4249939142LL + 4249939526LL;
      --v11;
    }
    while ( v11 );
    v34 = v26;
    v33 = v7;
    v10 = (__int64)v8 - 1432786;
    _mm_pause();
  }
}

