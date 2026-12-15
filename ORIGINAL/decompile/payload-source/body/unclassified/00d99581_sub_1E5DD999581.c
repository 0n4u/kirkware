// RVA 0xd99581  size 3360 B  kind function
// class -
// symbol sub_1E5DD999581  category unclassified
// body is Hex-Rays output, unmodified: 00d99581.c
// RVA 0xD99581  EA 0x1E5DD999581  size 3360
// name sub_1E5DD999581
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD999581(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r10
  __int64 v10; // r11
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // r14
  __int64 v14; // r15
  __int64 v15; // r10
  __int64 v16; // r10
  __int64 v18; // rbp
  __int64 v19; // rsi
  int v20; // edi
  __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  struct _TEB *v26; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r12
  __int64 v30; // rbp
  _QWORD *v31; // rax
  __int64 v32; // rbx
  __int64 i; // rdx
  __int64 v34; // rbx
  _QWORD *v35; // [rsp+28h] [rbp-80h] BYREF
  __int64 v36; // [rsp+30h] [rbp-78h] BYREF
  __int64 v37; // [rsp+38h] [rbp-70h] BYREF
  __int64 v38; // [rsp+40h] [rbp-68h] BYREF
  __int64 v39; // [rsp+48h] [rbp-60h] BYREF
  __int64 v40; // [rsp+50h] [rbp-58h] BYREF
  __int64 v41; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v42[2]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v43; // [rsp+70h] [rbp-38h] BYREF
  __int64 v44; // [rsp+78h] [rbp-30h]
  __int64 v45; // [rsp+80h] [rbp-28h] BYREF
  __int64 v46; // [rsp+88h] [rbp-20h]
  __int64 v47; // [rsp+90h] [rbp-18h]
  __int64 v48; // [rsp+98h] [rbp-10h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-8h]
  __int64 v51; // [rsp+C0h] [rbp+18h]
  unsigned int v52; // [rsp+C8h] [rbp+20h]

  v49 = 0x1E5DD999586LL;
  v48 = v9;
  v15 = _InterlockedExchange64(&v48, (__int64)&v48);
  v48 = v5;
  v49 = _InterlockedExchange64(&v48, (__int64)&v48);
  v48 = v49;
  v44 = a2;
  v47 = v6;
  v46 = 2070616199;
  v45 = v49;
  _InterlockedExchange64(&v45, (__int64)&v45);
  v44 = v7;
  v46 = v7;
  v45 = v15;
  v16 = _InterlockedExchange64(&v45, (__int64)&v45);
  v43 = v6;
  _InterlockedExchange64(&v43, (__int64)&v43);
  v43 = v10;
  v42[1] = v16;
  v40 = a4;
  v42[0] = a4;
  v41 = a3;
  v42[0] = _InterlockedExchange64(&v41, (__int64)&v41);
  v41 = v8;
  v40 = a1;
  _InterlockedExchange64(&v40, (__int64)v42);
  v18 = v51 - 1827358369 + 1825802703;
  v38 = (__int64)&v38;
  v19 = v18;
  v40 = v51 - 14259590;
  v39 = v12;
  _InterlockedExchange64(&v39, (__int64)&v39);
  v40 = v7;
  v37 = v11;
  v39 = 384;
  v38 = 804752915;
  while ( 1 )
  {
    v39 = v11;
    v38 = 2063208778;
    v20 = 32;
    do
    {
      v21 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 205), 1, 0);
      if ( !(_DWORD)v21 )
      {
        v22 = v40;
        v39 = v13;
        _InterlockedExchange64(&v39, (__int64)&v41);
        v37 = v39;
        v23 = v39;
        *(_QWORD *)(v18 + 165) = v39;
        v39 = v21;
        v38 = v16;
        _InterlockedExchange64(&v38, (__int64)&v38);
        v40 = v23;
        *(_QWORD *)(v18 + 185) = v23 + 12316672;
        v39 = v40;
        v24 = v40;
        v38 = 1;
        v25 = _InterlockedExchange64(&v38, (__int64)&v40);
        v39 = v24;
        v38 = 2995002189LL;
        v26 = NtCurrentTeb();
        if ( v18 == v19 )
        {
          v39 = v52 | ((_QWORD)v26 << 32);
          v38 = v19;
          v39 += 1315923752;
          *(_QWORD *)(v24 + 12623540) = v39;
          *(_QWORD *)(v24 + 12623540) -= 1315923752LL;
          v25 = 290;
          v38 = v11;
          v39 = v24 - 1789866818;
          *(_QWORD *)(v18 + 290) = v24 - 1789866818;
          *(_QWORD *)(v18 + 290) += 1802490358LL;
        }
        v39 = v49;
        v27 = v49;
        v38 = v25;
        v28 = _InterlockedExchange64(&v38, (__int64)&v40);
        v38 = v22;
        *(_QWORD *)(v18 + 282) = v27;
        v37 = v11;
        v29 = _InterlockedExchange64(&v37, (__int64)&v39);
        v37 = a5;
        v36 = (__int64)&v38;
        v35 = (_QWORD *)v18;
        v30 = _InterlockedExchange64((volatile __int64 *)&v35, (__int64)&v35);
        *(_QWORD *)(v30 + 348) = v24 + a5;
        v36 = v28;
        v35 = (_QWORD *)v14;
        v31 = (_QWORD *)(v24 + 13961760);
        v37 = v29;
        v37 = *(_QWORD *)(v19 + 157);
        v36 = 157;
        v37 ^= 0x7DFDEA72uLL;
        v32 = 157;
        for ( i = v37 ^ 0x7DFDEA72; (_QWORD *)i != v31 && v30 != v19; i = v37 + 1878676683 )
        {
          _mm_pause();
          v37 = *(_QWORD *)(v19 + 157);
          v36 = v24 + 13961760;
          v37 -= 1878676683;
        }
        if ( (_QWORD *)i != v31 )
        {
          v34 = 192;
          v35 = &v35;
          v36 = v24 + 13961760;
          v37 = v24 + 13961760;
          while ( v34 )
          {
            *v31 += 1610337500LL;
            *v31 -= 1895397580LL;
            *v31 += 1572322350LL;
            v36 = v29;
            *v31 += v24;
            v29 = v36;
            *v31 -= 1572322350LL;
            *v31 += 1895397580LL;
            *v31++ -= 1610337500LL;
            v34 = (unsigned int)(v34 - 1);
          }
          v31 = (_QWORD *)v37;
          v36 = 0;
          _InterlockedExchange64(&v36, (__int64)&v38);
          v32 = v37;
          v36 = v14;
          _InterlockedExchange64(&v36, (__int64)&v38);
          v35 = v31;
          v36 = (__int64)v31;
          *(_QWORD *)(v19 + v32) = v31;
        }
        if ( *(_QWORD **)(v32 + v30) != v31 )
        {
          v36 = v10;
          *(_QWORD *)(v32 + v30) = v31;
        }
        v36 = a1;
        v35 = (_QWORD *)a1;
        __asm { jmp     qword ptr [rax] }
      }
      v18 = v18 - 0x23D34B211LL + 0x23D34B391LL;
      --v20;
    }
    while ( v20 );
    v39 = 384;
    v37 = v19;
    v38 = v19 ^ 0x5ED7EDE1;
    v18 = v19;
    _mm_pause();
  }
}

