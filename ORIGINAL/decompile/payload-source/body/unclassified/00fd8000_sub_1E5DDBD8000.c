// RVA 0xfd8000  size 229 B  kind function
// class -
// symbol sub_1E5DDBD8000  category unclassified
// body is Hex-Rays output, unmodified: 00fd8000.c
// RVA 0xFD8000  EA 0x1E5DDBD8000  size 229
// name sub_1E5DDBD8000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDBD8000(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  unsigned __int64 v5; // r11
  __int64 v6; // r11
  char *v7; // r8
  char *v8; // rbp
  char *v9; // rsi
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
  char *v21; // rax
  __int64 v22; // rbx
  __int64 i; // rdx
  unsigned __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rbx
  __int64 v27; // r15
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rdi
  __int64 v31; // r10
  __int64 v32; // r11
  __int64 v33; // r12
  __int64 v34; // r14
  __int64 v35; // r15
  __int64 v36; // rbp
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // rbp
  char *v40; // [rsp-90h] [rbp-A0h] BYREF
  char *v41; // [rsp-88h] [rbp-98h] BYREF
  char *v42; // [rsp-80h] [rbp-90h] BYREF
  __int64 v43; // [rsp-78h] [rbp-88h] BYREF
  __int64 v44; // [rsp-70h] [rbp-80h] BYREF
  __int64 v45; // [rsp-68h] [rbp-78h] BYREF
  char *v46; // [rsp-60h] [rbp-70h] BYREF
  __int64 v47; // [rsp-58h] [rbp-68h] BYREF
  _QWORD v48[4]; // [rsp-50h] [rbp-60h] BYREF
  __int64 v49; // [rsp-30h] [rbp-40h] BYREF
  __int64 v50; // [rsp-28h] [rbp-38h] BYREF
  __int64 v51; // [rsp-20h] [rbp-30h]
  __int64 v52; // [rsp-10h] [rbp-20h]
  __int64 v53; // [rsp-8h] [rbp-18h] BYREF
  __int64 v54; // [rsp+0h] [rbp-10h]
  __int64 v55; // [rsp+8h] [rbp-8h] BYREF
  __int64 vars0; // [rsp+10h] [rbp+0h]
  char *retaddr; // [rsp+18h] [rbp+8h] BYREF
  __int64 v58; // [rsp+28h] [rbp+18h]

  v36 = _InterlockedExchange64(&v55, (__int64)&retaddr);
  v54 = 1923079762;
  v53 = a1;
  v37 = _InterlockedExchange64(&v53, (__int64)&v53);
  v54 = a3;
  v38 = vars0;
  v55 = v36;
  v39 = _InterlockedExchange64(&v55, (__int64)&retaddr);
  vars0 = 0x1E5DD995586LL;
  v55 = a2;
  v54 = v38;
  v53 = v38;
  v52 = v39;
  v51 = 1609999970;
  v50 = v33;
  v4 = _InterlockedExchange64(&v50, (__int64)&v50);
  v51 = 1714039658;
  v50 = v39;
  _InterlockedExchange64(&v50, (__int64)&v50);
  v49 = v32;
  v5 = v32 ^ (unsigned __int64)&v49;
  v49 ^= v5;
  v6 = v49 ^ v5;
  v49 = v4;
  v48[3] = v6;
  v48[2] = v31;
  v48[1] = a4;
  v48[0] = a3;
  v7 = (char *)v37;
  v47 = v58;
  v46 = (char *)a2;
  _InterlockedExchange64((volatile __int64 *)&v46, (__int64)v48);
  v8 = retaddr - 1539282;
  v9 = retaddr - 1539282;
  v46 = retaddr - 14243206;
  v45 = v30;
  v42 = (char *)v38;
  v44 = 1;
  v43 = 384;
  while ( 1 )
  {
    v44 = v35;
    v42 = retaddr - 1539282;
    v43 = (__int64)v7;
    v10 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 205), 1, 0) )
      {
        v44 = v45;
        v11 = v45;
        v43 = v31;
        v12 = _InterlockedExchange64(&v43, (__int64)&v45);
        v13 = v45;
        *(_QWORD *)(v8 + 165) = v45;
        v14 = 1;
        v45 = v13;
        v43 = 1;
        v44 = (__int64)v8;
        v15 = _InterlockedExchange64(&v44, (__int64)&v44);
        *(_QWORD *)(v15 + 185) = v13 - 2122495753 + 2134812425;
        v44 = (__int64)v46;
        v16 = (__int64)v46;
        v46 = (char *)v12;
        v45 = v11;
        v17 = NtCurrentTeb();
        if ( v15 == (_QWORD)v9 )
        {
          v45 = v34;
          v46 = (char *)v12;
          v12 = _InterlockedExchange64((volatile __int64 *)&v46, (__int64)&v46);
          *(_QWORD *)(v16 + 12623540) = (unsigned int)v58 | ((_QWORD)v17 << 32);
          v47 = v6;
          v46 = (char *)v4;
          v45 = (__int64)&v46;
          v4 = _InterlockedExchange64((volatile __int64 *)&v46, (__int64)v48);
          v17 = (struct _TEB *)(v16 + 12623540);
          v45 = 290;
          v44 = v15;
          v46 = (char *)(v16 + 2158978115LL);
          v14 = 290;
          *(_QWORD *)(v15 + 290) = v16 + 2158978115LL;
          *(_QWORD *)(v15 + 290) -= 2146354575LL;
        }
        retaddr = v7;
        v46 = (char *)v15;
        v45 = (__int64)v17;
        _InterlockedExchange64(&v45, (__int64)&v47);
        v45 = v52;
        v18 = v52;
        v44 = v35;
        v19 = _InterlockedExchange64(&v44, (__int64)&v46);
        v44 = v6;
        *(_QWORD *)(v15 + 282) = v18;
        v20 = v44;
        v44 = v58;
        v43 = v12;
        _InterlockedExchange64(&v43, (__int64)&v45);
        *(_QWORD *)(v15 + 348) = v16 + v58;
        v21 = (char *)(v16 - 2129187503 + 2143149263);
        v43 = v19;
        v42 = v9;
        v41 = (char *)v20;
        v22 = 157;
        v43 = *(_QWORD *)(v9 + 157);
        v42 = (char *)v14;
        v41 = (char *)v4;
        v40 = (char *)v11;
        v43 ^= 0x3E7E990CuLL;
        for ( i = v43 ^ 0x3E7E990C; (char *)i != v21 && v15 != (_QWORD)v9; i = v43 ^ 0x1D7EE4DD )
        {
          _mm_pause();
          v43 = *(_QWORD *)(v9 + 157);
          v42 = (char *)v20;
          v43 ^= 0x1D7EE4DDuLL;
        }
        if ( (char *)i != v21 )
        {
          v43 = v16;
          v24 = v16 ^ (unsigned __int64)&v43;
          v43 ^= v24;
          v25 = v43 ^ v24;
          v43 = 157;
          v40 = v9;
          v26 = 192;
          v41 = v21;
          v42 = v21;
          while ( v26 )
          {
            *(_QWORD *)v21 += 1604764713LL;
            v41 = (char *)v19;
            v40 = (char *)v4;
            *(_QWORD *)v21 += v25;
            v27 = (__int64)v41;
            *(_QWORD *)v21 -= 1604764713LL;
            v21 += 8;
            v26 = (unsigned int)(v26 - 1);
            v40 = (char *)v27;
            v19 = _InterlockedExchange64((volatile __int64 *)&v40, (__int64)&v42);
          }
          v41 = v42;
          v28 = (__int64)v42;
          v40 = v7;
          v29 = _InterlockedExchange64((volatile __int64 *)&v40, (__int64)&v42);
          v40 = (char *)v11;
          _InterlockedExchange64((volatile __int64 *)&v40, (__int64)&v42);
          v40 = v41;
          v22 = (__int64)v41;
          v41 = (char *)v28;
          v21 = (char *)_InterlockedExchange64((volatile __int64 *)&v41, (__int64)&v41);
          v41 = (char *)v29;
          v42 = v21;
          *(_QWORD *)&v9[v22] = v21;
        }
        if ( *(char **)(v22 + v15) != v21 )
        {
          v41 = v21;
          v42 = v21;
          *(_QWORD *)(v22 + v15) = v21;
        }
        v42 = (char *)vars0;
        v41 = (char *)vars0;
        __asm { jmp     qword ptr [rax] }
      }
      v8 += 384;
      --v10;
    }
    while ( v10 );
    v44 = v4;
    v8 = retaddr - 1539282;
    v43 = (__int64)v7;
    v7 = (char *)_InterlockedExchange64(&v43, (__int64)&v45);
    _mm_pause();
  }
}

