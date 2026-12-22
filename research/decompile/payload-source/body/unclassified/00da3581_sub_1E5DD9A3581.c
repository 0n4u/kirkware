// RVA 0xda3581  size 3543 B  kind function
// class -
// symbol sub_1E5DD9A3581  category unclassified
// body is Hex-Rays output, unmodified: 00da3581.c
// RVA 0xDA3581  EA 0x1E5DD9A3581  size 3543
// name sub_1E5DD9A3581
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD9A3581(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10)
{
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // r12
  __int64 v16; // r13
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // rbx
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdi
  __int64 v24; // rbp
  __int64 v25; // rsi
  __int64 v26; // r12
  __int64 v27; // r10
  int v28; // edi
  __int64 v29; // rdi
  __int64 v30; // r15
  __int64 v31; // rcx
  __int64 v32; // r9
  __int64 v33; // rcx
  struct _TEB *v34; // rax
  __int64 v35; // rbp
  _QWORD *v36; // rax
  __int64 v37; // rbx
  __int64 i; // rdx
  __int64 v39; // rbx
  __int64 v40; // [rsp+38h] [rbp-60h] BYREF
  __int64 v41; // [rsp+40h] [rbp-58h] BYREF
  __int64 v42; // [rsp+48h] [rbp-50h] BYREF
  __int64 v43; // [rsp+50h] [rbp-48h]
  __int64 v44; // [rsp+58h] [rbp-40h] BYREF
  __int64 v45; // [rsp+68h] [rbp-30h] BYREF
  __int64 v46; // [rsp+78h] [rbp-20h] BYREF
  __int64 v47; // [rsp+80h] [rbp-18h] BYREF
  __int64 v48; // [rsp+88h] [rbp-10h]
  __int64 v49; // [rsp+90h] [rbp-8h]
  __int64 v50; // [rsp+A8h] [rbp+10h]
  __int64 v51; // [rsp+B8h] [rbp+20h]

  v49 = 0x1E5DD9A3586LL;
  v48 = a2;
  v47 = 1059846321;
  v46 = v10;
  v19 = _InterlockedExchange64(&v46, (__int64)&v46);
  v48 = v19;
  v47 = a2;
  v20 = _InterlockedExchange64(&v47, (__int64)&v47);
  v48 = v19;
  v47 = v20;
  _InterlockedExchange64(&v47, (__int64)&v47);
  v47 = v12;
  v45 = a1;
  v21 = a1 ^ (unsigned __int64)&v45;
  v45 ^= v21;
  v22 = v45 ^ v21;
  v44 = v14;
  v42 = v13;
  v43 = v13;
  v41 = v11;
  v23 = _InterlockedExchange64(&v41, (__int64)&v41);
  v43 = a4;
  v42 = a3;
  v24 = v51 - 14300550 + 12703924;
  v41 = v18;
  v25 = v24;
  v40 = v15;
  v26 = _InterlockedExchange64(&v40, (__int64)&v40);
  v42 = v51 - 14300550;
  v41 = 2136989523;
  v40 = v13;
  v27 = _InterlockedExchange64(&v40, (__int64)&v40);
  v42 = v23;
  v41 = v17;
  v40 = 3691206754LL;
  while ( 1 )
  {
    v41 = v22;
    v40 = 2099245896;
    v28 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v24 + 205), 1, 0) )
      {
        v41 = v42;
        v29 = v42;
        v40 = v18;
        v30 = _InterlockedExchange64(&v40, (__int64)&v42);
        v31 = v42;
        v41 = v14;
        v42 ^= 0x7F7F40C4uLL;
        *(_QWORD *)(v24 + 165) = v42;
        *(_QWORD *)(v24 + 165) ^= 0x7F7F40C4uLL;
        v42 = v31;
        v41 = a5;
        v40 = v31 - 42476043 + 54792715;
        *(_QWORD *)(v24 + 185) = v40;
        v32 = v41;
        v33 = v42;
        v40 = v27;
        v42 = 1;
        v41 = 70035603;
        v34 = NtCurrentTeb();
        if ( v24 == v25 )
        {
          HIDWORD(v42) = HIDWORD(v32);
          LODWORD(v42) = v32 - 2013260279;
          v41 = v24;
          v24 = _InterlockedExchange64(&v41, (__int64)&v41);
          *(_QWORD *)(v33 + 12623540) = (unsigned int)v32 | ((_QWORD)v34 << 32);
          v42 = v26;
          v43 = v33 - 2134828187;
          *(_QWORD *)(v24 + 290) = v33 - 2134828187;
          *(_QWORD *)(v24 + 290) += 2147451727LL;
        }
        v42 = v30;
        v43 = v50 - 1073101190;
        *(_QWORD *)(v24 + 282) = v50 - 1073101190;
        *(_QWORD *)(v24 + 282) += 1073101190LL;
        v43 = a10;
        v42 = v24;
        v35 = _InterlockedExchange64(&v42, (__int64)&v44);
        v41 = v33 + a10;
        v42 = (v33 + a10) ^ 0x55F79723;
        *(_QWORD *)(v35 + 348) = v42;
        *(_QWORD *)(v35 + 348) ^= 0x55F79723uLL;
        v36 = (_QWORD *)(v33 - 15943065 + 29904825);
        v41 = 1090142599;
        v42 = v17;
        v37 = 157;
        v42 = *(_QWORD *)(v51 - 14300550 + 12704081);
        v41 = v29;
        v40 = v17;
        v42 += 2064799220;
        for ( i = v42 - 2064799220; (_QWORD *)i != v36 && v35 != v25; i = v42 - 2131954066 )
        {
          _mm_pause();
          v42 = *(_QWORD *)(v51 - 14300550 + 12704081);
          v41 = v16;
          v42 += 2131954066;
        }
        if ( (_QWORD *)i != v36 )
        {
          v40 = 1072941097;
          v39 = 192;
          v41 = v33 - 15943065 + 29904825;
          v42 = v41;
          while ( v39 )
          {
            *v36 -= 2061924539LL;
            *v36 -= 2113174682LL;
            v40 = v27;
            v41 = i;
            *v36 += v33;
            i = v41;
            *v36 += 2113174682LL;
            *v36++ += 2061924539LL;
            v41 = v17;
            v40 = v16;
            v39 = (unsigned int)(v39 - 58686836 + 58686835);
          }
          v36 = (_QWORD *)v42;
          v40 = v42;
          v37 = v42;
          v41 = v42;
          *(_QWORD *)(v25 + v42) = v42;
        }
        if ( *(_QWORD **)(v37 + v35) != v36 )
        {
          v41 = v14;
          v42 = (__int64)v36 - 1845466804;
          *(_QWORD *)(v37 + v35) = (char *)v36 - 1845466804;
          *(_QWORD *)(v37 + v35) += 1845466804LL;
        }
        v42 = a8;
        v41 = a8;
        __asm { jmp     qword ptr [rax] }
      }
      v24 = v24 - 0x1313711C9LL + 0x131371349LL;
      --v28;
    }
    while ( v28 );
    v41 = v51 - 14300550 + 1347345723;
    v24 = v51 - 14300550 + 12703924;
    _mm_pause();
  }
}

