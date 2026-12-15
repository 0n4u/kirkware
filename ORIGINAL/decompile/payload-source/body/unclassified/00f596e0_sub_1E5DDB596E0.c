// RVA 0xf596e0  size 209 B  kind function
// class -
// symbol sub_1E5DDB596E0  category unclassified
// body is Hex-Rays output, unmodified: 00f596e0.c
// RVA 0xF596E0  EA 0x1E5DDB596E0  size 209
// name sub_1E5DDB596E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDB596E0(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  unsigned __int64 v5; // r11
  __int64 v6; // r11
  char *v7; // r8
  char *v8; // rbp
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
  char *v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rsi
  __int64 v33; // r10
  __int64 v34; // r11
  __int64 v35; // r12
  __int64 v36; // r14
  __int64 v37; // r15
  __int64 v38; // rbp
  __int64 v39; // r12
  __int64 v40; // rbx
  __int64 v41; // r10
  _QWORD *v42; // [rsp-90h] [rbp-A0h] BYREF
  _QWORD *v43; // [rsp-88h] [rbp-98h] BYREF
  char *v44; // [rsp-80h] [rbp-90h] BYREF
  __int64 v45; // [rsp-78h] [rbp-88h] BYREF
  __int64 v46; // [rsp-70h] [rbp-80h] BYREF
  __int64 v47; // [rsp-68h] [rbp-78h] BYREF
  char *v48; // [rsp-60h] [rbp-70h] BYREF
  __int64 v49; // [rsp-58h] [rbp-68h] BYREF
  _QWORD v50[4]; // [rsp-50h] [rbp-60h] BYREF
  __int64 v51; // [rsp-30h] [rbp-40h] BYREF
  __int64 v52; // [rsp-28h] [rbp-38h] BYREF
  __int64 v53; // [rsp-20h] [rbp-30h]
  __int64 v54; // [rsp-18h] [rbp-28h]
  __int64 v55; // [rsp-10h] [rbp-20h]
  __int64 v56; // [rsp-8h] [rbp-18h]
  __int64 v57; // [rsp+0h] [rbp-10h] BYREF
  __int64 v58; // [rsp+8h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+10h] [rbp+0h] BYREF
  char *retaddr; // [rsp+18h] [rbp+8h] BYREF
  __int64 v61; // [rsp+20h] [rbp+10h]

  *(v30 - 117) &= (unsigned __int8)a1;
  LOBYTE(v30) = (_BYTE)v30 + 36;
  v38 = _InterlockedExchange64(&v58, (__int64)&retaddr);
  v58 = v61;
  v57 = v35;
  v39 = _InterlockedExchange64(&v57, (__int64)&vars0);
  retaddr = v30;
  v40 = v58;
  v57 = v33;
  v41 = _InterlockedExchange64(&v57, (__int64)&vars0);
  vars0 = 0x1E5DD995586LL;
  v58 = a2;
  v57 = v40;
  v56 = v40;
  v55 = v38;
  v54 = v32;
  v53 = 1609999970;
  v52 = v39;
  v4 = _InterlockedExchange64(&v52, (__int64)&v52);
  v53 = 1714039658;
  v52 = v38;
  _InterlockedExchange64(&v52, (__int64)&v52);
  v51 = v34;
  v5 = v34 ^ (unsigned __int64)&v51;
  v51 ^= v5;
  v6 = v51 ^ v5;
  v51 = v4;
  v50[3] = v6;
  v50[2] = v41;
  v50[1] = a4;
  v50[0] = a3;
  v7 = a1;
  v49 = v61;
  v48 = (char *)a2;
  _InterlockedExchange64((volatile __int64 *)&v48, (__int64)v50);
  v8 = v30 - 1539282;
  v9 = (__int64)(v30 - 1539282);
  v48 = v30 - 14243206;
  v47 = v31;
  v44 = (char *)v40;
  v46 = 1;
  v45 = 384;
  while ( 1 )
  {
    v46 = v37;
    v44 = retaddr - 1539282;
    v45 = (__int64)v7;
    v10 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 205), 1, 0) )
      {
        v46 = v47;
        v11 = v47;
        v45 = v41;
        v12 = _InterlockedExchange64(&v45, (__int64)&v47);
        v13 = v47;
        *(_QWORD *)(v8 + 165) = v47;
        v14 = 1;
        v47 = v13;
        v45 = 1;
        v46 = (__int64)v8;
        v15 = _InterlockedExchange64(&v46, (__int64)&v46);
        *(_QWORD *)(v15 + 185) = v13 - 2122495753 + 2134812425;
        v46 = (__int64)v48;
        v16 = (__int64)v48;
        v48 = (char *)v12;
        v47 = v11;
        v17 = NtCurrentTeb();
        if ( v15 == v9 )
        {
          v47 = v36;
          v48 = (char *)v12;
          v12 = _InterlockedExchange64((volatile __int64 *)&v48, (__int64)&v48);
          *(_QWORD *)(v16 + 12623540) = (unsigned int)v61 | ((_QWORD)v17 << 32);
          v49 = v6;
          v48 = (char *)v4;
          v47 = (__int64)&v48;
          v4 = _InterlockedExchange64((volatile __int64 *)&v48, (__int64)v50);
          v17 = (struct _TEB *)(v16 + 12623540);
          v47 = 290;
          v46 = v15;
          v48 = (char *)(v16 + 2158978115LL);
          v14 = 290;
          *(_QWORD *)(v15 + 290) = v16 + 2158978115LL;
          *(_QWORD *)(v15 + 290) -= 2146354575LL;
        }
        retaddr = v7;
        v48 = (char *)v15;
        v47 = (__int64)v17;
        _InterlockedExchange64(&v47, (__int64)&v49);
        v47 = v55;
        v18 = v55;
        v46 = v37;
        v19 = _InterlockedExchange64(&v46, (__int64)&v48);
        v46 = v6;
        *(_QWORD *)(v15 + 282) = v18;
        v20 = v46;
        v46 = v61;
        v45 = v12;
        _InterlockedExchange64(&v45, (__int64)&v47);
        *(_QWORD *)(v15 + 348) = v16 + v61;
        v21 = (_QWORD *)(v16 - 2129187503 + 2143149263);
        v45 = v19;
        v44 = (char *)v9;
        v43 = (_QWORD *)v20;
        v22 = 157;
        v45 = *(_QWORD *)(v9 + 157);
        v44 = (char *)v14;
        v43 = (_QWORD *)v4;
        v42 = (_QWORD *)v11;
        v45 ^= 0x3E7E990CuLL;
        for ( i = v45 ^ 0x3E7E990C; (_QWORD *)i != v21 && v15 != v9; i = v45 ^ 0x1D7EE4DD )
        {
          _mm_pause();
          v45 = *(_QWORD *)(v9 + 157);
          v44 = (char *)v20;
          v45 ^= 0x1D7EE4DDuLL;
        }
        if ( (_QWORD *)i != v21 )
        {
          v45 = v16;
          v24 = v16 ^ (unsigned __int64)&v45;
          v45 ^= v24;
          v25 = v45 ^ v24;
          v45 = 157;
          v42 = (_QWORD *)v9;
          v26 = 192;
          v43 = v21;
          v44 = (char *)v21;
          while ( v26 )
          {
            *v21 += 1604764713LL;
            v43 = (_QWORD *)v19;
            v42 = (_QWORD *)v4;
            *v21 += v25;
            v27 = (__int64)v43;
            *v21++ -= 1604764713LL;
            v26 = (unsigned int)(v26 - 1);
            v42 = (_QWORD *)v27;
            v19 = _InterlockedExchange64((volatile __int64 *)&v42, (__int64)&v44);
          }
          v43 = v44;
          v28 = (__int64)v44;
          v42 = v7;
          v29 = _InterlockedExchange64((volatile __int64 *)&v42, (__int64)&v44);
          v42 = (_QWORD *)v11;
          _InterlockedExchange64((volatile __int64 *)&v42, (__int64)&v44);
          v42 = v43;
          v22 = (__int64)v43;
          v43 = (_QWORD *)v28;
          v21 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&v43, (__int64)&v43);
          v43 = (_QWORD *)v29;
          v44 = (char *)v21;
          *(_QWORD *)(v9 + v22) = v21;
        }
        if ( *(_QWORD **)(v22 + v15) != v21 )
        {
          v43 = v21;
          v44 = (char *)v21;
          *(_QWORD *)(v22 + v15) = v21;
        }
        v44 = (char *)vars0;
        v43 = (_QWORD *)vars0;
        __asm { jmp     qword ptr [rax] }
      }
      v8 += 384;
      --v10;
    }
    while ( v10 );
    v46 = v4;
    v8 = retaddr - 1539282;
    v45 = (__int64)v7;
    v7 = (char *)_InterlockedExchange64(&v45, (__int64)&v47);
    _mm_pause();
  }
}

