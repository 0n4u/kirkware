// RVA 0xed33a0  size 328 B  kind function
// class -
// symbol sub_1E5DDAD33A0  category unclassified
// body is Hex-Rays output, unmodified: 00ed33a0.c
// RVA 0xED33A0  EA 0x1E5DDAD33A0  size 328
// name sub_1E5DDAD33A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAD33A0(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  unsigned __int64 v5; // r11
  __int64 v6; // r11
  __int64 v8; // rbp
  __int64 v9; // rsi
  int v10; // edi
  __int64 v11; // rdi
  __int64 v12; // r10
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rbp
  __int64 v16; // rcx
  struct _TEB *v17; // rax
  __int64 v18; // rax
  __int64 v19; // r15
  __int64 v20; // r11
  _QWORD *v21; // rax
  __int64 v22; // rbx
  __int64 i; // rdx
  unsigned __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // r15
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rdi
  unsigned int v32; // esi
  __int64 v33; // r10
  __int64 v34; // r11
  __int64 v35; // r12
  __int64 v36; // r14
  __int64 v37; // r15
  __int64 v38; // rbp
  _QWORD *v39; // [rsp-80h] [rbp-A0h] BYREF
  _QWORD *v40; // [rsp-78h] [rbp-98h] BYREF
  __int64 v41; // [rsp-70h] [rbp-90h] BYREF
  __int64 v42; // [rsp-68h] [rbp-88h] BYREF
  __int64 v43; // [rsp-60h] [rbp-80h] BYREF
  __int64 v44; // [rsp-58h] [rbp-78h] BYREF
  __int64 v45; // [rsp-50h] [rbp-70h] BYREF
  __int64 v46; // [rsp-48h] [rbp-68h] BYREF
  _QWORD v47[4]; // [rsp-40h] [rbp-60h] BYREF
  __int64 v48; // [rsp-20h] [rbp-40h] BYREF
  __int64 v49; // [rsp-18h] [rbp-38h] BYREF
  __int64 v50; // [rsp-10h] [rbp-30h]
  __int64 v51; // [rsp-8h] [rbp-28h]
  __int64 v52; // [rsp+0h] [rbp-20h]
  __int64 v53; // [rsp+8h] [rbp-18h]
  __int64 v54; // [rsp+10h] [rbp-10h]
  __int64 v55; // [rsp+18h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+20h] [rbp+0h]
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+8h]
  __int64 v58; // [rsp+30h] [rbp+10h]
  __int64 v59; // [rsp+38h] [rbp+18h]

  v38 = _InterlockedExchange64(&v55, (__int64)&v55);
  vars0 = 0x1E5DD995586LL;
  v55 = a2;
  v54 = v58;
  v53 = v58;
  v52 = v38;
  v51 = v32;
  v50 = 1609999970;
  v49 = v35;
  v4 = _InterlockedExchange64(&v49, (__int64)&v49);
  v50 = 1714039658;
  v49 = v38;
  _InterlockedExchange64(&v49, (__int64)&v49);
  v48 = v34;
  v5 = v34 ^ (unsigned __int64)&v48;
  v48 ^= v5;
  v6 = v48 ^ v5;
  v48 = v4;
  v47[3] = v6;
  v47[2] = v33;
  v47[1] = a4;
  v47[0] = a3;
  v46 = v59;
  v45 = a2;
  _InterlockedExchange64(&v45, (__int64)v47);
  v8 = v30 - 14243206 + 12703924;
  v9 = v30 - 1510384886 + 1508845604;
  v45 = v30 - 14243206;
  v44 = v31;
  v41 = v58;
  v43 = 1;
  v42 = 384;
  while ( 1 )
  {
    v43 = v37;
    v41 = v30 - 1510384886 + 1508845604;
    v42 = (__int64)a1;
    v10 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 205), 1, 0) )
      {
        v43 = v44;
        v11 = v44;
        v42 = v33;
        v12 = _InterlockedExchange64(&v42, (__int64)&v44);
        v13 = v44;
        *(_QWORD *)(v8 + 165) = v44;
        v14 = 1;
        v44 = v13;
        v42 = 1;
        v43 = v8;
        v15 = _InterlockedExchange64(&v43, (__int64)&v43);
        *(_QWORD *)(v15 + 185) = v13 - 2122495753 + 2134812425;
        v43 = v45;
        v16 = v45;
        v45 = v12;
        v44 = v11;
        v17 = NtCurrentTeb();
        if ( v15 == v9 )
        {
          v44 = v36;
          v45 = v12;
          v12 = _InterlockedExchange64(&v45, (__int64)&v45);
          *(_QWORD *)(v16 + 12623540) = (unsigned int)v59 | ((_QWORD)v17 << 32);
          v46 = v6;
          v45 = v4;
          v44 = (__int64)&v45;
          v4 = _InterlockedExchange64(&v45, (__int64)v47);
          v17 = (struct _TEB *)(v16 + 12623540);
          v44 = 290;
          v43 = v15;
          v45 = v16 + 2158978115LL;
          v14 = 290;
          *(_QWORD *)(v15 + 290) = v16 + 2158978115LL;
          *(_QWORD *)(v15 + 290) -= 2146354575LL;
        }
        retaddr = a1;
        v45 = v15;
        v44 = (__int64)v17;
        _InterlockedExchange64(&v44, (__int64)&v46);
        v44 = v52;
        v18 = v52;
        v43 = v37;
        v19 = _InterlockedExchange64(&v43, (__int64)&v45);
        v43 = v6;
        *(_QWORD *)(v15 + 282) = v18;
        v20 = v43;
        v43 = v59;
        v42 = v12;
        _InterlockedExchange64(&v42, (__int64)&v44);
        *(_QWORD *)(v15 + 348) = v16 + v59;
        v21 = (_QWORD *)(v16 - 2129187503 + 2143149263);
        v42 = v19;
        v41 = v9;
        v40 = (_QWORD *)v20;
        v22 = 157;
        v42 = *(_QWORD *)(v9 + 157);
        v41 = v14;
        v40 = (_QWORD *)v4;
        v39 = (_QWORD *)v11;
        v42 ^= 0x3E7E990CuLL;
        for ( i = v42 ^ 0x3E7E990C; (_QWORD *)i != v21 && v15 != v9; i = v42 ^ 0x1D7EE4DD )
        {
          _mm_pause();
          v42 = *(_QWORD *)(v9 + 157);
          v41 = v20;
          v42 ^= 0x1D7EE4DDuLL;
        }
        if ( (_QWORD *)i != v21 )
        {
          v42 = v16;
          v24 = v16 ^ (unsigned __int64)&v42;
          v42 ^= v24;
          v25 = v42 ^ v24;
          v42 = 157;
          v39 = (_QWORD *)v9;
          v26 = 192;
          v40 = v21;
          v41 = (__int64)v21;
          while ( v26 )
          {
            *v21 += 1604764713LL;
            v40 = (_QWORD *)v19;
            v39 = (_QWORD *)v4;
            *v21 += v25;
            v27 = (__int64)v40;
            *v21++ -= 1604764713LL;
            v26 = (unsigned int)(v26 - 1);
            v39 = (_QWORD *)v27;
            v19 = _InterlockedExchange64((volatile __int64 *)&v39, (__int64)&v41);
          }
          v40 = (_QWORD *)v41;
          v28 = v41;
          v39 = a1;
          v29 = _InterlockedExchange64((volatile __int64 *)&v39, (__int64)&v41);
          v39 = (_QWORD *)v11;
          _InterlockedExchange64((volatile __int64 *)&v39, (__int64)&v41);
          v39 = v40;
          v22 = (__int64)v40;
          v40 = (_QWORD *)v28;
          v21 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&v40, (__int64)&v40);
          v40 = (_QWORD *)v29;
          v41 = (__int64)v21;
          *(_QWORD *)(v9 + v22) = v21;
        }
        if ( *(_QWORD **)(v22 + v15) != v21 )
        {
          v40 = v21;
          v41 = (__int64)v21;
          *(_QWORD *)(v22 + v15) = v21;
        }
        v41 = vars0;
        v40 = (_QWORD *)vars0;
        __asm { jmp     qword ptr [rax] }
      }
      v8 = v8 - 2646675558LL + 2646675942LL;
      --v10;
    }
    while ( v10 );
    v43 = v4;
    v8 = v30 - 1510384886 + 1508845604;
    v42 = (__int64)a1;
    a1 = (void *)_InterlockedExchange64(&v42, (__int64)&v44);
    _mm_pause();
  }
}

