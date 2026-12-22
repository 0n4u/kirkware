// RVA 0xe6f857  size 1217 B  kind function
// class -
// symbol sub_1E5DDA6F857  category unclassified
// body is Hex-Rays output, unmodified: 00e6f857.c
// RVA 0xE6F857  EA 0x1E5DDA6F857  size 1217
// name sub_1E5DDA6F857
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA6F857(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
  __int64 v21; // rdi
  __int64 v22; // rsi
  __int64 v23; // r10
  __int64 v24; // r11
  __int64 v25; // r13
  __int64 v26; // r15
  __int64 v27; // rbx
  __int64 v28; // rax
  __int64 v29; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v30; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v31; // [rsp+50h] [rbp-98h] BYREF
  __int64 v32; // [rsp+58h] [rbp-90h] BYREF
  __int64 v33; // [rsp+60h] [rbp-88h] BYREF
  char *v34; // [rsp+68h] [rbp-80h] BYREF
  _QWORD v35[4]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v36; // [rsp+90h] [rbp-58h] BYREF
  __int64 v37[2]; // [rsp+98h] [rbp-50h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-40h]
  __int64 v39; // [rsp+B0h] [rbp-38h]
  __int64 v40; // [rsp+C0h] [rbp-28h]
  __int64 v41; // [rsp+C8h] [rbp-20h] BYREF
  __int64 v42; // [rsp+D0h] [rbp-18h]
  __int64 v43; // [rsp+D8h] [rbp-10h] BYREF
  __int64 v44; // [rsp+E0h] [rbp-8h]
  char *retaddr; // [rsp+E8h] [rbp+0h]

  v27 = _InterlockedExchange64(&v43, v42 + 24);
  v28 = v44;
  v44 = 802362;
  v43 = 0x1E5DD97B586LL;
  v42 = a2;
  v41 = v22;
  v4 = v22 ^ (unsigned __int64)&v41;
  v41 ^= v4;
  v5 = v41 ^ v4;
  v41 = v27;
  v40 = v27;
  v39 = v5;
  v36 = v26;
  v37[1] = v26;
  v37[0] = v21;
  v6 = _InterlockedExchange64(v37, (__int64)v37);
  v36 = v5;
  _InterlockedExchange64(&v36, (__int64)&v36);
  v35[3] = v24;
  v35[2] = v23;
  v35[1] = a4;
  v32 = v25;
  v35[0] = a3;
  v34 = retaddr;
  v33 = a2;
  _InterlockedExchange64(&v33, (__int64)v35);
  v33 = v43;
  v8 = v43;
  v32 = v28;
  v43 = _InterlockedExchange64(&v32, (__int64)&v34);
  v32 = v8 - 14136710;
  v31 = v6;
  v9 = v8 - 2107398764 + 2105965978;
  v10 = v8 - 14136710 + 12703924;
  v30 = a1;
  v29 = 2202082988LL;
  while ( 1 )
  {
    v30 = 1;
    v11 = 32;
    do
    {
      v12 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 205), 1, 0);
      if ( !(_DWORD)v12 )
      {
        v29 = v31;
        v13 = v31;
        v14 = v32;
        v31 = 205;
        _InterlockedExchange64(&v31, (__int64)&v33);
        v30 = (__int64)retaddr;
        v31 = v14 - 2061993516;
        *(_QWORD *)(v10 + 165) = v14 - 2061993516;
        *(_QWORD *)(v10 + 165) += 2061993516LL;
        v30 = v23;
        v31 = 165;
        _InterlockedExchange64(&v31, (__int64)&v31);
        v31 = v14;
        v29 = v13;
        v30 = v14 - 4269469539LL + 2403021964LL;
        *(_QWORD *)(v10 + 185) = v30;
        *(_QWORD *)(v10 + 185) += 1878764247LL;
        v15 = v31;
        v30 = v12;
        _InterlockedExchange64(&v30, (__int64)&v32);
        v30 = v23;
        v29 = 1870609327;
        v16 = NtCurrentTeb();
        if ( v10 == v9 )
        {
          v29 = v15;
          v30 = v15;
          v15 = _InterlockedExchange64(&v30, (__int64)&v30);
          v31 = v9;
          v30 = v25;
          *(_QWORD *)(v15 + 12623540) = (unsigned int)retaddr | ((_QWORD)v16 << 32);
          v25 = v30;
          v9 = v31;
          v30 = 290;
          v31 = v15 + 1623167649;
          *(_QWORD *)(v10 + 290) = v15 + 1623167649;
          *(_QWORD *)(v10 + 290) -= 1610544109LL;
        }
        v41 = a1;
        v29 = v25;
        v30 = a1;
        v31 = v38 ^ 0x7FF7C42B;
        *(_QWORD *)(v10 + 282) = v38 ^ 0x7FF7C42B;
        *(_QWORD *)(v10 + 282) ^= 0x7FF7C42BuLL;
        *(_QWORD *)(v10 + 348) = &retaddr[v15];
        v29 = (__int64)retaddr;
        v17 = (_QWORD *)(v15 - 2070584375 + 2084546135);
        v30 = v10;
        v31 = v23;
        v18 = 157;
        v31 = *(_QWORD *)(v9 + 157);
        v31 ^= 0x5FED3C00uLL;
        v30 = v31;
        for ( i = v31 ^ 0x5FED3C00; (_QWORD *)i != v17 && v10 != v9; i = v31 ^ 0x5FFF106D )
        {
          _mm_pause();
          v31 = *(_QWORD *)(v9 + 157);
          v31 ^= 0x5FFF106DuLL;
          v30 = v31;
        }
        if ( (_QWORD *)i != v17 )
        {
          v31 = 157;
          v20 = 192;
          v29 = v15 - 2070584375 + 2084546135;
          v30 = v29;
          while ( v20 )
          {
            *v17 += 1072570096LL;
            v29 = i;
            *v17 += v15;
            i = v29;
            *v17++ -= 1072570096LL;
            v29 = v24;
            v20 = (unsigned int)(v20 - 95149432 + 95149431);
          }
          v17 = (_QWORD *)v30;
          v29 = v23;
          _InterlockedExchange64(&v29, (__int64)&v31);
          v18 = v29;
          *(_QWORD *)(v9 + v29) = (char *)v17 + 1610500479;
          *(_QWORD *)(v9 + v18) -= 1610500479LL;
        }
        if ( *(_QWORD **)(v18 + v10) != v17 )
        {
          *(_QWORD *)(v18 + v10) = v17 + 89902525;
          *(_QWORD *)(v18 + v10) -= 719220200LL;
        }
        __asm { jmp     qword ptr [rax] }
      }
      v10 = v10 - 783707311 + 783707695;
      --v11;
    }
    while ( v11 );
    v30 = v26;
    v29 = a1;
    v10 = v8 - 2107398764 + 2105965978;
    _mm_pause();
  }
}

