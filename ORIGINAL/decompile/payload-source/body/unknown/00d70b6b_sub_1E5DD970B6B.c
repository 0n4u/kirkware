// RVA 0xd70b6b  size 3429 B  kind function
// class -
// symbol sub_1E5DD970B6B  category unknown
// body is Hex-Rays output, unmodified: 00d70b6b.c
// RVA 0xD70B6B  EA 0x1E5DD970B6B  size 3429
// name sub_1E5DD970B6B
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD970B6B(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r10
  __int64 v7; // r11
  __int64 v8; // r12
  __int64 v9; // r13
  __int64 v10; // r15
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r11
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // r11
  __int64 v17; // rbp
  __int64 v18; // rsi
  int v19; // edi
  __int64 v20; // rcx
  __int64 v21; // rbp
  __int64 v22; // rcx
  struct _TEB *v23; // rax
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // r9
  __int64 v27; // r13
  _QWORD *v28; // rax
  __int64 v29; // rbx
  _QWORD *i; // rdx
  __int64 v31; // rbx
  _QWORD *v32; // [rsp+20h] [rbp-90h] BYREF
  __int64 v33; // [rsp+28h] [rbp-88h] BYREF
  __int64 v34; // [rsp+30h] [rbp-80h] BYREF
  __int64 v35; // [rsp+38h] [rbp-78h] BYREF
  __int64 v36; // [rsp+40h] [rbp-70h] BYREF
  __int64 v37; // [rsp+48h] [rbp-68h] BYREF
  __int64 v38; // [rsp+50h] [rbp-60h] BYREF
  __int64 v39; // [rsp+58h] [rbp-58h] BYREF
  __int64 v40; // [rsp+60h] [rbp-50h]
  __int64 v41; // [rsp+68h] [rbp-48h] BYREF
  __int64 v42; // [rsp+70h] [rbp-40h]
  __int64 v43; // [rsp+88h] [rbp-28h]
  __int64 v44; // [rsp+98h] [rbp-18h]
  __int64 v45; // [rsp+A0h] [rbp-10h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-8h]
  __int64 v47; // [rsp+B8h] [rbp+8h]
  __int64 v48; // [rsp+C8h] [rbp+18h]
  __int64 v49; // [rsp+D0h] [rbp+20h]
  __int64 v50; // [rsp+D0h] [rbp+20h]

  v46 = 0x1E5DD970B70LL;
  v11 = _InterlockedExchange64(&v45, (__int64)&v45);
  v46 = a2;
  v44 = v5;
  v43 = v11;
  v40 = v9 + 2136991540;
  v42 = v9;
  v41 = a1;
  v12 = _InterlockedExchange64(&v41, (__int64)&v41);
  v42 = v8;
  v41 = a2;
  _InterlockedExchange64(&v41, (__int64)&v41);
  v42 = v7;
  v41 = v6;
  v40 = a4;
  v39 = v7;
  v13 = _InterlockedExchange64(&v39, (__int64)&v39);
  v39 = a3;
  v14 = v12;
  v15 = v49;
  v38 = v13;
  v16 = _InterlockedExchange64(&v38, (__int64)&v38);
  v50 = v4;
  v17 = v48 - 2155949025LL + 2154559781LL;
  v18 = v17;
  v38 = v48 - 14093168;
  v37 = v11;
  v36 = v11;
  v35 = 2292207513LL;
  v34 = 384;
  while ( 1 )
  {
    v36 = v48 - 2155949025LL + 2154559781LL;
    v35 = 2283829249LL;
    v19 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 205), 1, 0) )
      {
        v20 = v38;
        v37 = v17;
        v21 = _InterlockedExchange64(&v37, (__int64)&v39);
        *(_QWORD *)(v21 + 165) = v20;
        v36 = v20;
        v34 = 462940629;
        v35 = (v20 - 237279790 + 249596462) ^ 0x7F7B203D;
        *(_QWORD *)(v21 + 185) = v35;
        *(_QWORD *)(v21 + 185) ^= 0x7F7B203DuLL;
        v22 = v36;
        v36 = v6;
        v34 = v9;
        v35 = 50291804;
        v23 = NtCurrentTeb();
        if ( v21 == v18 )
        {
          *(_QWORD *)(v22 + 12623540) = (unsigned int)v15 | ((_QWORD)v23 << 32);
          v36 = v9;
          v35 = v22 + 1043162660;
          v34 = v16;
          v16 = _InterlockedExchange64(&v34, (__int64)&v36);
          *(_QWORD *)(v21 + 290) = v22 + 12623540;
          v9 = v35;
        }
        v34 = 12623540;
        _InterlockedExchange64(&v34, (__int64)&v34);
        v47 = v14;
        v36 = v44;
        v35 = v44;
        v24 = v44;
        v34 = v22;
        v25 = _InterlockedExchange64(&v34, (__int64)&v36);
        v34 = 282;
        v35 = v24 - 1185185160;
        *(_QWORD *)(v21 + 282) = v24 - 1185185160;
        *(_QWORD *)(v21 + 282) += 1185185160LL;
        v35 = v9;
        v34 = v15;
        *(_QWORD *)(v21 + 348) = v25 + v50;
        v26 = v34;
        v27 = v35;
        v28 = (_QWORD *)(v25 - 0x1791A82E3LL + 0x179EF8D03LL);
        v35 = v34;
        v34 = v16;
        v33 = 7794716;
        v29 = 157;
        v35 = *(_QWORD *)(v48 - 2155949025LL + 2154559938LL);
        v35 -= 2125832764;
        v34 = v35;
        for ( i = (_QWORD *)(v35 + 2125832764); i != v28 && v21 != v18; i = (_QWORD *)(v35 - 2070898421) )
        {
          _mm_pause();
          v35 = *(_QWORD *)(v48 - 2155949025LL + 2154559938LL);
          v34 = v14;
          v35 -= 2146012195;
          v35 += 2070898421;
          v35 += 2146012195;
        }
        if ( i != v28 )
        {
          v35 = v10;
          _InterlockedExchange64(&v35, (__int64)&v35);
          v36 = 157;
          v31 = 192;
          v33 = v25 - 0x1791A82E3LL + 0x179EF8D03LL;
          v34 = v33;
          v35 = v33;
          while ( v31 )
          {
            v34 = v14;
            *v28 += v25;
            v14 = v34;
            v34 = (__int64)(v28 + 1);
            v33 = v27;
            v31 = (unsigned int)(v31 - 230420378 + 230420377);
            ++v28;
          }
          v34 = v35;
          v28 = (_QWORD *)v35;
          v33 = v26;
          _InterlockedExchange64(&v33, (__int64)&v35);
          v29 = v35;
          v34 = v14;
          v14 = _InterlockedExchange64(&v34, (__int64)&v36);
          v33 = v25;
          v32 = v28 + 268299485;
          *(_QWORD *)(v18 + v29) = v28;
          v25 = v33;
        }
        if ( *(_QWORD **)(v29 + v21) != v28 )
        {
          v32 = (_QWORD *)v25;
          v33 = v25;
          *(_QWORD *)(v29 + v21) = v28;
        }
        v33 = v47;
        v32 = (_QWORD *)v14;
        _InterlockedExchange64((volatile __int64 *)&v32, (__int64)&v34);
        __asm { jmp     qword ptr [rax] }
      }
      v17 += 384;
      --v19;
    }
    while ( v19 );
    v35 = v48 - 2155949025LL + 2154559781LL;
    v36 = v35;
    v17 = v35;
    _mm_pause();
  }
}

