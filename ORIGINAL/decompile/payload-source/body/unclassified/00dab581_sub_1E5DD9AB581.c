// RVA 0xdab581  size 3325 B  kind function
// class -
// symbol sub_1E5DD9AB581  category unclassified
// body is Hex-Rays output, unmodified: 00dab581.c
// RVA 0xDAB581  EA 0x1E5DD9AB581  size 3325
// name sub_1E5DD9AB581
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD9AB581(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // r15
  __int64 v12; // rbx
  __int64 v13; // r14
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rbp
  __int64 v18; // rsi
  int v19; // edi
  __int64 v20; // rcx
  __int64 v21; // rcx
  struct _TEB *v22; // rax
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 i; // rdx
  _QWORD *v26; // rax
  __int64 v27; // rbx
  __int64 v28; // [rsp+38h] [rbp-90h] BYREF
  __int64 v29; // [rsp+40h] [rbp-88h]
  __int64 v30; // [rsp+48h] [rbp-80h] BYREF
  __int64 v31; // [rsp+50h] [rbp-78h]
  __int64 v32[2]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v33; // [rsp+68h] [rbp-60h] BYREF
  __int64 v34; // [rsp+70h] [rbp-58h] BYREF
  __int64 v35; // [rsp+78h] [rbp-50h] BYREF
  __int64 v36; // [rsp+80h] [rbp-48h]
  __int64 v37; // [rsp+90h] [rbp-38h]
  __int64 v38; // [rsp+A0h] [rbp-28h]
  __int64 v39; // [rsp+B8h] [rbp-10h] BYREF
  __int64 v40; // [rsp+C0h] [rbp-8h]
  __int64 v41; // [rsp+D0h] [rbp+8h]
  __int64 v42; // [rsp+D8h] [rbp+10h]
  __int64 v43; // [rsp+E0h] [rbp+18h]

  v40 = 0x1E5DD9AB586LL;
  v39 = v4;
  v12 = _InterlockedExchange64(&v39, (__int64)&v39);
  v40 = a2;
  v39 = v10;
  v13 = _InterlockedExchange64(&v39, (__int64)&v39);
  v40 = v12;
  v39 = v12;
  v37 = v13;
  v36 = 772503300;
  v35 = a2;
  v14 = _InterlockedExchange64(&v35, (__int64)&v35);
  v36 = v7;
  v33 = v6;
  v35 = v6;
  v34 = v14;
  _InterlockedExchange64(&v34, (__int64)&v34);
  v34 = a4;
  v33 = a3;
  v32[1] = a1;
  v15 = a1;
  v32[0] = v12;
  _InterlockedExchange64(v32, (__int64)&v33);
  v16 = v42;
  v32[0] = v41 - 14333318;
  v17 = v41 - 0x1188C2D94LL + 0x1187350C2LL;
  v31 = v5;
  v29 = v17;
  v18 = v17;
  v30 = 1;
  while ( 1 )
  {
    v30 = v13;
    v28 = 1878741923;
    v29 = 2129453722;
    v19 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 205), 1, 0) )
      {
        v20 = v31;
        v29 = v9;
        v28 = v42;
        v30 = v31 ^ 0x6E7FEC8A;
        *(_QWORD *)(v17 + 165) = v31 ^ 0x6E7FEC8A;
        *(_QWORD *)(v17 + 165) ^= 0x6E7FEC8AuLL;
        v30 = v20;
        v29 = v8;
        v28 = 1;
        _InterlockedExchange64(&v28, (__int64)&v30);
        *(_QWORD *)(v17 + 185) = v20 - 2418381296LL + 2430697968LL;
        v21 = v29;
        v29 = v17;
        v28 = v11;
        v22 = NtCurrentTeb();
        if ( v17 == v18 )
        {
          v29 = v9;
          v28 = (unsigned int)v42 | ((_QWORD)v22 << 32);
          v28 -= 1988097302;
          *(_QWORD *)(v21 + 12623540) = v28;
          *(_QWORD *)(v21 + 12623540) += 1988097302LL;
          v9 = v29;
          v29 = 1069405034;
          v28 = v41 - 0x1188C2D94LL + 0x1187350C2LL;
          v18 = _InterlockedExchange64(&v28, (__int64)&v28);
          v29 = v21 + 12623540;
          v30 = v21 + 12623540;
          *(_QWORD *)(v17 + 290) = v21 + 12623540;
        }
        v40 = v15;
        v29 = v38;
        v30 = v38 - 1540303275;
        *(_QWORD *)(v17 + 282) = v38 - 1540303275;
        *(_QWORD *)(v17 + 282) += 1540303275LL;
        v28 = v11;
        v29 = v6;
        v30 = v21 + v43 - 2126454933;
        *(_QWORD *)(v17 + 348) = v30;
        *(_QWORD *)(v17 + 348) += 2126454933LL;
        v23 = v21 - 1552507593 + 1566469353;
        v30 = v18;
        v29 = v6;
        v30 = *(_QWORD *)(v18 + 157);
        v29 = 157;
        v30 ^= 0x72EF6BA2uLL;
        v24 = 157;
        for ( i = v30 ^ 0x72EF6BA2; i != v23 && v17 != v18; i = v30 ^ 0x7E6FAA4E )
        {
          _mm_pause();
          v30 = *(_QWORD *)(v18 + 157);
          v29 = v7;
          v30 ^= 0x7E6FAA4EuLL;
        }
        if ( i != v23 )
        {
          v30 = v21 - 1552507593 + 1566469353;
          v26 = (_QWORD *)_InterlockedExchange64(&v30, (__int64)&v30);
          v31 = 157;
          v28 = v18;
          v29 = 1895560414;
          v27 = 192;
          v30 = v15;
          v15 = _InterlockedExchange64(&v30, (__int64)&v30);
          v31 = (__int64)v26;
          while ( v27 )
          {
            *v26 -= 485485274LL;
            v30 = v16;
            *v26 += v21;
            v16 = v30;
            *v26++ += 485485274LL;
            v27 = (unsigned int)(v27 - 1);
          }
          v23 = v31;
          v24 = v31;
          v29 = v9;
          v30 = v16;
          _InterlockedExchange64(&v30, (__int64)v32);
          v28 = v23;
          v29 = v23;
          *(_QWORD *)(v18 + v24) = v23;
        }
        if ( *(_QWORD *)(v24 + v17) != v23 )
        {
          v29 = v18;
          v28 = v23 + 2009996802;
          *(_QWORD *)(v24 + v17) = v23;
        }
        v29 = v41;
        v28 = v15;
        _InterlockedExchange64(&v28, (__int64)&v30);
        __asm { jmp     qword ptr [rax] }
      }
      v17 = v17 - 1287573381 + 1287573765;
      --v19;
    }
    while ( v19 );
    v29 = v41 - 0x1188C2D94LL + 0x1187350C2LL;
    v30 = v29;
    v17 = v29;
    _mm_pause();
  }
}

