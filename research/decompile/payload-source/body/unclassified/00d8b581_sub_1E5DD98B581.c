// RVA 0xd8b581  size 3580 B  kind function
// class -
// symbol sub_1E5DD98B581  category unclassified
// body is Hex-Rays output, unmodified: 00d8b581.c
// RVA 0xD8B581  EA 0x1E5DD98B581  size 3580
// name sub_1E5DD98B581
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD98B581(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // r10
  __int64 v8; // r11
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  __int64 v16; // r14
  __int64 v18; // rbp
  __int64 v19; // rsi
  int v20; // edi
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rdi
  __int64 v25; // rcx
  struct _TEB *v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rdi
  __int64 v29; // rdi
  _QWORD *v30; // rax
  __int64 v31; // rbx
  __int64 i; // rdx
  __int64 v33; // rbx
  int v34; // ebx
  __int64 v35; // rbx
  __int64 v36; // kr00_8
  _QWORD *v37; // [rsp+40h] [rbp-B8h] BYREF
  _QWORD *v38; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v41; // [rsp+60h] [rbp-98h] BYREF
  __int64 v42; // [rsp+68h] [rbp-90h] BYREF
  __int64 v43; // [rsp+70h] [rbp-88h] BYREF
  __int64 v44; // [rsp+78h] [rbp-80h] BYREF
  __int64 v45; // [rsp+80h] [rbp-78h]
  __int64 v46; // [rsp+88h] [rbp-70h] BYREF
  __int64 v47; // [rsp+90h] [rbp-68h] BYREF
  __int64 v48; // [rsp+98h] [rbp-60h] BYREF
  __int64 v49; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-50h]
  __int64 v51; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v52[2]; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v53[2]; // [rsp+C8h] [rbp-30h] BYREF
  __int64 v54; // [rsp+D8h] [rbp-20h]
  __int64 v55; // [rsp+E0h] [rbp-18h]
  __int64 v56; // [rsp+E8h] [rbp-10h]
  __int64 v57; // [rsp+F0h] [rbp-8h]
  __int64 v58; // [rsp+100h] [rbp+8h]
  __int64 v59; // [rsp+118h] [rbp+20h]

  v57 = a2;
  v55 = v4;
  v52[1] = v5;
  v52[0] = v6 - 1937326883;
  v53[1] = v6;
  v53[0] = a3;
  v13 = _InterlockedExchange64(v53, (__int64)v53);
  v53[0] = v5;
  v52[0] = 2109707566;
  v51 = a4;
  v14 = _InterlockedExchange64(&v51, (__int64)&v51);
  v52[0] = v7;
  v15 = _InterlockedExchange64(v52, (__int64)v52);
  v48 = v8;
  v50 = v8;
  v49 = v9;
  _InterlockedExchange64(&v49, (__int64)&v49);
  v50 = v15;
  v49 = 2079013015;
  v48 = v11;
  v16 = _InterlockedExchange64(&v48, (__int64)&v48);
  v50 = v14;
  v49 = v13;
  v48 = v59;
  v47 = v6;
  _InterlockedExchange64(&v47, (__int64)&v49);
  v46 = v58 - 14202246;
  v18 = v58 - 1507194456 + 1505696134;
  v45 = v5;
  v19 = v18;
  v44 = v16;
  v43 = 384;
  v42 = v59;
  while ( 1 )
  {
    v44 = v18;
    v42 = v18;
    v43 = a1;
    v20 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v18 + 205), 1, 0) )
      {
        v21 = v45;
        v44 = 1;
        _InterlockedExchange64(&v44, (__int64)&v46);
        v22 = v44;
        v42 = v8;
        v43 = v44 + 931039757;
        *(_QWORD *)(v18 + 165) = v44 + 931039757;
        *(_QWORD *)(v18 + 165) -= 931039757LL;
        v23 = 1;
        v43 = v22;
        v39 = v59;
        v42 = v21;
        *(_QWORD *)(v18 + 185) = v22 - 1998446572 + 2010763244;
        v24 = v42;
        v25 = v43;
        v42 = 12623540;
        v41 = v10;
        v40 = v18;
        v26 = NtCurrentTeb();
        if ( v18 == v19 )
        {
          v42 = v16;
          v16 = _InterlockedExchange64(&v42, (__int64)&v42);
          v42 = (unsigned int)v59 | ((_QWORD)v26 << 32);
          v41 = v59;
          v42 -= 266336188;
          v42 -= 2134825803;
          v42 += 266336188;
          *(_QWORD *)(v25 + 12623540) = v42;
          *(_QWORD *)(v25 + 12623540) += 2134825803LL;
          v23 = 290;
          v40 = v10;
          v41 = v18;
          v42 = v25 + 1990180718;
          *(_QWORD *)(v18 + 290) = v25 + 1990180718;
          *(_QWORD *)(v18 + 290) -= 1977557178LL;
        }
        v42 = v25;
        v27 = _InterlockedExchange64(&v42, (__int64)&v42);
        v56 = a1;
        v43 = v53[0];
        v42 = v24;
        v28 = v24 ^ (unsigned __int64)&v44;
        v42 ^= v28;
        v29 = v42 ^ v28;
        v41 = v23;
        v40 = v8;
        v42 = v53[0] ^ 0x73FB30FC;
        *(_QWORD *)(v18 + 282) = v53[0] ^ 0x73FB30FC;
        *(_QWORD *)(v18 + 282) ^= 0x73FB30FCuLL;
        v42 = v58;
        v41 = v58;
        *(_QWORD *)(v18 + 348) = v27 + _InterlockedExchange64(&v41, (__int64)&v43);
        v30 = (_QWORD *)(v27 - 0x17AA5C5E0LL + 0x17B7AD000LL);
        v41 = v29;
        v40 = v8;
        v39 = 939947637;
        v31 = 157;
        v41 = *(_QWORD *)(v58 - 1507194456 + 1505696291);
        v40 = v58 - 1507194456 + 1505696134;
        v41 ^= 0x7FFE05E9uLL;
        for ( i = v41 ^ 0x7FFE05E9; (_QWORD *)i != v30 && v18 != v19; i = v41 ^ 0x73AC25C9 )
        {
          _mm_pause();
          v41 = *(_QWORD *)(v58 - 1507194456 + 1505696291);
          v40 = a1;
          v41 ^= 0x73AC25C9uLL;
        }
        if ( (_QWORD *)i != v30 )
        {
          v41 = 157;
          v40 = v27;
          v39 = v12;
          _InterlockedExchange64(&v39, (__int64)&v41);
          v33 = 192;
          v37 = (_QWORD *)(v27 - 0x17AA5C5E0LL + 0x17B7AD000LL);
          v38 = v37;
          v39 = (__int64)v37;
          while ( v33 )
          {
            v38 = (_QWORD *)v33;
            v37 = (_QWORD *)i;
            *v30 += v27;
            v34 = (int)v38;
            ++v30;
            v38 = (_QWORD *)v16;
            v33 = (unsigned int)(v34 - 1878797986 + 1878797985);
          }
          v30 = (_QWORD *)v39;
          v38 = (_QWORD *)v18;
          v18 = _InterlockedExchange64((volatile __int64 *)&v38, (__int64)&v40);
          v31 = v39;
          v38 = (_QWORD *)v59;
          _InterlockedExchange64((volatile __int64 *)&v38, (__int64)&v40);
          v37 = (_QWORD *)i;
          v38 = (_QWORD *)i;
          *(_QWORD *)(v19 + v31) = v30;
          i = (__int64)v38;
        }
        if ( *(_QWORD **)(v31 + v18) != v30 )
        {
          v37 = (_QWORD *)i;
          v38 = (_QWORD *)((char *)v30 + 1476291580);
          *(_QWORD *)(v31 + v18) = (char *)v30 + 1476291580;
          *(_QWORD *)(v31 + v18) -= 1476291580LL;
        }
        v38 = (_QWORD *)v54;
        v35 = v54;
        v37 = v30;
        v36 = *(_QWORD *)(8 * v35 + _InterlockedExchange64((volatile __int64 *)&v37, (__int64)&v39));
        __asm { jmp     qword ptr [rax] }
      }
      v18 += 384;
      --v20;
    }
    while ( v20 );
    v43 = v12;
    v42 = v15;
    v44 = v58 - 2075294717;
    v18 = v58 - 1507194456 + 1505696134;
    _mm_pause();
  }
}

