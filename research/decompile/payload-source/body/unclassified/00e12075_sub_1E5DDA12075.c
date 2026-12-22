// RVA 0xe12075  size 396 B  kind function
// class -
// symbol sub_1E5DDA12075  category unclassified
// body is Hex-Rays output, unmodified: 00e12075.c
// RVA 0xE12075  EA 0x1E5DDA12075  size 396
// name sub_1E5DDA12075
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDA12075(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // r10
  __int64 *v6; // r11
  __int64 v7; // r8
  __int64 *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rbp
  unsigned __int64 v11; // rsi
  __int64 v12; // r12
  unsigned __int64 v13; // r14
  __int64 v14; // r14
  int v15; // edi
  unsigned __int64 v16; // rsi
  __int64 v17; // rsi
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // r11
  __int64 v21; // rcx
  __int64 v22; // r14
  struct _TEB *v23; // rax
  __int64 v24; // r9
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 i; // rdx
  __int64 v28; // rbx
  __int64 v29; // rcx
  unsigned int v30; // eax
  __int64 v31; // rdi
  __int64 v32; // r10
  __int64 v33; // r11
  __int64 *v34; // r12
  __int64 v35; // r13
  __int64 v36; // r14
  __int64 v37; // r15
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rcx
  __int64 v42; // r14
  __int64 v43; // rbx
  __int64 v44; // r10
  __int64 *v45; // rax
  __int64 v46; // [rsp-A8h] [rbp-E8h] BYREF
  __int64 v47; // [rsp-A0h] [rbp-E0h]
  __int64 v48; // [rsp-98h] [rbp-D8h] BYREF
  __int64 v49; // [rsp-90h] [rbp-D0h] BYREF
  __int64 v50; // [rsp-88h] [rbp-C8h] BYREF
  unsigned __int64 v51; // [rsp-80h] [rbp-C0h] BYREF
  __int64 v52; // [rsp-78h] [rbp-B8h] BYREF
  _QWORD *v53; // [rsp-70h] [rbp-B0h] BYREF
  __int64 v54; // [rsp-68h] [rbp-A8h]
  __int64 v55; // [rsp-60h] [rbp-A0h] BYREF
  __int64 v56; // [rsp-58h] [rbp-98h]
  __int64 v57; // [rsp-50h] [rbp-90h] BYREF
  __int64 *v58; // [rsp-48h] [rbp-88h]
  __int64 v59; // [rsp-40h] [rbp-80h]
  __int64 v60; // [rsp-38h] [rbp-78h]
  __int64 v61; // [rsp-20h] [rbp-60h]
  __int64 v62; // [rsp-18h] [rbp-58h] BYREF
  __int64 v63; // [rsp-10h] [rbp-50h]
  __int64 v64; // [rsp-8h] [rbp-48h]
  __int64 v65; // [rsp+0h] [rbp-40h]
  __int64 v66; // [rsp+8h] [rbp-38h] BYREF
  __int64 v67; // [rsp+10h] [rbp-30h]
  __int64 v68; // [rsp+18h] [rbp-28h] BYREF
  __int64 v69; // [rsp+28h] [rbp-18h]
  __int64 v70; // [rsp+30h] [rbp-10h]
  __int64 v71; // [rsp+38h] [rbp-8h]
  __int64 retaddr; // [rsp+40h] [rbp+0h]

  v38 = *(_DWORD *)(a1 + 1218216940) | v30;
  v71 = 183;
  v70 = 14589652;
  v69 = v38;
  v68 = retaddr;
  v67 = retaddr;
  v66 = retaddr;
  v39 = _InterlockedExchange64(&v66, (__int64)&v68);
  v40 = v69;
  v69 = v39;
  v66 = a1;
  v41 = _InterlockedExchange64(&v66, (__int64)&v68);
  v66 = v36;
  v42 = _InterlockedExchange64(&v66, (__int64)&v66);
  v70 = v40;
  v43 = v67;
  v66 = v32;
  v44 = _InterlockedExchange64(&v66, (__int64)&v68);
  v45 = (__int64 *)v67;
  v64 = _InterlockedExchange64(&v66, (__int64)&v68);
  v65 = 268456828;
  v63 = 0x1E5DD9A7586LL;
  v62 = v43;
  v4 = _InterlockedExchange64(&v62, (__int64)&v62);
  v63 = a2;
  v62 = v4;
  v61 = v4;
  v60 = v37;
  v59 = v42;
  v56 = v35;
  v58 = (__int64 *)v35;
  v57 = v44;
  v5 = _InterlockedExchange64(&v57, (__int64)&v57);
  v58 = v34;
  v57 = v33;
  v6 = (__int64 *)_InterlockedExchange64(&v57, (__int64)&v57);
  v57 = (__int64)v6;
  v56 = v5;
  v55 = a4;
  v52 = a4;
  v51 = (unsigned __int64)v6;
  v54 = a3;
  v53 = (_QWORD *)v4;
  _InterlockedExchange64((volatile __int64 *)&v53, (__int64)&v53);
  v7 = v41;
  v54 = v67;
  v8 = (__int64 *)v68;
  v53 = &v55;
  v66 = (__int64)v45;
  v9 = v67 - 14316934;
  v10 = v67 - 0x2126D3437LL + 0x212549765LL;
  v11 = v10;
  v52 = 2140929918;
  v51 = (unsigned __int64)v34;
  v12 = _InterlockedExchange64((volatile __int64 *)&v51, (__int64)&v51);
  v53 = (_QWORD *)v9;
  v52 = v42;
  v13 = v42 ^ (unsigned __int64)&v52;
  v52 ^= v13;
  v14 = v52 ^ v13;
  v52 = v31;
  v51 = (unsigned __int64)v45;
  v50 = 934765774;
  while ( 1 )
  {
    v51 = (unsigned __int64)v8;
    v50 = 2130122341;
    v15 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 205), 1, 0) )
      {
        v51 = v11;
        v16 = v11 ^ (unsigned __int64)&v53;
        v51 ^= v16;
        v17 = v51 ^ v16;
        v18 = v52;
        v51 = (unsigned __int64)&v53;
        v19 = v52;
        v50 = (__int64)v6;
        *(_QWORD *)(v10 + 165) = v52;
        v20 = v50;
        v50 = v18;
        v48 = 185;
        v47 = v14;
        v46 = v7;
        v49 = v18 - 1799612745;
        *(_QWORD *)(v10 + 185) = v18 - 1799612745;
        *(_QWORD *)(v10 + 185) += 1811929417LL;
        v21 = v50;
        v49 = v14;
        v22 = _InterlockedExchange64(&v49, (__int64)&v51);
        v49 = v19;
        v48 = (__int64)v8;
        v23 = NtCurrentTeb();
        if ( v10 == v17 )
        {
          v46 = v10;
          v47 = v22;
          v48 = (unsigned int)v8 | ((_QWORD)v23 << 32);
          v49 = v48 ^ 0x7DB673F2;
          *(_QWORD *)(v21 + 12623540) = v48 ^ 0x7DB673F2;
          *(_QWORD *)(v21 + 12623540) ^= 0x7DB673F2uLL;
          v49 = 1043869062;
          v48 = v19;
          v19 = _InterlockedExchange64(&v48, (__int64)&v50);
          v47 = v21 + 12623540;
          v48 = v21 + 12623540;
          *(_QWORD *)(v10 + 290) = v21 + 12623540;
        }
        v61 = v7;
        v47 = 282;
        v48 = v59 - 2166924758LL + 54314650;
        *(_QWORD *)(v10 + 282) = v48;
        *(_QWORD *)(v10 + 282) += 2112610108LL;
        v48 = (__int64)v8;
        *(_QWORD *)(v10 + 348) = v21 + v65;
        v24 = v48;
        v25 = v21 - 0x156922D4BLL + 0x15767376BLL;
        v48 = v22;
        v47 = v10;
        v46 = v12;
        v26 = 157;
        v48 = *(_QWORD *)(v17 + 157);
        v47 = v35;
        v46 = v20;
        v48 -= 1571793305;
        for ( i = v48 + 1571793305; i != v25 && v10 != v17; i = v48 + 2129361943 )
        {
          _mm_pause();
          v48 = *(_QWORD *)(v17 + 157);
          v47 = 157;
          v48 -= 2129361943;
        }
        if ( i != v25 )
        {
          v48 = 157;
          v47 = v21 - 0x156922D4BLL + 0x15767376BLL;
          v28 = 192;
          v46 = v21;
          v29 = _InterlockedExchange64(&v46, (__int64)&v46);
          v47 = v24;
          v48 = v25;
          while ( v28 )
          {
            *(_QWORD *)v25 += 670809144LL;
            v47 = v22;
            *(_QWORD *)v25 += v29;
            v22 = v47;
            *(_QWORD *)v25 -= 670809144LL;
            v25 += 8;
            v47 = v19;
            v28 = (unsigned int)(v28 - 1);
          }
          v47 = v48;
          v46 = v48;
          v25 = _InterlockedExchange64(&v46, (__int64)&v48);
          v46 = v48;
          v26 = v48;
          v47 = v10;
          v48 = v25 + 2147027783;
          *(_QWORD *)(v17 + v26) = v25 + 2147027783;
          *(_QWORD *)(v17 + v26) -= 2147027783LL;
        }
        if ( *(_QWORD *)(v26 + v10) != v25 )
        {
          v47 = v37;
          v46 = v19;
          v48 = v25 ^ 0x79B5B2D1;
          *(_QWORD *)(v26 + v10) = v25 ^ 0x79B5B2D1;
          *(_QWORD *)(v26 + v10) ^= 0x79B5B2D1uLL;
        }
        v48 = v64;
        v47 = (__int64)&v49;
        __asm { jmp     qword ptr [rax] }
      }
      v10 = v10 - 3278449379LL + 3278449763LL;
      --v15;
    }
    while ( v15 );
    v51 = v11;
    v50 = v11;
    v10 = v11;
    _mm_pause();
  }
}

