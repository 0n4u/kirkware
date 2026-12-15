// RVA 0xdef2b0  size 137 B  kind function
// class -
// symbol sub_1E5DD9EF2B0  category unclassified
// body is Hex-Rays output, unmodified: 00def2b0.c
// RVA 0xDEF2B0  EA 0x1E5DD9EF2B0  size 137
// name sub_1E5DD9EF2B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DD9EF2B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rbp
  int v13; // edi
  __int64 v14; // rax
  __int64 v15; // rdi
  char *v16; // rcx
  __int64 v17; // rcx
  struct _TEB *v18; // rax
  _QWORD *v19; // rax
  __int64 v20; // rbx
  __int64 i; // rdx
  __int64 v22; // rbx
  __int64 v23; // r10
  __int64 v24; // r11
  char *v25; // r13
  __int64 v26; // r15
  __int64 v27; // rbp
  __int64 v28; // rbx
  __int64 v29; // rsi
  __int64 v30; // rdi
  __int64 v31; // [rsp-98h] [rbp-98h] BYREF
  __int64 v32; // [rsp-90h] [rbp-90h] BYREF
  __int64 v33; // [rsp-88h] [rbp-88h] BYREF
  char *v34; // [rsp-80h] [rbp-80h] BYREF
  __int64 v35; // [rsp-78h] [rbp-78h] BYREF
  __int64 v36; // [rsp-70h] [rbp-70h] BYREF
  _QWORD v37[4]; // [rsp-68h] [rbp-68h] BYREF
  __int64 v38; // [rsp-48h] [rbp-48h] BYREF
  __int64 v39[2]; // [rsp-40h] [rbp-40h] BYREF
  __int64 v40; // [rsp-30h] [rbp-30h]
  __int64 v41; // [rsp-28h] [rbp-28h]
  __int64 v42; // [rsp-20h] [rbp-20h]
  __int64 v43; // [rsp-18h] [rbp-18h]
  __int64 v44; // [rsp-10h] [rbp-10h] BYREF
  __int64 v45; // [rsp-8h] [rbp-8h]
  __int64 vars0; // [rsp+0h] [rbp+0h] BYREF
  char *retaddr; // [rsp+8h] [rbp+8h]
  __int64 v48; // [rsp+10h] [rbp+10h] BYREF

  v27 = _InterlockedExchange64(&v44, (__int64)&v44);
  v45 = vars0;
  v44 = vars0;
  v28 = vars0;
  v29 = _InterlockedExchange64(&vars0, (__int64)&v48);
  v30 = _InterlockedExchange64(&vars0, (__int64)&vars0);
  vars0 = 0x1E5DD97B586LL;
  v45 = a2;
  v44 = v29;
  v5 = v29 ^ (unsigned __int64)&v44;
  v44 ^= v5;
  v6 = v44 ^ v5;
  v44 = v28;
  v43 = v28;
  v42 = v27;
  v41 = v6;
  v40 = v30;
  v38 = v26;
  v39[1] = v26;
  v39[0] = v30;
  v7 = _InterlockedExchange64(v39, (__int64)v39);
  v38 = v6;
  _InterlockedExchange64(&v38, (__int64)&v38);
  v37[3] = v24;
  v37[2] = v23;
  v37[1] = a4;
  v34 = v25;
  v37[0] = a3;
  v36 = v48;
  v9 = v48;
  v35 = a2;
  _InterlockedExchange64(&v35, (__int64)v37);
  v35 = vars0;
  v10 = vars0;
  v34 = retaddr;
  vars0 = _InterlockedExchange64((volatile __int64 *)&v34, (__int64)&v36);
  v34 = (char *)(v10 - 14136710);
  v33 = v7;
  v11 = v10 - 2107398764 + 2105965978;
  v12 = v10 - 14136710 + 12703924;
  v32 = a1;
  v31 = 2202082988LL;
  while ( 1 )
  {
    v32 = 1;
    v13 = 32;
    do
    {
      v14 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v12 + 205), 1, 0);
      if ( !(_DWORD)v14 )
      {
        v31 = v33;
        v15 = v33;
        v16 = v34;
        v33 = 205;
        _InterlockedExchange64(&v33, (__int64)&v35);
        v32 = v9;
        v33 = (__int64)(v16 - 2061993516);
        *(_QWORD *)(v12 + 165) = v16 - 2061993516;
        *(_QWORD *)(v12 + 165) += 2061993516LL;
        v32 = v23;
        v33 = 165;
        _InterlockedExchange64(&v33, (__int64)&v33);
        v33 = (__int64)v16;
        v31 = v15;
        v32 = (__int64)(v16 - 1866447575);
        *(_QWORD *)(v12 + 185) = v32;
        *(_QWORD *)(v12 + 185) += 1878764247LL;
        v17 = v33;
        v32 = v14;
        _InterlockedExchange64(&v32, (__int64)&v34);
        v32 = v23;
        v31 = 1870609327;
        v18 = NtCurrentTeb();
        if ( v12 == v11 )
        {
          v31 = v17;
          v32 = v17;
          v17 = _InterlockedExchange64(&v32, (__int64)&v32);
          v33 = v11;
          v32 = (__int64)v25;
          *(_QWORD *)(v17 + 12623540) = (unsigned int)v9 | ((_QWORD)v18 << 32);
          v25 = (char *)v32;
          v11 = v33;
          v32 = 290;
          v33 = v17 + 1623167649;
          *(_QWORD *)(v12 + 290) = v17 + 1623167649;
          *(_QWORD *)(v12 + 290) -= 1610544109LL;
        }
        v44 = a1;
        v31 = (__int64)v25;
        v32 = a1;
        v33 = v40 ^ 0x7FF7C42B;
        *(_QWORD *)(v12 + 282) = v40 ^ 0x7FF7C42B;
        *(_QWORD *)(v12 + 282) ^= 0x7FF7C42BuLL;
        *(_QWORD *)(v12 + 348) = v17 + v48;
        v31 = v9;
        v19 = (_QWORD *)(v17 - 2070584375 + 2084546135);
        v32 = v12;
        v33 = v23;
        v20 = 157;
        v33 = *(_QWORD *)(v11 + 157);
        v33 ^= 0x5FED3C00uLL;
        v32 = v33;
        for ( i = v33 ^ 0x5FED3C00; (_QWORD *)i != v19 && v12 != v11; i = v33 ^ 0x5FFF106D )
        {
          _mm_pause();
          v33 = *(_QWORD *)(v11 + 157);
          v33 ^= 0x5FFF106DuLL;
          v32 = v33;
        }
        if ( (_QWORD *)i != v19 )
        {
          v33 = 157;
          v22 = 192;
          v31 = v17 - 2070584375 + 2084546135;
          v32 = v31;
          while ( v22 )
          {
            *v19 += 1072570096LL;
            v31 = i;
            *v19 += v17;
            i = v31;
            *v19++ -= 1072570096LL;
            v31 = v24;
            v22 = (unsigned int)(v22 - 95149432 + 95149431);
          }
          v19 = (_QWORD *)v32;
          v31 = v23;
          _InterlockedExchange64(&v31, (__int64)&v33);
          v20 = v31;
          *(_QWORD *)(v11 + v31) = (char *)v19 + 1610500479;
          *(_QWORD *)(v11 + v20) -= 1610500479LL;
        }
        if ( *(_QWORD **)(v20 + v12) != v19 )
        {
          *(_QWORD *)(v20 + v12) = v19 + 89902525;
          *(_QWORD *)(v20 + v12) -= 719220200LL;
        }
        __asm { jmp     qword ptr [rax] }
      }
      v12 = v12 - 4249939142LL + 4249939526LL;
      --v13;
    }
    while ( v13 );
    v32 = v26;
    v31 = a1;
    v12 = v10 - 2107398764 + 2105965978;
    _mm_pause();
  }
}

