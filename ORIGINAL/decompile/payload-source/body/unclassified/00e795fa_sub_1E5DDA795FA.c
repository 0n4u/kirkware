// RVA 0xe795fa  size 341 B  kind function
// class -
// symbol sub_1E5DDA795FA  category unclassified
// body is Hex-Rays output, unmodified: 00e795fa.c
// RVA 0xE795FA  EA 0x1E5DDA795FA  size 341
// name sub_1E5DDA795FA
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA795FA(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rbp
  int v10; // edi
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rcx
  struct _TEB *v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rbx
  __int64 i; // rdx
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rsi
  __int64 v24; // r10
  __int64 v25; // r11
  __int64 v26; // r13
  __int64 v27; // r14
  __int64 v28; // r15
  __int64 v29; // r13
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // [rsp-48h] [rbp-A0h] BYREF
  __int64 v33; // [rsp-40h] [rbp-98h] BYREF
  __int64 v34; // [rsp-38h] [rbp-90h] BYREF
  __int64 v35; // [rsp-30h] [rbp-88h] BYREF
  __int64 v36; // [rsp-28h] [rbp-80h] BYREF
  __int64 v37; // [rsp-20h] [rbp-78h] BYREF
  _QWORD v38[4]; // [rsp-18h] [rbp-70h] BYREF
  __int64 v39; // [rsp+8h] [rbp-50h] BYREF
  __int64 v40[2]; // [rsp+10h] [rbp-48h] BYREF
  __int64 v41; // [rsp+20h] [rbp-38h]
  __int64 v42; // [rsp+28h] [rbp-30h]
  __int64 v43; // [rsp+30h] [rbp-28h]
  __int64 v44; // [rsp+38h] [rbp-20h] BYREF
  __int64 v45; // [rsp+40h] [rbp-18h] BYREF
  __int64 v46; // [rsp+48h] [rbp-10h] BYREF
  __int64 v47; // [rsp+50h] [rbp-8h]
  __int64 v48; // [rsp+60h] [rbp+8h]
  __int64 v49; // [rsp+68h] [rbp+10h]

  if ( a1 )
    JUMPOUT(0x1E5DDA79606LL);
  LOBYTE(v20) = __inbyte(a2);
  *(_BYTE *)(v20 - 125) = *(_BYTE *)(v20 - 125);
  LOBYTE(v20) = __inbyte(a2);
  *(_BYTE *)(v20 - 119) = *(_BYTE *)(v20 - 119);
  v47 = v46;
  v46 = v21;
  v45 = v49;
  v44 = v26;
  v29 = _InterlockedExchange64(&v44, (__int64)&v46);
  v48 = v47;
  v43 = v45;
  v30 = v45;
  v31 = v46;
  v47 = 0x1E5DD97B586LL;
  v46 = a2;
  v45 = v23;
  v4 = v23 ^ (unsigned __int64)&v45;
  v45 ^= v4;
  v5 = v45 ^ v4;
  v45 = v30;
  v44 = v30;
  v42 = v5;
  v39 = v28;
  v40[1] = v28;
  v40[0] = v22;
  v6 = _InterlockedExchange64(v40, (__int64)v40);
  v40[0] = v27;
  v39 = v5;
  _InterlockedExchange64(&v39, (__int64)&v39);
  v40[0] = v29;
  v38[3] = v25;
  v38[2] = v24;
  v38[1] = a4;
  v35 = v29;
  v38[0] = a3;
  v37 = v48;
  v36 = a2;
  _InterlockedExchange64(&v36, (__int64)v38);
  v36 = v47;
  v7 = v47;
  v35 = v31;
  v47 = _InterlockedExchange64(&v35, (__int64)&v37);
  v35 = v7 - 14136710;
  v34 = v6;
  v8 = v7 - 2107398764 + 2105965978;
  v9 = v7 - 14136710 + 12703924;
  v33 = 0;
  v32 = 2202082988LL;
  while ( 1 )
  {
    v33 = 1;
    v10 = 32;
    do
    {
      v11 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 205), 1, 0);
      if ( !(_DWORD)v11 )
      {
        v32 = v34;
        v12 = v34;
        v13 = v35;
        v34 = 205;
        _InterlockedExchange64(&v34, (__int64)&v36);
        v33 = v48;
        v34 = v13 - 2061993516;
        *(_QWORD *)(v9 + 165) = v13 - 2061993516;
        *(_QWORD *)(v9 + 165) += 2061993516LL;
        v33 = v24;
        v34 = 165;
        _InterlockedExchange64(&v34, (__int64)&v34);
        v34 = v13;
        v32 = v12;
        v33 = v13 - 4269469539LL + 2403021964LL;
        *(_QWORD *)(v9 + 185) = v33;
        *(_QWORD *)(v9 + 185) += 1878764247LL;
        v14 = v34;
        v33 = v11;
        _InterlockedExchange64(&v33, (__int64)&v35);
        v33 = v24;
        v32 = 1870609327;
        v15 = NtCurrentTeb();
        if ( v9 == v8 )
        {
          v32 = v14;
          v33 = v14;
          v14 = _InterlockedExchange64(&v33, (__int64)&v33);
          v34 = v8;
          v33 = v29;
          *(_QWORD *)(v14 + 12623540) = (unsigned int)v48 | ((_QWORD)v15 << 32);
          v29 = v33;
          v8 = v34;
          v33 = 290;
          v34 = v14 + 1623167649;
          *(_QWORD *)(v9 + 290) = v14 + 1623167649;
          *(_QWORD *)(v9 + 290) -= 1610544109LL;
        }
        v45 = 0;
        v32 = v29;
        v33 = 0;
        v34 = v41 ^ 0x7FF7C42B;
        *(_QWORD *)(v9 + 282) = v41 ^ 0x7FF7C42B;
        *(_QWORD *)(v9 + 282) ^= 0x7FF7C42BuLL;
        *(_QWORD *)(v9 + 348) = v14 + v48;
        v32 = v48;
        v16 = (_QWORD *)(v14 - 2070584375 + 2084546135);
        v33 = v9;
        v34 = v24;
        v17 = 157;
        v34 = *(_QWORD *)(v8 + 157);
        v34 ^= 0x5FED3C00uLL;
        v33 = v34;
        for ( i = v34 ^ 0x5FED3C00; (_QWORD *)i != v16 && v9 != v8; i = v34 ^ 0x5FFF106D )
        {
          _mm_pause();
          v34 = *(_QWORD *)(v8 + 157);
          v34 ^= 0x5FFF106DuLL;
          v33 = v34;
        }
        if ( (_QWORD *)i != v16 )
        {
          v34 = 157;
          v19 = 192;
          v32 = v14 - 2070584375 + 2084546135;
          v33 = v32;
          while ( v19 )
          {
            *v16 += 1072570096LL;
            v32 = i;
            *v16 += v14;
            i = v32;
            *v16++ -= 1072570096LL;
            v32 = v25;
            v19 = (unsigned int)(v19 - 95149432 + 95149431);
          }
          v16 = (_QWORD *)v33;
          v32 = v24;
          _InterlockedExchange64(&v32, (__int64)&v34);
          v17 = v32;
          *(_QWORD *)(v8 + v32) = (char *)v16 + 1610500479;
          *(_QWORD *)(v8 + v17) -= 1610500479LL;
        }
        if ( *(_QWORD **)(v17 + v9) != v16 )
        {
          *(_QWORD *)(v17 + v9) = v16 + 89902525;
          *(_QWORD *)(v17 + v9) -= 719220200LL;
        }
        __asm { jmp     qword ptr [rax] }
      }
      v9 = v9 - 783707311 + 783707695;
      --v10;
    }
    while ( v10 );
    v33 = v28;
    v32 = 0;
    v9 = v7 - 2107398764 + 2105965978;
    _mm_pause();
  }
}

