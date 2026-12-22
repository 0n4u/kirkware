// RVA 0xd9b581  size 3498 B  kind function
// class -
// symbol sub_1E5DD99B581  category unclassified
// body is Hex-Rays output, unmodified: 00d9b581.c
// RVA 0xD9B581  EA 0x1E5DD99B581  size 3498
// name sub_1E5DD99B581
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD99B581(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // r14
  __int64 v13; // r10
  __int64 v14; // r11
  __int64 v15; // r8
  __int64 v17; // r9
  __int64 v18; // rbp
  __int64 v19; // rsi
  int v20; // edi
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // rbx
  struct _TEB *v29; // rax
  __int64 v30; // rbx
  __int64 v31; // r9
  __int64 v32; // r14
  __int64 v33; // rax
  __int64 v34; // rbx
  __int64 i; // rdx
  __int64 v36; // rbx
  unsigned __int64 v37; // r14
  unsigned __int64 v38; // rsi
  __int64 v39; // rbx
  __int64 v40; // [rsp+40h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+48h] [rbp-98h] BYREF
  __int64 v42; // [rsp+50h] [rbp-90h] BYREF
  __int64 v43; // [rsp+58h] [rbp-88h] BYREF
  __int64 v44; // [rsp+60h] [rbp-80h] BYREF
  __int64 v45; // [rsp+68h] [rbp-78h] BYREF
  __int64 v46; // [rsp+70h] [rbp-70h] BYREF
  _QWORD v47[4]; // [rsp+78h] [rbp-68h] BYREF
  __int64 v48; // [rsp+98h] [rbp-48h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-40h]
  __int64 v50; // [rsp+A8h] [rbp-38h]
  __int64 v51; // [rsp+B0h] [rbp-30h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-28h]
  __int64 v53; // [rsp+C8h] [rbp-18h]
  __int64 v54; // [rsp+D0h] [rbp-10h] BYREF
  __int64 v55; // [rsp+D8h] [rbp-8h]
  __int64 v56; // [rsp+F0h] [rbp+10h]
  __int64 v57; // [rsp+F8h] [rbp+18h]
  __int64 v58; // [rsp+F8h] [rbp+18h]

  v55 = 0x1E5DD99B586LL;
  v54 = v8;
  v13 = _InterlockedExchange64(&v54, (__int64)&v54);
  v55 = a2;
  v53 = v5;
  v50 = v7;
  v52 = v7;
  v51 = v10;
  v49 = _InterlockedExchange64(&v51, (__int64)&v51);
  v48 = v9;
  v14 = _InterlockedExchange64(&v48, (__int64)&v48);
  v49 = v14;
  v48 = a3;
  v15 = _InterlockedExchange64(&v48, (__int64)&v48);
  v48 = v13;
  v47[3] = a4;
  v47[2] = v15;
  v47[1] = a1;
  v17 = v57;
  v58 = v4;
  v18 = v56 - 1827417405 + 1825853547;
  v47[0] = v56 - 14267782;
  v46 = v6;
  v19 = v18;
  v45 = v11;
  v44 = v5;
  v42 = v17;
  v43 = 2138459639;
  while ( 1 )
  {
    v45 = v11;
    v44 = v14;
    v43 = v4;
    v20 = 32;
    do
    {
      v4 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 205), 1, 0);
      if ( !(_DWORD)v4 )
      {
        v21 = v46;
        v45 = 384;
        _InterlockedExchange64(&v45, (__int64)v47);
        v22 = v46;
        v43 = (__int64)&v46;
        v44 = a1;
        v45 = v46 - 2146850430;
        *(_QWORD *)(v18 + 165) = v46 - 2146850430;
        *(_QWORD *)(v18 + 165) += 2146850430LL;
        v23 = 1;
        v45 = v22;
        v24 = v22 - 2219544918LL + 2231861590LL;
        v44 = 185;
        v25 = _InterlockedExchange64(&v44, (__int64)&v44);
        v45 = v21;
        *(_QWORD *)(v25 + v18) = v24;
        v26 = v45;
        v27 = v46;
        v45 = v46;
        v44 = 12623540;
        v28 = _InterlockedExchange64(&v44, (__int64)&v46);
        v44 = v26;
        v43 = v27;
        v42 = 2943046169LL;
        v29 = NtCurrentTeb();
        if ( v18 == v19 )
        {
          HIDWORD(v44) = HIDWORD(v17);
          LODWORD(v44) = v17 + 735539243;
          v43 = v11;
          _InterlockedExchange64(&v43, (__int64)&v45);
          v42 = (unsigned int)v17;
          _InterlockedExchange64(&v42, (__int64)&v42);
          v43 = (unsigned int)v17 | ((_QWORD)v29 << 32);
          v43 ^= 0x4FEFB938uLL;
          *(_QWORD *)(v27 + v28) = v43;
          *(_QWORD *)(v27 + v28) ^= 0x4FEFB938uLL;
          v23 = 290;
          v42 = v18;
          v43 = v17;
          v17 = _InterlockedExchange64(&v43, (__int64)&v43);
          v43 = v13;
          v44 = v27 + (unsigned int)v28;
          *(_QWORD *)(v18 + 290) = v44;
        }
        v55 = a1;
        v42 = v52 ^ 0x7E27C6E2;
        *(_QWORD *)(v18 + 282) = v52;
        v44 = v58;
        v43 = 348;
        v30 = _InterlockedExchange64(&v43, (__int64)&v45);
        v42 = v12;
        v41 = v17;
        v40 = v27 + v58 + 1071552042;
        *(_QWORD *)(v30 + v18) = v40;
        *(_QWORD *)(v30 + v18) -= 1071552042LL;
        v31 = v41;
        v32 = v42;
        v33 = v27 - 2832784710LL + 2846746470LL;
        v42 = v23;
        v41 = a1;
        v40 = 4007657343LL;
        v34 = 157;
        v42 = *(_QWORD *)(v56 - 1827417405 + 1825853704);
        v42 ^= 0x3FEE424EuLL;
        for ( i = v42 ^ 0x3FEE424E; i != v33 && v18 != v19; i = v42 ^ 0xFFE1359 )
        {
          _mm_pause();
          v42 = *(_QWORD *)(v56 - 1827417405 + 1825853704);
          v41 = v31;
          v42 ^= 0xFFE1359uLL;
        }
        if ( i != v33 )
        {
          v40 = 2419723166LL;
          v36 = 192;
          v41 = v32;
          v37 = v32 ^ (unsigned __int64)&v41;
          v41 ^= v37;
          v32 = v41 ^ v37;
          v42 = v27 - 2832784710LL + 2846746470LL;
          while ( v36 )
          {
            *(_QWORD *)v33 -= 1338847348LL;
            v41 = v13;
            *(_QWORD *)v33 += v27;
            v13 = v41;
            *(_QWORD *)v33 += 1338847348LL;
            v33 += 8;
            v41 = v19;
            v38 = v19 ^ (unsigned __int64)&v41;
            v41 ^= v38;
            v19 = v41 ^ v38;
            v42 = v14;
            v36 = (unsigned int)(v36 - 1);
          }
          v33 = v42;
          v34 = v42;
          v41 = v18;
          v18 = _InterlockedExchange64(&v41, (__int64)&v43);
          v40 = v33;
          v41 = v33;
          *(_QWORD *)(v19 + v34) = v33;
        }
        if ( *(_QWORD *)(v34 + v18) != v33 )
        {
          v40 = v13;
          v41 = v33 ^ 0x5ED7D9C4;
          *(_QWORD *)(v34 + v18) = v33 ^ 0x5ED7D9C4;
          *(_QWORD *)(v34 + v18) ^= 0x5ED7D9C4uLL;
        }
        v41 = v55;
        v39 = v55;
        v40 = v32;
        _InterlockedExchange64(&v40, (__int64)&v42);
        __asm { jmp     qword ptr [rax] }
      }
      v18 = v18 - 0x1633E14AELL + 0x1633E162ELL;
      --v20;
    }
    while ( v20 );
    v44 = 205;
    v45 = v56 - 1827417405 + 3234466741LL;
    v18 = v56 - 1827417405 + 1825853547;
    _mm_pause();
  }
}

