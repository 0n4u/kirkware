// RVA 0xe88432  size 412 B  kind function
// class -
// symbol sub_1E5DDA88432  category unclassified
// body is Hex-Rays output, unmodified: 00e88432.c
// RVA 0xE88432  EA 0x1E5DDA88432  size 412
// name sub_1E5DDA88432
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDA88432(unsigned __int64 a1, __int64 a2, __int64 a3, __int64 a4)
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
  __int64 v30; // rax
  __int64 v31; // rbx
  __int64 v32; // rbp
  __int64 v33; // rdi
  __int64 v34; // r10
  __int64 v35; // r11
  __int64 *v36; // r12
  __int64 v37; // r13
  __int64 v38; // r14
  __int64 v39; // r15
  unsigned __int64 v40; // kr00_8
  __int64 v41; // r15
  __int64 v42; // rbp
  __int64 v43; // rbx
  __int64 *v44; // rax
  unsigned __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // [rsp+0h] [rbp-E8h] BYREF
  __int64 v48; // [rsp+8h] [rbp-E0h]
  __int64 v49; // [rsp+10h] [rbp-D8h] BYREF
  __int64 v50; // [rsp+18h] [rbp-D0h] BYREF
  __int64 v51; // [rsp+20h] [rbp-C8h] BYREF
  unsigned __int64 v52; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v53; // [rsp+30h] [rbp-B8h] BYREF
  _QWORD *v54; // [rsp+38h] [rbp-B0h] BYREF
  __int64 v55; // [rsp+40h] [rbp-A8h]
  __int64 v56; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v57; // [rsp+50h] [rbp-98h]
  __int64 v58[6]; // [rsp+58h] [rbp-90h] BYREF
  __int64 v59; // [rsp+88h] [rbp-60h]
  __int64 v60; // [rsp+90h] [rbp-58h] BYREF
  __int64 v61; // [rsp+98h] [rbp-50h]
  __int64 v62; // [rsp+A0h] [rbp-48h]
  unsigned __int64 v63; // [rsp+A8h] [rbp-40h] BYREF
  __int64 *v64; // [rsp+B0h] [rbp-38h] BYREF
  __int64 v65; // [rsp+B8h] [rbp-30h] BYREF
  __int64 *v66; // [rsp+C0h] [rbp-28h] BYREF
  __int64 v67; // [rsp+C8h] [rbp-20h]
  __int64 v68; // [rsp+D0h] [rbp-18h] BYREF
  __int64 v69; // [rsp+D8h] [rbp-10h]
  unsigned __int64 v70; // [rsp+E0h] [rbp-8h]
  __int64 *retaddr; // [rsp+E8h] [rbp+0h]

  v40 = __getcallerseflags();
  v70 = v40;
  v67 = 149;
  v69 = 149;
  v68 = v39;
  v41 = _InterlockedExchange64(&v68, (__int64)&v68);
  v69 = 15209295;
  v68 = v30;
  v67 = v31;
  v66 = retaddr;
  v65 = v30;
  v64 = (__int64 *)v32;
  v42 = _InterlockedExchange64((volatile __int64 *)&v64, (__int64)&v66);
  v67 = (__int64)retaddr;
  v69 = v30;
  v64 = (__int64 *)v65;
  v43 = v65;
  v63 = (unsigned __int64)retaddr;
  _InterlockedExchange64((volatile __int64 *)&v63, (__int64)&v65);
  v44 = v64;
  v63 = a1;
  v45 = a1 ^ (unsigned __int64)&v65;
  v63 ^= v45;
  v46 = v63 ^ v45;
  v62 = 828858;
  v61 = 0x1E5DD9A7586LL;
  v60 = v43;
  v4 = _InterlockedExchange64(&v60, (__int64)&v60);
  v61 = a2;
  v60 = v4;
  v59 = v4;
  v58[5] = v42;
  v58[3] = v41;
  v57 = v37;
  v58[1] = v37;
  v58[0] = v34;
  v5 = _InterlockedExchange64(v58, (__int64)v58);
  v58[0] = v35;
  v6 = (__int64 *)_InterlockedExchange64(v58, (__int64)v58);
  v58[0] = (__int64)v6;
  v57 = v5;
  v56 = a4;
  v53 = a4;
  v52 = (unsigned __int64)v6;
  v55 = a3;
  v54 = (_QWORD *)v4;
  _InterlockedExchange64((volatile __int64 *)&v54, (__int64)&v54);
  v7 = v46;
  v55 = v65;
  v8 = v66;
  v54 = &v56;
  v64 = v44;
  v9 = v65 - 14316934;
  v10 = v65 - 0x2126D3437LL + 0x212549765LL;
  v11 = v10;
  v53 = 2140929918;
  v52 = (unsigned __int64)v36;
  v12 = _InterlockedExchange64((volatile __int64 *)&v52, (__int64)&v52);
  v54 = (_QWORD *)v9;
  v53 = v38;
  v13 = v38 ^ (unsigned __int64)&v53;
  v53 ^= v13;
  v14 = v53 ^ v13;
  v53 = v33;
  v52 = (unsigned __int64)v44;
  v51 = 934765774;
  while ( 1 )
  {
    v52 = (unsigned __int64)v8;
    v51 = 2130122341;
    v15 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 205), 1, 0) )
      {
        v52 = v11;
        v16 = v11 ^ (unsigned __int64)&v54;
        v52 ^= v16;
        v17 = v52 ^ v16;
        v18 = v53;
        v52 = (unsigned __int64)&v54;
        v19 = v53;
        v51 = (__int64)v6;
        *(_QWORD *)(v10 + 165) = v53;
        v20 = v51;
        v51 = v18;
        v49 = 185;
        v48 = v14;
        v47 = v7;
        v50 = v18 - 1799612745;
        *(_QWORD *)(v10 + 185) = v18 - 1799612745;
        *(_QWORD *)(v10 + 185) += 1811929417LL;
        v21 = v51;
        v50 = v14;
        v22 = _InterlockedExchange64(&v50, (__int64)&v52);
        v50 = v19;
        v49 = (__int64)v8;
        v23 = NtCurrentTeb();
        if ( v10 == v17 )
        {
          v47 = v10;
          v48 = v22;
          v49 = (unsigned int)v8 | ((_QWORD)v23 << 32);
          v50 = v49 ^ 0x7DB673F2;
          *(_QWORD *)(v21 + 12623540) = v49 ^ 0x7DB673F2;
          *(_QWORD *)(v21 + 12623540) ^= 0x7DB673F2uLL;
          v50 = 1043869062;
          v49 = v19;
          v19 = _InterlockedExchange64(&v49, (__int64)&v51);
          v48 = v21 + 12623540;
          v49 = v21 + 12623540;
          *(_QWORD *)(v10 + 290) = v21 + 12623540;
        }
        v59 = v7;
        v48 = 282;
        v49 = v58[2] - 2166924758LL + 54314650;
        *(_QWORD *)(v10 + 282) = v49;
        *(_QWORD *)(v10 + 282) += 2112610108LL;
        v49 = (__int64)v8;
        *(_QWORD *)(v10 + 348) = v21 + v63;
        v24 = v49;
        v25 = v21 - 0x156922D4BLL + 0x15767376BLL;
        v49 = v22;
        v48 = v10;
        v47 = v12;
        v26 = 157;
        v49 = *(_QWORD *)(v17 + 157);
        v48 = v37;
        v47 = v20;
        v49 -= 1571793305;
        for ( i = v49 + 1571793305; i != v25 && v10 != v17; i = v49 + 2129361943 )
        {
          _mm_pause();
          v49 = *(_QWORD *)(v17 + 157);
          v48 = 157;
          v49 -= 2129361943;
        }
        if ( i != v25 )
        {
          v49 = 157;
          v48 = v21 - 0x156922D4BLL + 0x15767376BLL;
          v28 = 192;
          v47 = v21;
          v29 = _InterlockedExchange64(&v47, (__int64)&v47);
          v48 = v24;
          v49 = v25;
          while ( v28 )
          {
            *(_QWORD *)v25 += 670809144LL;
            v48 = v22;
            *(_QWORD *)v25 += v29;
            v22 = v48;
            *(_QWORD *)v25 -= 670809144LL;
            v25 += 8;
            v48 = v19;
            v28 = (unsigned int)(v28 - 1);
          }
          v48 = v49;
          v47 = v49;
          v25 = _InterlockedExchange64(&v47, (__int64)&v49);
          v47 = v49;
          v26 = v49;
          v48 = v10;
          v49 = v25 + 2147027783;
          *(_QWORD *)(v17 + v26) = v25 + 2147027783;
          *(_QWORD *)(v17 + v26) -= 2147027783LL;
        }
        if ( *(_QWORD *)(v26 + v10) != v25 )
        {
          v48 = v41;
          v47 = v19;
          v49 = v25 ^ 0x79B5B2D1;
          *(_QWORD *)(v26 + v10) = v25 ^ 0x79B5B2D1;
          *(_QWORD *)(v26 + v10) ^= 0x79B5B2D1uLL;
        }
        v49 = v62;
        v48 = (__int64)&v50;
        __asm { jmp     qword ptr [rax] }
      }
      v10 = v10 - 3278449379LL + 3278449763LL;
      --v15;
    }
    while ( v15 );
    v52 = v11;
    v51 = v11;
    v10 = v11;
    _mm_pause();
  }
}

