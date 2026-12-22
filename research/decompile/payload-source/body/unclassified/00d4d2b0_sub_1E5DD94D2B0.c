// RVA 0xd4d2b0  size 3416 B  kind function
// class -
// symbol sub_1E5DD94D2B0  category unclassified
// body is Hex-Rays output, unmodified: 00d4d2b0.c
// RVA 0xD4D2B0  EA 0x1E5DD94D2B0  size 3416
// name sub_1E5DD94D2B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD94D2B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // r14
  __int64 v13; // r15
  __int64 v14; // rbp
  __int64 v15; // r9
  __int64 v16; // r14
  __int64 v18; // rsi
  __int64 v19; // rbp
  int v20; // edi
  __int64 v21; // r14
  __int64 v22; // rcx
  __int64 v23; // r14
  __int64 v24; // rcx
  __int64 v25; // r8
  struct _TEB *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r9
  __int64 v29; // rbx
  _QWORD *v30; // rax
  __int64 i; // rdx
  __int64 v32; // rbx
  __int64 v33; // r13
  __int64 v34; // rsi
  __int64 v35; // rbx
  __int64 v36; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+50h] [rbp-98h] BYREF
  __int64 v39; // [rsp+58h] [rbp-90h] BYREF
  __int64 v40; // [rsp+60h] [rbp-88h] BYREF
  __int64 v41; // [rsp+68h] [rbp-80h] BYREF
  __int64 v42; // [rsp+70h] [rbp-78h] BYREF
  __int64 v43; // [rsp+78h] [rbp-70h]
  __int64 v44; // [rsp+80h] [rbp-68h] BYREF
  __int64 v45; // [rsp+88h] [rbp-60h] BYREF
  __int64 v46; // [rsp+90h] [rbp-58h]
  __int64 v47; // [rsp+98h] [rbp-50h]
  __int64 v48; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v49[2]; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v50; // [rsp+B8h] [rbp-30h]
  __int64 v51; // [rsp+D0h] [rbp-18h] BYREF
  __int64 v52; // [rsp+D8h] [rbp-10h]
  __int64 v53; // [rsp+E0h] [rbp-8h]
  __int64 v54; // [rsp+F8h] [rbp+10h]
  __int64 v55; // [rsp+100h] [rbp+18h]
  __int64 v56; // [rsp+108h] [rbp+20h]

  v53 = 0x1E5DD94D2B5LL;
  v51 = v6;
  v14 = _InterlockedExchange64(&v51, (__int64)&v51);
  v52 = v5;
  v51 = v14;
  v49[1] = 1593266034;
  v49[0] = v14;
  _InterlockedExchange64(v49, (__int64)v49);
  v49[0] = 2138533455;
  v48 = a4;
  v15 = _InterlockedExchange64(&v48, (__int64)&v48);
  v48 = v9;
  v47 = v8;
  v46 = 1868266851;
  v45 = v12;
  v16 = _InterlockedExchange64(&v45, (__int64)&v45);
  v47 = v15;
  v46 = a3;
  v18 = v55 - 1342310769 + 1341067120;
  v45 = v9;
  v44 = v55 - 13947573;
  v43 = v7;
  v19 = v55 - 474194883 + 472951234;
  v42 = a1;
  v41 = v4;
  v40 = v8;
  while ( 1 )
  {
    v42 = v10;
    v41 = a1;
    v40 = v4;
    v20 = 32;
    do
    {
      v4 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v19 + 205), 1, 0);
      if ( !(_DWORD)v4 )
      {
        v42 = v16;
        v21 = _InterlockedExchange64(&v42, (__int64)&v44);
        v22 = v42;
        v41 = v21;
        *(_QWORD *)(v19 + 165) = v42;
        v23 = v41;
        v41 = v22;
        *(_QWORD *)(v19 + 185) = v22 - 101155030 + 113471702;
        v24 = v41;
        v40 = a1;
        v25 = _InterlockedExchange64(&v40, (__int64)&v42);
        v40 = 1;
        v39 = v13;
        v38 = v56;
        v26 = NtCurrentTeb();
        if ( v19 == v18 )
        {
          HIDWORD(v40) = HIDWORD(v56);
          LODWORD(v40) = v56 - 1609014644;
          v39 = v55 - 1342310769 + 1341067120;
          v18 = _InterlockedExchange64(&v39, (__int64)&v41);
          v38 = (unsigned int)v56 | ((_QWORD)v26 << 32);
          v37 = 1006611118;
          v38 -= 1978655944;
          v38 += 1669204322;
          v38 += 1978655944;
          *(_QWORD *)(v24 + 12623540) = v38;
          *(_QWORD *)(v24 + 12623540) -= 1669204322LL;
          v36 = v25;
          v38 = 2011118142;
          v37 = v8;
          v8 = _InterlockedExchange64(&v37, (__int64)&v37);
          v38 = v24 + 12623540;
          v39 = v24 + 12623540;
          *(_QWORD *)(v19 + 290) = v24 + 12623540;
        }
        v39 = v24;
        v27 = _InterlockedExchange64(&v39, (__int64)&v39);
        v52 = v25;
        v38 = 2105290793;
        v39 = v8;
        v40 = v50 - 267902254;
        *(_QWORD *)(v19 + 282) = v50 - 267902254;
        *(_QWORD *)(v19 + 282) += 267902254LL;
        v40 = v56;
        v39 = v27 + v54 - 99385404;
        *(_QWORD *)(v19 + 348) = v39;
        *(_QWORD *)(v19 + 348) += 99385404LL;
        v28 = v40;
        v40 = v27;
        v38 = 535364195;
        v39 = 3313890753LL;
        v29 = 157;
        v40 = *(_QWORD *)(v18 + 157);
        v40 ^= 0x7FBF1BC3uLL;
        v30 = (_QWORD *)(v27 - 0x1616D9A61LL + 0x16242A481LL);
        v39 = v40;
        for ( i = v40 ^ 0x7FBF1BC3; (_QWORD *)i != v30 && v19 != v18; i = v40 - 1465805273 )
        {
          _mm_pause();
          v40 = *(_QWORD *)(v18 + 157);
          v39 = v13;
          v40 += 1465805273;
        }
        if ( (_QWORD *)i != v30 )
        {
          v40 = 157;
          v37 = v27;
          v32 = 192;
          v38 = v10;
          v39 = v27 - 0x1616D9A61LL + 0x16242A481LL;
          while ( v32 )
          {
            *v30 += 2012631921LL;
            v38 = i;
            v37 = 0;
            *v30 += v27;
            i = v38;
            *v30 -= 2012631921LL;
            v38 = (__int64)(v30 + 1);
            v37 = v28;
            v32 = (unsigned int)(v32 - 2112728243 + 2112728242);
            ++v30;
          }
          v38 = v39;
          v30 = (_QWORD *)v39;
          v37 = v11;
          v33 = _InterlockedExchange64(&v37, (__int64)&v39);
          v29 = v39;
          v38 = v33;
          v11 = _InterlockedExchange64(&v38, (__int64)&v40);
          v37 = v27;
          v38 = (__int64)v30;
          v36 = v18;
          v34 = _InterlockedExchange64(&v36, (__int64)&v38);
          *(_QWORD *)(v34 + v29) = v37;
        }
        if ( *(_QWORD **)(v29 + v19) != v30 )
        {
          v37 = v23;
          v36 = v11;
          *(_QWORD *)(v29 + v19) = v30;
        }
        v37 = v52;
        v35 = v52;
        v36 = i;
        _InterlockedExchange64(&v36, (__int64)&v38);
        __asm { jmp     qword ptr [rax] }
      }
      v19 = v19 - 4155233467LL + 4155233851LL;
      --v20;
    }
    while ( v20 );
    v42 = v11;
    v11 = _InterlockedExchange64(&v42, (__int64)&v42);
    v43 = v13;
    v42 = v8;
    v19 = v55 - 1342310769 + 1341067120;
    _mm_pause();
  }
}

