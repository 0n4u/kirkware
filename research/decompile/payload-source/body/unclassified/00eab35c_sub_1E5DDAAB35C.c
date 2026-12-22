// RVA 0xeab35c  size 500 B  kind function
// class -
// symbol sub_1E5DDAAB35C  category unclassified
// body is Hex-Rays output, unmodified: 00eab35c.c
// RVA 0xEAB35C  EA 0x1E5DDAAB35C  size 500
// name sub_1E5DDAAB35C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAAB35C(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  unsigned __int64 v6; // rsi
  __int64 v7; // rsi
  __int64 v8; // rdi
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
  __int64 v23; // rdi
  __int64 v24; // rsi
  __int64 v25; // r10
  __int64 v26; // r11
  char *v27; // r13
  __int64 v28; // r15
  __int64 v29; // r8
  __int64 v30; // rbx
  __int64 v31; // r15
  __int64 v32; // [rsp-A8h] [rbp-A8h] BYREF
  __int64 v33; // [rsp-A0h] [rbp-A0h] BYREF
  __int64 v34; // [rsp-98h] [rbp-98h] BYREF
  char *v35; // [rsp-90h] [rbp-90h] BYREF
  __int64 v36; // [rsp-88h] [rbp-88h] BYREF
  char *v37; // [rsp-80h] [rbp-80h] BYREF
  _QWORD v38[4]; // [rsp-78h] [rbp-78h] BYREF
  __int64 v39; // [rsp-58h] [rbp-58h] BYREF
  __int64 v40[2]; // [rsp-50h] [rbp-50h] BYREF
  __int64 v41; // [rsp-40h] [rbp-40h]
  __int64 v42; // [rsp-38h] [rbp-38h]
  __int64 v43; // [rsp-28h] [rbp-28h]
  __int64 v44; // [rsp-20h] [rbp-20h] BYREF
  __int64 v45; // [rsp-18h] [rbp-18h]
  __int64 v46; // [rsp-10h] [rbp-10h] BYREF
  __int64 v47; // [rsp-8h] [rbp-8h]
  char *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v29 = v45;
  v30 = v47;
  v47 = (__int64)retaddr;
  v46 = v28;
  v31 = _InterlockedExchange64(&v46, (__int64)&retaddr);
  v47 = 3337865;
  v46 = 0x1E5DD97B586LL;
  v45 = a2;
  v44 = v24;
  v6 = v24 ^ (unsigned __int64)&v44;
  v44 ^= v6;
  v7 = v44 ^ v6;
  v44 = v30;
  v43 = v30;
  v42 = v7;
  v39 = v31;
  v40[1] = v31;
  v40[0] = v23;
  v8 = _InterlockedExchange64(v40, (__int64)v40);
  v39 = v7;
  _InterlockedExchange64(&v39, (__int64)&v39);
  v38[3] = v26;
  v38[2] = v25;
  v38[1] = a4;
  v35 = v27;
  v38[0] = v29;
  v37 = retaddr;
  v36 = a2;
  _InterlockedExchange64(&v36, (__int64)v38);
  v36 = v46;
  v10 = v46;
  v35 = retaddr;
  v46 = _InterlockedExchange64((volatile __int64 *)&v35, (__int64)&v37);
  v35 = (char *)(v10 - 14136710);
  v34 = v8;
  v11 = v10 - 2107398764 + 2105965978;
  v12 = v10 - 14136710 + 12703924;
  v33 = a1;
  v32 = 2202082988LL;
  while ( 1 )
  {
    v33 = 1;
    v13 = 32;
    do
    {
      v14 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v12 + 205), 1, 0);
      if ( !(_DWORD)v14 )
      {
        v32 = v34;
        v15 = v34;
        v16 = v35;
        v34 = 205;
        _InterlockedExchange64(&v34, (__int64)&v36);
        v33 = (__int64)retaddr;
        v34 = (__int64)(v16 - 2061993516);
        *(_QWORD *)(v12 + 165) = v16 - 2061993516;
        *(_QWORD *)(v12 + 165) += 2061993516LL;
        v33 = v25;
        v34 = 165;
        _InterlockedExchange64(&v34, (__int64)&v34);
        v34 = (__int64)v16;
        v32 = v15;
        v33 = (__int64)(v16 - 1866447575);
        *(_QWORD *)(v12 + 185) = v33;
        *(_QWORD *)(v12 + 185) += 1878764247LL;
        v17 = v34;
        v33 = v14;
        _InterlockedExchange64(&v33, (__int64)&v35);
        v33 = v25;
        v32 = 1870609327;
        v18 = NtCurrentTeb();
        if ( v12 == v11 )
        {
          v32 = v17;
          v33 = v17;
          v17 = _InterlockedExchange64(&v33, (__int64)&v33);
          v34 = v11;
          v33 = (__int64)v27;
          *(_QWORD *)(v17 + 12623540) = (unsigned int)retaddr | ((_QWORD)v18 << 32);
          v27 = (char *)v33;
          v11 = v34;
          v33 = 290;
          v34 = v17 + 1623167649;
          *(_QWORD *)(v12 + 290) = v17 + 1623167649;
          *(_QWORD *)(v12 + 290) -= 1610544109LL;
        }
        v44 = a1;
        v32 = (__int64)v27;
        v33 = a1;
        v34 = v41 ^ 0x7FF7C42B;
        *(_QWORD *)(v12 + 282) = v41 ^ 0x7FF7C42B;
        *(_QWORD *)(v12 + 282) ^= 0x7FF7C42BuLL;
        *(_QWORD *)(v12 + 348) = &retaddr[v17];
        v32 = (__int64)retaddr;
        v19 = (_QWORD *)(v17 - 2070584375 + 2084546135);
        v33 = v12;
        v34 = v25;
        v20 = 157;
        v34 = *(_QWORD *)(v11 + 157);
        v34 ^= 0x5FED3C00uLL;
        v33 = v34;
        for ( i = v34 ^ 0x5FED3C00; (_QWORD *)i != v19 && v12 != v11; i = v34 ^ 0x5FFF106D )
        {
          _mm_pause();
          v34 = *(_QWORD *)(v11 + 157);
          v34 ^= 0x5FFF106DuLL;
          v33 = v34;
        }
        if ( (_QWORD *)i != v19 )
        {
          v34 = 157;
          v22 = 192;
          v32 = v17 - 2070584375 + 2084546135;
          v33 = v32;
          while ( v22 )
          {
            *v19 += 1072570096LL;
            v32 = i;
            *v19 += v17;
            i = v32;
            *v19++ -= 1072570096LL;
            v32 = v26;
            v22 = (unsigned int)(v22 - 95149432 + 95149431);
          }
          v19 = (_QWORD *)v33;
          v32 = v25;
          _InterlockedExchange64(&v32, (__int64)&v34);
          v20 = v32;
          *(_QWORD *)(v11 + v32) = (char *)v19 + 1610500479;
          *(_QWORD *)(v11 + v20) -= 1610500479LL;
        }
        if ( *(_QWORD **)(v20 + v12) != v19 )
        {
          *(_QWORD *)(v20 + v12) = v19 + 89902525;
          *(_QWORD *)(v20 + v12) -= 719220200LL;
        }
        __asm { jmp     qword ptr [rax] }
      }
      v12 = v12 - 783707311 + 783707695;
      --v13;
    }
    while ( v13 );
    v33 = v31;
    v32 = a1;
    v12 = v10 - 2107398764 + 2105965978;
    _mm_pause();
  }
}

