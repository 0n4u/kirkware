// RVA 0xe83008  size 170 B  kind function
// class -
// symbol sub_1E5DDA83008  category unclassified
// body is Hex-Rays output, unmodified: 00e83008.c
// RVA 0xE83008  EA 0x1E5DDA83008  size 170
// name sub_1E5DDA83008
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA83008(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v8; // rcx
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
  void *v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // r10
  __int64 v25; // r11
  __int64 v26; // r13
  __int64 v27; // r15
  __int64 v28; // rbp
  __int64 v29; // rbx
  __int64 v30; // rsi
  __int64 v31; // rax
  __int64 v32; // [rsp-90h] [rbp-98h] BYREF
  __int64 v33; // [rsp-88h] [rbp-90h] BYREF
  __int64 v34; // [rsp-80h] [rbp-88h] BYREF
  __int64 v35; // [rsp-78h] [rbp-80h] BYREF
  __int64 v36; // [rsp-70h] [rbp-78h] BYREF
  __int64 v37; // [rsp-68h] [rbp-70h] BYREF
  _QWORD v38[4]; // [rsp-60h] [rbp-68h] BYREF
  __int64 v39; // [rsp-40h] [rbp-48h] BYREF
  __int64 v40[2]; // [rsp-38h] [rbp-40h] BYREF
  __int64 v41; // [rsp-28h] [rbp-30h]
  __int64 v42; // [rsp-20h] [rbp-28h]
  __int64 v43; // [rsp-18h] [rbp-20h]
  __int64 v44; // [rsp-10h] [rbp-18h]
  __int64 v45; // [rsp-8h] [rbp-10h] BYREF
  __int64 v46; // [rsp+0h] [rbp-8h]
  __int64 vars0; // [rsp+8h] [rbp+0h] BYREF
  _UNKNOWN *retaddr; // [rsp+10h] [rbp+8h]
  __int64 v49; // [rsp+18h] [rbp+10h]

  LOBYTE(v21) = (unsigned __int8)v21 & 0x5B;
  v28 = _InterlockedExchange64(&v45, (__int64)&vars0);
  retaddr = v21;
  v29 = v46;
  v45 = v23;
  v30 = _InterlockedExchange64(&v45, (__int64)&vars0);
  v45 = v46;
  v31 = _InterlockedExchange64(&v45, (__int64)&vars0);
  vars0 = 0x1E5DD97B586LL;
  v46 = a2;
  v45 = v30;
  v4 = v30 ^ (unsigned __int64)&v45;
  v45 ^= v4;
  v5 = v45 ^ v4;
  v45 = v29;
  v44 = v29;
  v43 = v28;
  v42 = v5;
  v39 = v27;
  v40[1] = v27;
  v40[0] = v22;
  v6 = _InterlockedExchange64(v40, (__int64)v40);
  v39 = v5;
  _InterlockedExchange64(&v39, (__int64)&v39);
  v38[3] = v25;
  v38[2] = v24;
  v38[1] = a4;
  v35 = v26;
  v38[0] = a3;
  v37 = v49;
  v36 = a2;
  _InterlockedExchange64(&v36, (__int64)v38);
  v36 = vars0;
  v8 = vars0;
  v35 = v31;
  vars0 = _InterlockedExchange64(&v35, (__int64)&v37);
  v35 = v8 - 14136710;
  v34 = v6;
  v9 = v8 - 2107398764 + 2105965978;
  v10 = v8 - 14136710 + 12703924;
  v33 = a1;
  v32 = 2202082988LL;
  while ( 1 )
  {
    v33 = 1;
    v11 = 32;
    do
    {
      v12 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 205), 1, 0);
      if ( !(_DWORD)v12 )
      {
        v32 = v34;
        v13 = v34;
        v14 = v35;
        v34 = 205;
        _InterlockedExchange64(&v34, (__int64)&v36);
        v33 = v49;
        v34 = v14 - 2061993516;
        *(_QWORD *)(v10 + 165) = v14 - 2061993516;
        *(_QWORD *)(v10 + 165) += 2061993516LL;
        v33 = v24;
        v34 = 165;
        _InterlockedExchange64(&v34, (__int64)&v34);
        v34 = v14;
        v32 = v13;
        v33 = v14 - 4269469539LL + 2403021964LL;
        *(_QWORD *)(v10 + 185) = v33;
        *(_QWORD *)(v10 + 185) += 1878764247LL;
        v15 = v34;
        v33 = v12;
        _InterlockedExchange64(&v33, (__int64)&v35);
        v33 = v24;
        v32 = 1870609327;
        v16 = NtCurrentTeb();
        if ( v10 == v9 )
        {
          v32 = v15;
          v33 = v15;
          v15 = _InterlockedExchange64(&v33, (__int64)&v33);
          v34 = v9;
          v33 = v26;
          *(_QWORD *)(v15 + 12623540) = (unsigned int)v49 | ((_QWORD)v16 << 32);
          v26 = v33;
          v9 = v34;
          v33 = 290;
          v34 = v15 + 1623167649;
          *(_QWORD *)(v10 + 290) = v15 + 1623167649;
          *(_QWORD *)(v10 + 290) -= 1610544109LL;
        }
        v45 = a1;
        v32 = v26;
        v33 = a1;
        v34 = v41 ^ 0x7FF7C42B;
        *(_QWORD *)(v10 + 282) = v41 ^ 0x7FF7C42B;
        *(_QWORD *)(v10 + 282) ^= 0x7FF7C42BuLL;
        *(_QWORD *)(v10 + 348) = v15 + v49;
        v32 = v49;
        v17 = (_QWORD *)(v15 - 2070584375 + 2084546135);
        v33 = v10;
        v34 = v24;
        v18 = 157;
        v34 = *(_QWORD *)(v9 + 157);
        v34 ^= 0x5FED3C00uLL;
        v33 = v34;
        for ( i = v34 ^ 0x5FED3C00; (_QWORD *)i != v17 && v10 != v9; i = v34 ^ 0x5FFF106D )
        {
          _mm_pause();
          v34 = *(_QWORD *)(v9 + 157);
          v34 ^= 0x5FFF106DuLL;
          v33 = v34;
        }
        if ( (_QWORD *)i != v17 )
        {
          v34 = 157;
          v20 = 192;
          v32 = v15 - 2070584375 + 2084546135;
          v33 = v32;
          while ( v20 )
          {
            *v17 += 1072570096LL;
            v32 = i;
            *v17 += v15;
            i = v32;
            *v17++ -= 1072570096LL;
            v32 = v25;
            v20 = (unsigned int)(v20 - 95149432 + 95149431);
          }
          v17 = (_QWORD *)v33;
          v32 = v24;
          _InterlockedExchange64(&v32, (__int64)&v34);
          v18 = v32;
          *(_QWORD *)(v9 + v32) = (char *)v17 + 1610500479;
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
    v33 = v27;
    v32 = a1;
    v10 = v8 - 2107398764 + 2105965978;
    _mm_pause();
  }
}

