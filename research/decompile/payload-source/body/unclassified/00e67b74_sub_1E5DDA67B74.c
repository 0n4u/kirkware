// RVA 0xe67b74  size 3020 B  kind function
// class -
// symbol sub_1E5DDA67B74  category unclassified
// body is Hex-Rays output, unmodified: 00e67b74.c
// RVA 0xE67B74  EA 0x1E5DDA67B74  size 3020
// name sub_1E5DDA67B74
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDA67B74(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r12
  unsigned __int64 v6; // r11
  __int64 v7; // r11
  __int64 v8; // r8
  __int64 v9; // rbp
  __int64 v10; // rsi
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
  _QWORD *v22; // rax
  __int64 v23; // rbx
  __int64 i; // rdx
  unsigned __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // r15
  __int64 v29; // rax
  __int64 v30; // r8
  __int64 v31; // rbp
  __int64 v32; // rdi
  __int64 v33; // r10
  __int64 v34; // r11
  __int64 v35; // r12
  __int64 v36; // r13
  __int64 v37; // r14
  __int64 v38; // r15
  __int64 v39; // r13
  __int64 v40; // r9
  __int64 v41; // rbx
  _QWORD *v42; // [rsp+20h] [rbp-B0h] BYREF
  _QWORD *v43; // [rsp+28h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+30h] [rbp-A0h] BYREF
  __int64 v45; // [rsp+38h] [rbp-98h] BYREF
  __int64 v46; // [rsp+40h] [rbp-90h] BYREF
  __int64 v47; // [rsp+48h] [rbp-88h] BYREF
  __int64 v48; // [rsp+50h] [rbp-80h] BYREF
  __int64 v49; // [rsp+58h] [rbp-78h] BYREF
  _QWORD v50[4]; // [rsp+60h] [rbp-70h] BYREF
  __int64 v51; // [rsp+80h] [rbp-50h] BYREF
  __int64 v52; // [rsp+88h] [rbp-48h] BYREF
  __int64 v53; // [rsp+90h] [rbp-40h]
  __int64 v54; // [rsp+A0h] [rbp-30h]
  __int64 v55; // [rsp+A8h] [rbp-28h]
  __int64 v56; // [rsp+B0h] [rbp-20h]
  __int64 v57; // [rsp+B8h] [rbp-18h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-10h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-8h] BYREF
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+0h] BYREF
  __int64 v61; // [rsp+D8h] [rbp+8h]

  v58 = (unsigned int)v58;
  _InterlockedExchange64(&v58, (__int64)&retaddr);
  v58 = v61;
  v57 = v36;
  v39 = _InterlockedExchange64(&v57, (__int64)&v57);
  v58 = a1;
  v59 = v61;
  v57 = a4;
  v40 = _InterlockedExchange64(&v57, (__int64)&v59);
  v41 = v59;
  v59 = 808426;
  v58 = 0x1E5DD995586LL;
  v57 = a2;
  v56 = v41;
  v55 = v41;
  v53 = 1609999970;
  v52 = v35;
  v5 = _InterlockedExchange64(&v52, (__int64)&v52);
  v53 = 1714039658;
  v52 = v31;
  _InterlockedExchange64(&v52, (__int64)&v52);
  v51 = v34;
  v6 = v34 ^ (unsigned __int64)&v51;
  v51 ^= v6;
  v7 = v51 ^ v6;
  v52 = v39;
  v51 = v5;
  v50[3] = v7;
  v50[2] = v33;
  v50[1] = v40;
  v50[0] = a3;
  v8 = a1;
  v49 = v61;
  v48 = a2;
  _InterlockedExchange64(&v48, (__int64)v50);
  v9 = v59 - 14243206 + 12703924;
  v10 = v59 - 1510384886 + 1508845604;
  v48 = v59 - 14243206;
  v47 = v32;
  v44 = v41;
  v46 = 1;
  v45 = 384;
  while ( 1 )
  {
    v46 = v38;
    v44 = v10;
    v45 = v8;
    v11 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 205), 1, 0) )
      {
        v46 = v47;
        v12 = v47;
        v45 = v33;
        v13 = _InterlockedExchange64(&v45, (__int64)&v47);
        v14 = v47;
        *(_QWORD *)(v9 + 165) = v47;
        v15 = 1;
        v47 = v14;
        v45 = 1;
        v46 = v9;
        v16 = _InterlockedExchange64(&v46, (__int64)&v46);
        *(_QWORD *)(v16 + 185) = v14 - 2122495753 + 2134812425;
        v46 = v48;
        v17 = v48;
        v48 = v13;
        v47 = v12;
        v18 = NtCurrentTeb();
        if ( v16 == v10 )
        {
          v47 = v37;
          v48 = v13;
          v13 = _InterlockedExchange64(&v48, (__int64)&v48);
          *(_QWORD *)(v17 + 12623540) = (unsigned int)v61 | ((_QWORD)v18 << 32);
          v49 = v7;
          v48 = v5;
          v47 = (__int64)&v48;
          v5 = _InterlockedExchange64(&v48, (__int64)v50);
          v18 = (struct _TEB *)(v17 + 12623540);
          v47 = 290;
          v46 = v16;
          v48 = v17 + 2158978115LL;
          v15 = 290;
          *(_QWORD *)(v16 + 290) = v17 + 2158978115LL;
          *(_QWORD *)(v16 + 290) -= 2146354575LL;
        }
        v59 = v8;
        v48 = v16;
        v47 = (__int64)v18;
        _InterlockedExchange64(&v47, (__int64)&v49);
        v47 = v54;
        v19 = v54;
        v46 = v38;
        v20 = _InterlockedExchange64(&v46, (__int64)&v48);
        v46 = v7;
        *(_QWORD *)(v16 + 282) = v19;
        v21 = v46;
        v46 = v61;
        v45 = v13;
        _InterlockedExchange64(&v45, (__int64)&v47);
        *(_QWORD *)(v16 + 348) = v17 + v61;
        v22 = (_QWORD *)(v17 - 2129187503 + 2143149263);
        v45 = v20;
        v44 = v10;
        v43 = (_QWORD *)v21;
        v23 = 157;
        v45 = *(_QWORD *)(v10 + 157);
        v44 = v15;
        v43 = (_QWORD *)v5;
        v42 = (_QWORD *)v12;
        v45 ^= 0x3E7E990CuLL;
        for ( i = v45 ^ 0x3E7E990C; (_QWORD *)i != v22 && v16 != v10; i = v45 ^ 0x1D7EE4DD )
        {
          _mm_pause();
          v45 = *(_QWORD *)(v10 + 157);
          v44 = v21;
          v45 ^= 0x1D7EE4DDuLL;
        }
        if ( (_QWORD *)i != v22 )
        {
          v45 = v17;
          v25 = v17 ^ (unsigned __int64)&v45;
          v45 ^= v25;
          v26 = v45 ^ v25;
          v45 = 157;
          v42 = (_QWORD *)v10;
          v27 = 192;
          v43 = v22;
          v44 = (__int64)v22;
          while ( v27 )
          {
            *v22 += 1604764713LL;
            v43 = (_QWORD *)v20;
            v42 = (_QWORD *)v5;
            *v22 += v26;
            v28 = (__int64)v43;
            *v22++ -= 1604764713LL;
            v43 = (_QWORD *)v39;
            v27 = (unsigned int)(v27 - 1);
            v42 = (_QWORD *)v28;
            v20 = _InterlockedExchange64((volatile __int64 *)&v42, (__int64)&v44);
          }
          v43 = (_QWORD *)v44;
          v29 = v44;
          v42 = (_QWORD *)v8;
          v30 = _InterlockedExchange64((volatile __int64 *)&v42, (__int64)&v44);
          v42 = (_QWORD *)v12;
          _InterlockedExchange64((volatile __int64 *)&v42, (__int64)&v44);
          v42 = v43;
          v23 = (__int64)v43;
          v43 = (_QWORD *)v29;
          v22 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&v43, (__int64)&v43);
          v43 = (_QWORD *)v30;
          v44 = (__int64)v22;
          *(_QWORD *)(v10 + v23) = v22;
        }
        if ( *(_QWORD **)(v23 + v16) != v22 )
        {
          v43 = v22;
          v44 = (__int64)v22;
          *(_QWORD *)(v23 + v16) = v22;
        }
        v44 = v58;
        v43 = (_QWORD *)v58;
        __asm { jmp     qword ptr [rax] }
      }
      v9 += 384;
      --v11;
    }
    while ( v11 );
    v46 = v5;
    v9 = v10;
    v45 = v8;
    v8 = _InterlockedExchange64(&v45, (__int64)&v47);
    _mm_pause();
  }
}

