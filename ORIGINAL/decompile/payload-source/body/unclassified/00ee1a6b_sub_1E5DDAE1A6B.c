// RVA 0xee1a6b  size 358 B  kind function
// class -
// symbol sub_1E5DDAE1A6B  category unclassified
// body is Hex-Rays output, unmodified: 00ee1a6b.c
// RVA 0xEE1A6B  EA 0x1E5DDAE1A6B  size 358
// name sub_1E5DDAE1A6B
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDAE1A6B(char *a1, __int64 a2, __int64 a3, __int64 a4)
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
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rbp
  __int64 v33; // rdi
  __int64 v34; // r10
  __int64 v35; // r11
  __int64 v36; // r12
  __int64 v37; // r14
  __int64 v38; // r15
  unsigned __int64 v39; // kr00_8
  __int64 v40; // rdx
  __int64 v41; // rbx
  __int64 v42; // rbx
  __int64 v43; // r12
  char *v44; // [rsp-60h] [rbp-A8h] BYREF
  char *v45; // [rsp-58h] [rbp-A0h] BYREF
  char *v46; // [rsp-50h] [rbp-98h] BYREF
  __int64 v47; // [rsp-48h] [rbp-90h] BYREF
  __int64 v48; // [rsp-40h] [rbp-88h] BYREF
  __int64 v49; // [rsp-38h] [rbp-80h] BYREF
  char *v50; // [rsp-30h] [rbp-78h] BYREF
  __int64 v51; // [rsp-28h] [rbp-70h] BYREF
  _QWORD v52[2]; // [rsp-20h] [rbp-68h] BYREF
  __int64 v53; // [rsp-10h] [rbp-58h]
  __int64 v54; // [rsp-8h] [rbp-50h] BYREF
  __int64 v55; // [rsp+0h] [rbp-48h] BYREF
  __int64 v56; // [rsp+8h] [rbp-40h] BYREF
  __int64 v57; // [rsp+10h] [rbp-38h]
  __int64 v58; // [rsp+18h] [rbp-30h] BYREF
  __int64 v59; // [rsp+20h] [rbp-28h]
  __int64 v60; // [rsp+28h] [rbp-20h]
  __int64 v61; // [rsp+30h] [rbp-18h]
  unsigned __int64 v62; // [rsp+38h] [rbp-10h]
  __int64 v63; // [rsp+40h] [rbp-8h]
  char *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v65; // [rsp+58h] [rbp+10h]

  v39 = __getcallerseflags();
  v62 = v39;
  v61 = 59;
  v60 = 16356521;
  v59 = v30;
  v55 = v32;
  v58 = v31;
  v57 = v39;
  v56 = a2;
  v40 = _InterlockedExchange64(&v56, (__int64)&v58);
  v56 = v59;
  v55 = v59;
  v41 = v59;
  v54 = v39;
  v58 = _InterlockedExchange64(&v54, (__int64)&v56);
  v53 = (__int64)a1;
  v60 = v41;
  v55 = v56;
  v54 = v56;
  v42 = v56;
  v56 = v36;
  v43 = _InterlockedExchange64(&v56, (__int64)&v58);
  v54 = v40;
  v55 = v43;
  v63 = 0x1E5DD995586LL;
  v62 = v40;
  v61 = v42;
  v60 = v42;
  v59 = v32;
  v57 = 1609999970;
  v56 = v43;
  v4 = _InterlockedExchange64(&v56, (__int64)&v56);
  v57 = 1714039658;
  v56 = v32;
  _InterlockedExchange64(&v56, (__int64)&v56);
  v55 = v35;
  v5 = v35 ^ (unsigned __int64)&v55;
  v55 ^= v5;
  v6 = v55 ^ v5;
  v55 = v4;
  v54 = v6;
  v53 = v34;
  v52[1] = a4;
  v52[0] = a3;
  v7 = a1;
  v51 = v65;
  v50 = (char *)v40;
  _InterlockedExchange64((volatile __int64 *)&v50, (__int64)v52);
  v8 = retaddr - 1539282;
  v9 = retaddr - 1539282;
  v50 = retaddr - 14243206;
  v49 = v33;
  v46 = (char *)v42;
  v48 = 1;
  v47 = 384;
  while ( 1 )
  {
    v48 = v38;
    v46 = retaddr - 1539282;
    v47 = (__int64)v7;
    v10 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v8 + 205), 1, 0) )
      {
        v48 = v49;
        v11 = v49;
        v47 = v34;
        v12 = _InterlockedExchange64(&v47, (__int64)&v49);
        v13 = v49;
        *(_QWORD *)(v8 + 165) = v49;
        v14 = 1;
        v49 = v13;
        v47 = 1;
        v48 = (__int64)v8;
        v15 = _InterlockedExchange64(&v48, (__int64)&v48);
        *(_QWORD *)(v15 + 185) = v13 - 2122495753 + 2134812425;
        v48 = (__int64)v50;
        v16 = (__int64)v50;
        v50 = (char *)v12;
        v49 = v11;
        v17 = NtCurrentTeb();
        if ( (char *)v15 == v9 )
        {
          v49 = v37;
          v50 = (char *)v12;
          v12 = _InterlockedExchange64((volatile __int64 *)&v50, (__int64)&v50);
          *(_QWORD *)(v16 + 12623540) = (unsigned int)v65 | ((_QWORD)v17 << 32);
          v51 = v6;
          v50 = (char *)v4;
          v49 = (__int64)&v50;
          v4 = _InterlockedExchange64((volatile __int64 *)&v50, (__int64)v52);
          v17 = (struct _TEB *)(v16 + 12623540);
          v49 = 290;
          v48 = v15;
          v50 = (char *)(v16 + 2158978115LL);
          v14 = 290;
          *(_QWORD *)(v15 + 290) = v16 + 2158978115LL;
          *(_QWORD *)(v15 + 290) -= 2146354575LL;
        }
        retaddr = v7;
        v50 = (char *)v15;
        v49 = (__int64)v17;
        _InterlockedExchange64(&v49, (__int64)&v51);
        v49 = v59;
        v18 = v59;
        v48 = v38;
        v19 = _InterlockedExchange64(&v48, (__int64)&v50);
        v48 = v6;
        *(_QWORD *)(v15 + 282) = v18;
        v20 = v48;
        v48 = v65;
        v47 = v12;
        _InterlockedExchange64(&v47, (__int64)&v49);
        *(_QWORD *)(v15 + 348) = v16 + v65;
        v21 = (char *)(v16 - 2129187503 + 2143149263);
        v47 = v19;
        v46 = v9;
        v45 = (char *)v20;
        v22 = 157;
        v47 = *(_QWORD *)(v9 + 157);
        v46 = (char *)v14;
        v45 = (char *)v4;
        v44 = (char *)v11;
        v47 ^= 0x3E7E990CuLL;
        for ( i = v47 ^ 0x3E7E990C; (char *)i != v21 && (char *)v15 != v9; i = v47 ^ 0x1D7EE4DD )
        {
          _mm_pause();
          v47 = *(_QWORD *)(v9 + 157);
          v46 = (char *)v20;
          v47 ^= 0x1D7EE4DDuLL;
        }
        if ( (char *)i != v21 )
        {
          v47 = v16;
          v24 = v16 ^ (unsigned __int64)&v47;
          v47 ^= v24;
          v25 = v47 ^ v24;
          v47 = 157;
          v44 = v9;
          v26 = 192;
          v45 = v21;
          v46 = v21;
          while ( v26 )
          {
            *(_QWORD *)v21 += 1604764713LL;
            v45 = (char *)v19;
            v44 = (char *)v4;
            *(_QWORD *)v21 += v25;
            v27 = (__int64)v45;
            *(_QWORD *)v21 -= 1604764713LL;
            v21 += 8;
            v26 = (unsigned int)(v26 - 1);
            v44 = (char *)v27;
            v19 = _InterlockedExchange64((volatile __int64 *)&v44, (__int64)&v46);
          }
          v45 = v46;
          v28 = (__int64)v46;
          v44 = v7;
          v29 = _InterlockedExchange64((volatile __int64 *)&v44, (__int64)&v46);
          v44 = (char *)v11;
          _InterlockedExchange64((volatile __int64 *)&v44, (__int64)&v46);
          v44 = v45;
          v22 = (__int64)v45;
          v45 = (char *)v28;
          v21 = (char *)_InterlockedExchange64((volatile __int64 *)&v45, (__int64)&v45);
          v45 = (char *)v29;
          v46 = v21;
          *(_QWORD *)&v9[v22] = v21;
        }
        if ( *(char **)(v22 + v15) != v21 )
        {
          v45 = v21;
          v46 = v21;
          *(_QWORD *)(v22 + v15) = v21;
        }
        v46 = (char *)v63;
        v45 = (char *)v63;
        __asm { jmp     qword ptr [rax] }
      }
      v8 += 384;
      --v10;
    }
    while ( v10 );
    v48 = v4;
    v8 = retaddr - 1539282;
    v47 = (__int64)v7;
    v7 = (char *)_InterlockedExchange64(&v47, (__int64)&v49);
    _mm_pause();
  }
}

