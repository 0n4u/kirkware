// RVA 0xf5ce50  size 143 B  kind function
// class -
// symbol sub_1E5DDB5CE50  category unclassified
// body is Hex-Rays output, unmodified: 00f5ce50.c
// RVA 0xF5CE50  EA 0x1E5DDB5CE50  size 143
// name sub_1E5DDB5CE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDB5CE50(char *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  unsigned __int64 v5; // r11
  __int64 v6; // r11
  unsigned int v8; // r9d
  char *v9; // rbp
  char *v10; // rsi
  int v11; // edi
  __int64 v12; // rdi
  __int64 v13; // r10
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rbp
  __int64 v17; // rcx
  struct _TEB *v18; // rax
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // r11
  __int64 v22; // rax
  char *v23; // rax
  __int64 v24; // rbx
  __int64 i; // rdx
  unsigned __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rbx
  __int64 v29; // r15
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rdi
  __int64 v33; // r10
  __int64 v34; // r11
  __int64 v35; // r12
  __int64 v36; // r14
  __int64 v37; // r15
  __int64 v38; // r13
  __int64 v39; // rbp
  __int64 v40; // rbx
  __int64 v41; // r10
  char *v42; // [rsp-98h] [rbp-A0h] BYREF
  char *v43; // [rsp-90h] [rbp-98h] BYREF
  char *v44; // [rsp-88h] [rbp-90h] BYREF
  __int64 v45; // [rsp-80h] [rbp-88h] BYREF
  __int64 v46; // [rsp-78h] [rbp-80h] BYREF
  __int64 v47; // [rsp-70h] [rbp-78h] BYREF
  char *v48; // [rsp-68h] [rbp-70h] BYREF
  __int64 v49; // [rsp-60h] [rbp-68h] BYREF
  _QWORD v50[4]; // [rsp-58h] [rbp-60h] BYREF
  __int64 v51; // [rsp-38h] [rbp-40h] BYREF
  __int64 v52; // [rsp-30h] [rbp-38h] BYREF
  __int64 v53; // [rsp-28h] [rbp-30h]
  __int64 v54; // [rsp-18h] [rbp-20h]
  __int64 v55; // [rsp-10h] [rbp-18h]
  __int64 v56; // [rsp-8h] [rbp-10h]
  __int64 *v57; // [rsp+0h] [rbp-8h] BYREF
  char *vars0; // [rsp+8h] [rbp+0h] BYREF
  char *retaddr; // [rsp+10h] [rbp+8h] BYREF
  char *v60; // [rsp+18h] [rbp+10h] BYREF
  __int64 v61; // [rsp+20h] [rbp+18h]

  v38 = (__int64)vars0;
  v39 = _InterlockedExchange64((volatile __int64 *)&v57, (__int64)&retaddr);
  v40 = (__int64)vars0;
  vars0 = (char *)v33;
  v57 = (__int64 *)&vars0;
  v41 = _InterlockedExchange64((volatile __int64 *)&vars0, (__int64)&v60);
  vars0 = (_BYTE *)&loc_1E5DD995586;
  v57 = (__int64 *)a2;
  v56 = v40;
  v55 = v40;
  v54 = v39;
  v53 = 1609999970;
  v52 = v35;
  v4 = _InterlockedExchange64(&v52, (__int64)&v52);
  v53 = 1714039658;
  v52 = v39;
  _InterlockedExchange64(&v52, (__int64)&v52);
  v51 = v34;
  v5 = v34 ^ (unsigned __int64)&v51;
  v51 ^= v5;
  v6 = v51 ^ v5;
  v52 = v38;
  v51 = v4;
  v50[3] = v6;
  v50[2] = v41;
  v50[1] = a4;
  v50[0] = a3;
  v49 = v61;
  v8 = v61;
  v48 = (char *)a2;
  _InterlockedExchange64((volatile __int64 *)&v48, (__int64)v50);
  v60 = retaddr;
  v9 = retaddr - 1539282;
  v10 = retaddr - 1539282;
  v48 = retaddr - 14243206;
  v47 = v32;
  v44 = (char *)v40;
  v46 = 1;
  v45 = 384;
  while ( 1 )
  {
    v46 = v37;
    v44 = retaddr - 1539282;
    v45 = (__int64)a1;
    v11 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 205), 1, 0) )
      {
        v46 = v47;
        v12 = v47;
        v45 = v41;
        v13 = _InterlockedExchange64(&v45, (__int64)&v47);
        v14 = v47;
        *(_QWORD *)(v9 + 165) = v47;
        v15 = 1;
        v47 = v14;
        v45 = 1;
        v46 = (__int64)v9;
        v16 = _InterlockedExchange64(&v46, (__int64)&v46);
        *(_QWORD *)(v16 + 185) = v14 - 2122495753 + 2134812425;
        v46 = (__int64)v48;
        v17 = (__int64)v48;
        v48 = (char *)v13;
        v47 = v12;
        v18 = NtCurrentTeb();
        if ( v16 == (_QWORD)v10 )
        {
          v47 = v36;
          v48 = (char *)v13;
          v13 = _InterlockedExchange64((volatile __int64 *)&v48, (__int64)&v48);
          *(_QWORD *)(v17 + 12623540) = v8 | ((_QWORD)v18 << 32);
          v49 = v6;
          v48 = (char *)v4;
          v47 = (__int64)&v48;
          v4 = _InterlockedExchange64((volatile __int64 *)&v48, (__int64)v50);
          v18 = (struct _TEB *)(v17 + 12623540);
          v47 = 290;
          v46 = v16;
          v48 = (char *)(v17 + 2158978115LL);
          v15 = 290;
          *(_QWORD *)(v16 + 290) = v17 + 2158978115LL;
          *(_QWORD *)(v16 + 290) -= 2146354575LL;
        }
        retaddr = a1;
        v48 = (char *)v16;
        v47 = (__int64)v18;
        _InterlockedExchange64(&v47, (__int64)&v49);
        v47 = v54;
        v19 = v54;
        v46 = v37;
        v20 = _InterlockedExchange64(&v46, (__int64)&v48);
        v46 = v6;
        *(_QWORD *)(v16 + 282) = v19;
        v21 = v46;
        v46 = v61;
        v22 = v61;
        v45 = v13;
        _InterlockedExchange64(&v45, (__int64)&v47);
        *(_QWORD *)(v16 + 348) = v17 + v22;
        v23 = (char *)(v17 - 2129187503 + 2143149263);
        v45 = v20;
        v44 = v10;
        v43 = (char *)v21;
        v24 = 157;
        v45 = *(_QWORD *)(v10 + 157);
        v44 = (char *)v15;
        v43 = (char *)v4;
        v42 = (char *)v12;
        v45 ^= 0x3E7E990CuLL;
        for ( i = v45 ^ 0x3E7E990C; (char *)i != v23 && v16 != (_QWORD)v10; i = v45 ^ 0x1D7EE4DD )
        {
          _mm_pause();
          v45 = *(_QWORD *)(v10 + 157);
          v44 = (char *)v21;
          v45 ^= 0x1D7EE4DDuLL;
        }
        if ( (char *)i != v23 )
        {
          v45 = v17;
          v26 = v17 ^ (unsigned __int64)&v45;
          v45 ^= v26;
          v27 = v45 ^ v26;
          v45 = 157;
          v42 = v10;
          v28 = 192;
          v43 = v23;
          v44 = v23;
          while ( v28 )
          {
            *(_QWORD *)v23 += 1604764713LL;
            v43 = (char *)v20;
            v42 = (char *)v4;
            *(_QWORD *)v23 += v27;
            v29 = (__int64)v43;
            *(_QWORD *)v23 -= 1604764713LL;
            v23 += 8;
            v43 = (char *)v38;
            v28 = (unsigned int)(v28 - 1);
            v42 = (char *)v29;
            v20 = _InterlockedExchange64((volatile __int64 *)&v42, (__int64)&v44);
          }
          v43 = v44;
          v30 = (__int64)v44;
          v42 = a1;
          v31 = _InterlockedExchange64((volatile __int64 *)&v42, (__int64)&v44);
          v42 = (char *)v12;
          _InterlockedExchange64((volatile __int64 *)&v42, (__int64)&v44);
          v42 = v43;
          v24 = (__int64)v43;
          v43 = (char *)v30;
          v23 = (char *)_InterlockedExchange64((volatile __int64 *)&v43, (__int64)&v43);
          v43 = (char *)v31;
          v44 = v23;
          *(_QWORD *)&v10[v24] = v23;
        }
        if ( *(char **)(v24 + v16) != v23 )
        {
          v43 = v23;
          v44 = v23;
          *(_QWORD *)(v24 + v16) = v23;
        }
        v44 = vars0;
        v43 = vars0;
        __asm { jmp     qword ptr [rax] }
      }
      v9 += 384;
      --v11;
    }
    while ( v11 );
    v46 = v4;
    v9 = retaddr - 1539282;
    v45 = (__int64)a1;
    a1 = (char *)_InterlockedExchange64(&v45, (__int64)&v47);
    _mm_pause();
  }
}

