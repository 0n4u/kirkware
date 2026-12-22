// RVA 0xd7d581  size 3504 B  kind function
// class -
// symbol sub_1E5DD97D581  category unknown
// body is Hex-Rays output, unmodified: 00d7d581.c
// RVA 0xD7D581  EA 0x1E5DD97D581  size 3504
// name sub_1E5DD97D581
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD97D581(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r14
  __int64 v11; // r15
  __int64 v12; // r15
  __int64 v13; // r11
  __int64 v14; // r11
  __int64 v16; // r15
  __int64 v17; // rbp
  __int64 v18; // rdi
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // r12
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  struct _TEB *v25; // rax
  __int64 v26; // rax
  __int64 v27; // r15
  __int64 v28; // rdi
  __int64 v29; // r9
  __int64 v30; // rsi
  __int64 v31; // rax
  __int64 v32; // rbx
  __int64 i; // rdx
  __int64 v34; // r15
  __int64 v35; // rbx
  _QWORD *v36; // rax
  __int64 *v37; // [rsp+28h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+30h] [rbp-98h] BYREF
  __int64 v39; // [rsp+38h] [rbp-90h] BYREF
  __int64 v40; // [rsp+40h] [rbp-88h] BYREF
  __int64 v41; // [rsp+48h] [rbp-80h]
  __int64 v42; // [rsp+50h] [rbp-78h] BYREF
  __int64 v43; // [rsp+58h] [rbp-70h]
  __int64 v44; // [rsp+60h] [rbp-68h] BYREF
  __int64 v45; // [rsp+68h] [rbp-60h]
  __int64 v46[2]; // [rsp+70h] [rbp-58h] BYREF
  __int64 v47; // [rsp+80h] [rbp-48h] BYREF
  __int64 v48; // [rsp+88h] [rbp-40h]
  __int64 v49; // [rsp+90h] [rbp-38h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-28h]
  __int64 v51; // [rsp+A8h] [rbp-20h]
  __int64 v52; // [rsp+B8h] [rbp-10h]
  __int64 v53; // [rsp+C0h] [rbp-8h]
  __int64 v54; // [rsp+D0h] [rbp+8h]
  __int64 v55; // [rsp+D8h] [rbp+10h]

  v53 = 0x1E5DD97D586LL;
  v52 = a2;
  v51 = v4;
  v48 = v11;
  v49 = v11;
  v12 = _InterlockedExchange64(&v49, (__int64)&v49);
  v48 = v9;
  v49 = v12;
  v47 = v7;
  v13 = _InterlockedExchange64(&v47, (__int64)&v47);
  v48 = v9;
  v45 = v13;
  v46[1] = v13;
  v46[0] = v13;
  v14 = _InterlockedExchange64(v46, (__int64)v46);
  v46[0] = v6;
  v45 = a4;
  v44 = a3;
  v43 = v54;
  v42 = v12;
  v16 = _InterlockedExchange64(&v42, (__int64)&v44);
  v42 = v4;
  _InterlockedExchange64(&v42, (__int64)&v42);
  v17 = v54 - 2542648211LL + 2541207233LL;
  v44 = v54 - 14144902;
  v43 = v5;
  v42 = v9;
  v41 = v10;
  while ( 1 )
  {
    v42 = v14;
    LODWORD(v18) = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 205), 1, 0) )
      {
        v19 = v43;
        v20 = v43;
        v42 = v8;
        v21 = _InterlockedExchange64(&v42, (__int64)&v44);
        *(_QWORD *)(v17 + 165) = v20;
        v42 = v20;
        v41 = a1;
        *(_QWORD *)(v17 + 185) = v20 - 0x1666B1557LL + 0x167270557LL;
        v22 = v41;
        v41 = v42;
        v23 = v42;
        v40 = v22;
        v24 = _InterlockedExchange64(&v40, (__int64)&v42);
        v39 = v9;
        v41 = v19;
        v40 = v9;
        v25 = NtCurrentTeb();
        if ( v17 == v54 - 2542648211LL + 2541207233LL )
        {
          *(_QWORD *)(v23 + 12623540) = (unsigned int)v55 | ((_QWORD)v25 << 32);
          v39 = v19;
          v38 = v23;
          v40 = v54 - 2542648211LL + 2541207233LL;
          v41 = v23 + 12623540;
          *(_QWORD *)(v17 + 290) = v23 + 12623540;
        }
        v53 = v24;
        v41 = v50;
        v26 = v50;
        v40 = v16;
        v27 = _InterlockedExchange64(&v40, (__int64)&v42);
        v39 = v19;
        v38 = v55;
        *(_QWORD *)(v17 + 282) = v26;
        v28 = v39;
        v29 = v38;
        v39 = v54;
        v38 = v54 - 2542648211LL + 2541207233LL;
        v30 = _InterlockedExchange64(&v38, (__int64)&v40);
        v37 = (__int64 *)v9;
        v38 = v23 + v54 - 2130624973;
        *(_QWORD *)(v17 + 348) = v38;
        *(_QWORD *)(v17 + 348) += 2130624973LL;
        v31 = v23 + 13961760;
        v38 = v23;
        v37 = (__int64 *)v29;
        v32 = 157;
        v38 = *(_QWORD *)(v30 + 157);
        v37 = (__int64 *)v21;
        v38 ^= 0x7EF76E0EuLL;
        for ( i = v38 ^ 0x7EF76E0E; i != v31 && v17 != v30; i = v38 - 2113752458 )
        {
          _mm_pause();
          v38 = *(_QWORD *)(v30 + 157);
          v37 = (__int64 *)v28;
          v38 += 2113752458;
        }
        if ( i != v31 )
        {
          v38 = v27;
          v34 = _InterlockedExchange64(&v38, (__int64)&v38);
          v39 = 157;
          v35 = 192;
          v38 = 2046758431;
          v37 = (__int64 *)(v23 + 13961760);
          v36 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&v37, (__int64)&v37);
          v37 = (__int64 *)v23;
          v38 = (__int64)v36;
          v39 = (__int64)v36;
          while ( v35 )
          {
            *v36 += 1461163041LL;
            *v36 += 2097137276LL;
            *v36 += 2140263251LL;
            *v36 += 2077461906LL;
            v38 = v34;
            *v36 += v23;
            v34 = v38;
            *v36 -= 2077461906LL;
            *v36 -= 2140263251LL;
            *v36 -= 2097137276LL;
            *v36++ -= 1461163041LL;
            v38 = v14;
            v37 = (__int64 *)v35;
            v35 = (unsigned int)(v35 - 116637640 + 116637639);
          }
          v38 = v39;
          v31 = v39;
          v37 = (__int64 *)v24;
          _InterlockedExchange64((volatile __int64 *)&v37, (__int64)&v39);
          v38 = v39;
          v32 = v39;
          v37 = (__int64 *)v9;
          _InterlockedExchange64((volatile __int64 *)&v37, (__int64)&v39);
          v37 = (__int64 *)v30;
          v38 = v31 + 2062234552;
          *(_QWORD *)(v30 + v32) = v31 + 2062234552;
          *(_QWORD *)(v30 + v32) -= 2062234552LL;
        }
        if ( *(_QWORD *)(v32 + v17) != v31 )
        {
          v38 = v14;
          *(_QWORD *)(v32 + v17) = v31;
          v37 = (__int64 *)v38;
        }
        v38 = v53;
        v37 = &v39;
        __asm { jmp     qword ptr [rax] }
      }
      v17 = v17 - 1441537297 + 1441537681;
      v18 = (unsigned int)(v18 - 1);
    }
    while ( (_DWORD)v18 );
    v41 = 205;
    v40 = v18;
    v39 = 1939319238;
    v42 = v54 - 2542648211LL + 730378111;
    v17 = v54 - 2542648211LL + 2541207233LL;
    _mm_pause();
  }
}

