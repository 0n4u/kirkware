// RVA 0xd76248  size 3259 B  kind function
// class -
// symbol sub_1E5DD976248  category unclassified
// body is Hex-Rays output, unmodified: 00d76248.c
// RVA 0xD76248  EA 0x1E5DD976248  size 3259
// name sub_1E5DD976248
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD976248(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // r10
  __int64 v9; // r11
  __int64 v10; // r12
  __int64 v11; // r13
  __int64 v12; // r15
  __int64 v13; // r11
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rsi
  __int64 v17; // rbp
  int v18; // edi
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // r13
  __int64 v22; // rcx
  __int64 v23; // r11
  __int64 v24; // rcx
  struct _TEB *v25; // rax
  __int64 v26; // rbx
  _QWORD *v27; // rax
  __int64 i; // rdx
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // [rsp+28h] [rbp-88h] BYREF
  __int64 v34; // [rsp+30h] [rbp-80h] BYREF
  __int64 v35; // [rsp+38h] [rbp-78h] BYREF
  __int64 v36; // [rsp+40h] [rbp-70h] BYREF
  __int64 v37; // [rsp+48h] [rbp-68h] BYREF
  __int64 v38; // [rsp+50h] [rbp-60h]
  __int64 v39; // [rsp+58h] [rbp-58h]
  __int64 v40[2]; // [rsp+60h] [rbp-50h] BYREF
  __int64 v41[2]; // [rsp+88h] [rbp-28h] BYREF
  __int64 v42; // [rsp+98h] [rbp-18h]
  __int64 v43; // [rsp+A0h] [rbp-10h]
  __int64 v44; // [rsp+A8h] [rbp-8h]
  __int64 v45; // [rsp+B8h] [rbp+8h]
  __int64 v46; // [rsp+C8h] [rbp+18h]
  __int64 v47; // [rsp+D0h] [rbp+20h]

  v44 = 0x1E5DD97624DLL;
  v43 = a2;
  v41[1] = v5;
  v42 = v5;
  v41[0] = v9;
  v13 = _InterlockedExchange64(v41, (__int64)v41);
  v42 = v5;
  v40[1] = 1291721785;
  v40[0] = a1;
  v14 = _InterlockedExchange64(v40, (__int64)v40);
  v40[0] = v6;
  _InterlockedExchange64(v40, (__int64)v40);
  v40[0] = v13;
  v39 = v8;
  v38 = 1602076201;
  v37 = a2;
  _InterlockedExchange64(&v37, (__int64)&v37);
  v39 = a4;
  v38 = a3;
  v15 = v14;
  v37 = v46;
  v36 = v45 - 14115405;
  v35 = v7;
  v16 = v45 - 14115405 + 12703924;
  v34 = v16;
  v33 = v46;
  v17 = v16;
  while ( 1 )
  {
    v34 = v8;
    v18 = 32;
    do
    {
      v19 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v17 + 205), 1, 0);
      if ( !(_DWORD)v19 )
      {
        v34 = v35;
        v20 = v35;
        v33 = v11;
        v21 = _InterlockedExchange64(&v33, (__int64)&v35);
        v33 = v35;
        v22 = v35;
        *(_QWORD *)(v17 + 165) = v35;
        v35 = 1589346854;
        v34 = v13;
        v23 = _InterlockedExchange64(&v34, (__int64)&v34);
        v36 = v22;
        v34 = 185;
        v33 = v10;
        v35 = (v22 - 3863244954LL + 3875561626LL) ^ 0x757F5B2C;
        *(_QWORD *)(v17 + 185) = v35;
        *(_QWORD *)(v17 + 185) ^= 0x757F5B2CuLL;
        v24 = v36;
        v35 = v19;
        _InterlockedExchange64(&v35, (__int64)&v37);
        v35 = 12623540;
        v34 = v10;
        v33 = v24;
        v25 = NtCurrentTeb();
        if ( v17 == v16 )
        {
          v34 = v15;
          v35 = v12;
          v12 = _InterlockedExchange64(&v35, (__int64)&v35);
          *(_QWORD *)(v24 + 12623540) = (unsigned int)v46 | ((_QWORD)v25 << 32);
          v35 = v17;
          v36 = v15;
          *(_QWORD *)(v17 + 290) = v24 + 12623540;
          v15 = v36;
        }
        *(_QWORD *)(v17 + 282) = v42;
        v35 = v24 + a5;
        v34 = v21;
        v36 = (v24 + a5) ^ 0x4DBF3732;
        *(_QWORD *)(v17 + 348) = v36;
        *(_QWORD *)(v17 + 348) ^= 0x4DBF3732uLL;
        v36 = v17;
        v34 = v24 - 2732909509LL + 2746871269LL;
        v35 = 1610533809;
        v36 = *(_QWORD *)(v45 - 14115405 + 12704081);
        v35 = v34;
        v34 = 157;
        v26 = 157;
        v36 += 1185887745;
        v27 = (_QWORD *)(v24 - 2732909509LL + 2746871269LL);
        for ( i = v36 - 1185887745; (_QWORD *)i != v27 && v17 != v16; i = v36 + 2146301034 )
        {
          _mm_pause();
          v36 = *(_QWORD *)(v45 - 14115405 + 12704081);
          v35 = v12;
          v36 -= 258498472;
          v36 -= 2146301034;
          v36 += 258498472;
        }
        if ( (_QWORD *)i != v27 )
        {
          v36 = 157;
          v35 = v20;
          v33 = v24 - 2732909509LL + 2746871269LL;
          v29 = 192;
          v34 = i;
          v30 = _InterlockedExchange64(&v34, (__int64)&v34);
          v35 = v24 - 2732909509LL + 2746871269LL;
          while ( v29 )
          {
            *v27 += 2080371815LL;
            *v27 -= 1448248110LL;
            v34 = v23;
            *v27 += 402590183LL;
            v33 = v15;
            *v27 += v24;
            v15 = v33;
            *v27 -= 402590183LL;
            v23 = v34;
            *v27 += 1448248110LL;
            *v27++ -= 2080371815LL;
            v34 = v30;
            v29 = (unsigned int)(v29 - 1);
          }
          v33 = v35;
          v31 = v35;
          v35 = v36;
          v34 = v36;
          v26 = v36;
          v36 = v31;
          v32 = v31 ^ (unsigned __int64)&v36;
          v36 ^= v32;
          v27 = (_QWORD *)(v36 ^ v32);
          v36 = (__int64)v27;
          *(_QWORD *)(v16 + v26) = v27;
        }
        if ( *(_QWORD **)(v26 + v17) != v27 )
        {
          v35 = (__int64)v27;
          v36 = (__int64)v27;
          *(_QWORD *)(v26 + v17) = v27;
        }
        v36 = v47;
        v35 = v47;
        __asm { jmp     qword ptr [rax] }
      }
      v17 = v17 - 3512692705LL + 3512693089LL;
      --v18;
    }
    while ( v18 );
    v34 = v11;
    v33 = v45 - 14115405 + 2147422756;
    v17 = v45 - 14115405 + 12703924;
    _mm_pause();
  }
}

