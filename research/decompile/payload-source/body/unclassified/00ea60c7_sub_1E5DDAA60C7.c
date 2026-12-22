// RVA 0xea60c7  size 359 B  kind function
// class -
// symbol sub_1E5DDAA60C7  category unclassified
// body is Hex-Rays output, unmodified: 00ea60c7.c
// RVA 0xEA60C7  EA 0x1E5DDAA60C7  size 359
// name sub_1E5DDAA60C7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DDAA60C7(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // r10
  __int64 *v6; // r11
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
  __int64 v32; // rdi
  __int64 v33; // r10
  __int64 v34; // r11
  __int64 *v35; // r12
  __int64 v36; // r13
  __int64 v37; // r14
  __int64 v38; // r15
  unsigned __int64 v39; // kr00_8
  __int64 v40; // r15
  __int64 v41; // rax
  __int64 v42; // r11
  __int64 v43; // rbx
  __int64 v44; // rbx
  __int64 v45; // r9
  __int64 v46; // rbx
  __int64 *v47; // rax
  __int64 v48; // r8
  __int64 v49; // [rsp-90h] [rbp-E8h] BYREF
  __int64 v50; // [rsp-88h] [rbp-E0h]
  __int64 v51; // [rsp-80h] [rbp-D8h] BYREF
  __int64 v52; // [rsp-78h] [rbp-D0h] BYREF
  __int64 v53; // [rsp-70h] [rbp-C8h] BYREF
  unsigned __int64 v54; // [rsp-68h] [rbp-C0h] BYREF
  __int64 v55; // [rsp-60h] [rbp-B8h] BYREF
  _QWORD *v56; // [rsp-58h] [rbp-B0h] BYREF
  __int64 v57; // [rsp-50h] [rbp-A8h]
  __int64 v58; // [rsp-48h] [rbp-A0h] BYREF
  __int64 v59; // [rsp-40h] [rbp-98h]
  __int64 v60; // [rsp-38h] [rbp-90h] BYREF
  __int64 *v61; // [rsp-30h] [rbp-88h]
  __int64 v62; // [rsp-28h] [rbp-80h]
  __int64 v63; // [rsp-20h] [rbp-78h]
  __int64 v64; // [rsp-8h] [rbp-60h]
  __int64 v65; // [rsp+0h] [rbp-58h] BYREF
  __int64 v66; // [rsp+8h] [rbp-50h] BYREF
  __int64 v67; // [rsp+10h] [rbp-48h]
  __int64 v68; // [rsp+18h] [rbp-40h] BYREF
  __int64 v69; // [rsp+20h] [rbp-38h]
  __int64 v70; // [rsp+28h] [rbp-30h] BYREF
  __int64 *v71; // [rsp+30h] [rbp-28h] BYREF
  __int64 v72; // [rsp+38h] [rbp-20h]
  __int64 v73; // [rsp+40h] [rbp-18h] BYREF
  __int64 v74; // [rsp+48h] [rbp-10h]
  unsigned __int64 v75; // [rsp+50h] [rbp-8h]

  v39 = __getcallerseflags();
  v75 = v39;
  v74 = 149;
  v72 = (__int64)v35;
  v71 = (__int64 *)v38;
  v40 = _InterlockedExchange64((volatile __int64 *)&v71, (__int64)&v73);
  v72 = 15560703;
  v71 = (__int64 *)v30;
  v70 = v31;
  v69 = v74;
  v41 = v74;
  v68 = v34;
  v42 = _InterlockedExchange64(&v68, (__int64)&v70);
  v43 = v70;
  v70 = v41;
  v72 = v43;
  v67 = v68;
  v44 = v68;
  v66 = a4;
  v45 = _InterlockedExchange64(&v66, (__int64)&v68);
  v66 = v44;
  v46 = _InterlockedExchange64(&v66, (__int64)&v68);
  v47 = (__int64 *)v67;
  v66 = a3;
  v48 = _InterlockedExchange64(&v66, (__int64)&v68);
  v66 = 0x1E5DD9A7586LL;
  v65 = v46;
  v4 = _InterlockedExchange64(&v65, (__int64)&v65);
  v66 = a2;
  v65 = v4;
  v64 = v4;
  v63 = v40;
  v59 = v36;
  v61 = (__int64 *)v36;
  v60 = v33;
  v5 = _InterlockedExchange64(&v60, (__int64)&v60);
  v61 = v35;
  v60 = v42;
  v6 = (__int64 *)_InterlockedExchange64(&v60, (__int64)&v60);
  v60 = (__int64)v6;
  v59 = v5;
  v58 = v45;
  v55 = v45;
  v54 = (unsigned __int64)v6;
  v57 = v48;
  v56 = (_QWORD *)v4;
  _InterlockedExchange64((volatile __int64 *)&v56, (__int64)&v56);
  v57 = v70;
  v8 = v71;
  v56 = &v58;
  v69 = (__int64)v47;
  v9 = v70 - 14316934;
  v10 = v70 - 0x2126D3437LL + 0x212549765LL;
  v11 = v10;
  v55 = 2140929918;
  v54 = (unsigned __int64)v35;
  v12 = _InterlockedExchange64((volatile __int64 *)&v54, (__int64)&v54);
  v56 = (_QWORD *)v9;
  v55 = v37;
  v13 = v37 ^ (unsigned __int64)&v55;
  v55 ^= v13;
  v14 = v55 ^ v13;
  v55 = v32;
  v54 = (unsigned __int64)v47;
  v53 = 934765774;
  while ( 1 )
  {
    v54 = (unsigned __int64)v8;
    v53 = 2130122341;
    v15 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v10 + 205), 1, 0) )
      {
        v54 = v11;
        v16 = v11 ^ (unsigned __int64)&v56;
        v54 ^= v16;
        v17 = v54 ^ v16;
        v18 = v55;
        v54 = (unsigned __int64)&v56;
        v19 = v55;
        v53 = (__int64)v6;
        *(_QWORD *)(v10 + 165) = v55;
        v20 = v53;
        v53 = v18;
        v51 = 185;
        v50 = v14;
        v49 = a1;
        v52 = v18 - 1799612745;
        *(_QWORD *)(v10 + 185) = v18 - 1799612745;
        *(_QWORD *)(v10 + 185) += 1811929417LL;
        v21 = v53;
        v52 = v14;
        v22 = _InterlockedExchange64(&v52, (__int64)&v54);
        v52 = v19;
        v51 = (__int64)v8;
        v23 = NtCurrentTeb();
        if ( v10 == v17 )
        {
          v49 = v10;
          v50 = v22;
          v51 = (unsigned int)v8 | ((_QWORD)v23 << 32);
          v52 = v51 ^ 0x7DB673F2;
          *(_QWORD *)(v21 + 12623540) = v51 ^ 0x7DB673F2;
          *(_QWORD *)(v21 + 12623540) ^= 0x7DB673F2uLL;
          v52 = 1043869062;
          v51 = v19;
          v19 = _InterlockedExchange64(&v51, (__int64)&v53);
          v50 = v21 + 12623540;
          v51 = v21 + 12623540;
          *(_QWORD *)(v10 + 290) = v21 + 12623540;
        }
        v64 = a1;
        v50 = 282;
        v51 = v62 - 2166924758LL + 54314650;
        *(_QWORD *)(v10 + 282) = v51;
        *(_QWORD *)(v10 + 282) += 2112610108LL;
        v51 = (__int64)v8;
        *(_QWORD *)(v10 + 348) = v21 + v68;
        v24 = v51;
        v25 = v21 - 0x156922D4BLL + 0x15767376BLL;
        v51 = v22;
        v50 = v10;
        v49 = v12;
        v26 = 157;
        v51 = *(_QWORD *)(v17 + 157);
        v50 = v36;
        v49 = v20;
        v51 -= 1571793305;
        for ( i = v51 + 1571793305; i != v25 && v10 != v17; i = v51 + 2129361943 )
        {
          _mm_pause();
          v51 = *(_QWORD *)(v17 + 157);
          v50 = 157;
          v51 -= 2129361943;
        }
        if ( i != v25 )
        {
          v51 = 157;
          v50 = v21 - 0x156922D4BLL + 0x15767376BLL;
          v28 = 192;
          v49 = v21;
          v29 = _InterlockedExchange64(&v49, (__int64)&v49);
          v50 = v24;
          v51 = v25;
          while ( v28 )
          {
            *(_QWORD *)v25 += 670809144LL;
            v50 = v22;
            *(_QWORD *)v25 += v29;
            v22 = v50;
            *(_QWORD *)v25 -= 670809144LL;
            v25 += 8;
            v50 = v19;
            v28 = (unsigned int)(v28 - 1);
          }
          v50 = v51;
          v49 = v51;
          v25 = _InterlockedExchange64(&v49, (__int64)&v51);
          v49 = v51;
          v26 = v51;
          v50 = v10;
          v51 = v25 + 2147027783;
          *(_QWORD *)(v17 + v26) = v25 + 2147027783;
          *(_QWORD *)(v17 + v26) -= 2147027783LL;
        }
        if ( *(_QWORD *)(v26 + v10) != v25 )
        {
          v50 = v40;
          v49 = v19;
          v51 = v25 ^ 0x79B5B2D1;
          *(_QWORD *)(v26 + v10) = v25 ^ 0x79B5B2D1;
          *(_QWORD *)(v26 + v10) ^= 0x79B5B2D1uLL;
        }
        v51 = v67;
        v50 = (__int64)&v52;
        __asm { jmp     qword ptr [rax] }
      }
      v10 = v10 - 3278449379LL + 3278449763LL;
      --v15;
    }
    while ( v15 );
    v54 = v11;
    v53 = v11;
    v10 = v11;
    _mm_pause();
  }
}

