// RVA 0x349ad0  size 112 B  kind method
// class WriteUserCmd  vtable slot 0
// symbol WriteUserCmd::vfunc0  category unclassified
// body is Hex-Rays output, unmodified: 00349ad0.c
// RVA 0x349AD0  EA 0x1E5DCF49AD0  size 112
// name WriteUserCmd::vfunc0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall WriteUserCmd::vfunc0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18)
{
  __int64 v18; // rax
  __int64 v19; // rdi
  __int64 v20; // r10
  __int64 v21; // r11
  __int64 *v22; // r12
  __int64 v23; // r13
  __int64 v24; // r14
  __int64 v25; // rbx
  __int64 v26; // r10
  __int64 *v27; // r11
  __int64 *v29; // r9
  __int64 v30; // rcx
  __int64 v31; // rbp
  unsigned __int64 v32; // rsi
  __int64 v33; // r12
  unsigned __int64 v34; // r14
  __int64 v35; // r14
  int v36; // edi
  unsigned __int64 v37; // rsi
  __int64 v38; // rsi
  __int64 v39; // rcx
  __int64 v40; // rdi
  __int64 v41; // r11
  __int64 v42; // rcx
  __int64 v43; // r14
  struct _TEB *v44; // rax
  __int64 v45; // r9
  __int64 v46; // rax
  __int64 v47; // rbx
  __int64 i; // rdx
  __int64 v49; // rbx
  __int64 v50; // rcx
  unsigned __int64 v51; // kr00_8
  __int64 v52; // r13
  unsigned __int64 v53; // rax
  __int64 v54; // rbx
  __int64 v55; // r8
  __int64 v56; // rbx
  __int64 *v57; // rax
  __int64 v58; // [rsp-158h] [rbp-180h] BYREF
  __int64 v59; // [rsp-150h] [rbp-178h]
  __int64 v60; // [rsp-148h] [rbp-170h] BYREF
  __int64 v61; // [rsp-140h] [rbp-168h] BYREF
  __int64 v62; // [rsp-138h] [rbp-160h] BYREF
  unsigned __int64 v63; // [rsp-130h] [rbp-158h] BYREF
  __int64 v64; // [rsp-128h] [rbp-150h] BYREF
  _QWORD *v65; // [rsp-120h] [rbp-148h] BYREF
  __int64 v66; // [rsp-118h] [rbp-140h]
  __int64 v67; // [rsp-110h] [rbp-138h] BYREF
  __int64 v68; // [rsp-108h] [rbp-130h]
  __int64 v69[6]; // [rsp-100h] [rbp-128h] BYREF
  __int64 v70; // [rsp-D0h] [rbp-F8h]
  __int64 v71; // [rsp-C8h] [rbp-F0h] BYREF
  __int64 v72; // [rsp-C0h] [rbp-E8h]
  __int64 v73; // [rsp-B8h] [rbp-E0h]
  __int64 v74; // [rsp-B0h] [rbp-D8h]
  __int64 *v75; // [rsp-A8h] [rbp-D0h]
  __int64 v76; // [rsp-A0h] [rbp-C8h]
  __int64 *v77; // [rsp-98h] [rbp-C0h]
  __int64 v78[2]; // [rsp-18h] [rbp-40h] BYREF
  __int64 v79; // [rsp-8h] [rbp-30h] BYREF
  __int64 v80; // [rsp+0h] [rbp-28h] BYREF
  __int64 v81; // [rsp+8h] [rbp-20h]
  __int64 v82; // [rsp+10h] [rbp-18h]
  __int64 v83; // [rsp+18h] [rbp-10h]
  unsigned __int64 v84; // [rsp+20h] [rbp-8h]

  v51 = __readeflags();
  v84 = v51;
  v83 = 149;
  v82 = 17480160;
  v79 = v18;
  v81 = v18;
  v80 = v23;
  v52 = _InterlockedExchange64(&v80, (__int64)&v80);
  v80 = a1;
  v53 = v84;
  v79 = v82;
  v78[1] = v82;
  v54 = v82;
  v78[0] = a3;
  v55 = _InterlockedExchange64(v78, (__int64)&v79);
  v81 = v53;
  v83 = v54;
  v56 = v79;
  v57 = (__int64 *)v79;
  v78[0] = a4;
  v79 = 3447519;
  v72 = 0x1E5DD9A7586LL;
  v71 = v56;
  v25 = _InterlockedExchange64(&v71, (__int64)&v71);
  v72 = a2;
  v71 = v25;
  v70 = v25;
  v68 = v52;
  v69[1] = v52;
  v69[0] = v20;
  v26 = _InterlockedExchange64(v69, (__int64)v69);
  v69[0] = v21;
  v27 = (__int64 *)_InterlockedExchange64(v69, (__int64)v69);
  v69[0] = (__int64)v27;
  v68 = v26;
  v67 = a4;
  v64 = a4;
  v63 = (unsigned __int64)v27;
  v66 = v55;
  v65 = (_QWORD *)v25;
  _InterlockedExchange64((volatile __int64 *)&v65, (__int64)&v65);
  v66 = v76;
  v29 = v77;
  v65 = &v67;
  v75 = v57;
  v30 = v76 - 14316934;
  v31 = v76 - 0x2126D3437LL + 0x212549765LL;
  v32 = v31;
  v64 = 2140929918;
  v63 = (unsigned __int64)v22;
  v33 = _InterlockedExchange64((volatile __int64 *)&v63, (__int64)&v63);
  v65 = (_QWORD *)v30;
  v64 = v24;
  v34 = v24 ^ (unsigned __int64)&v64;
  v64 ^= v34;
  v35 = v64 ^ v34;
  v64 = v19;
  v63 = (unsigned __int64)v57;
  v62 = 934765774;
  while ( 1 )
  {
    v63 = (unsigned __int64)v29;
    v62 = 2130122341;
    v36 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v31 + 205), 1, 0) )
      {
        v63 = v32;
        v37 = v32 ^ (unsigned __int64)&v65;
        v63 ^= v37;
        v38 = v63 ^ v37;
        v39 = v64;
        v63 = (unsigned __int64)&v65;
        v40 = v64;
        v62 = (__int64)v27;
        *(_QWORD *)(v31 + 165) = v64;
        v41 = v62;
        v62 = v39;
        v60 = 185;
        v59 = v35;
        v58 = a1;
        v61 = v39 - 1799612745;
        *(_QWORD *)(v31 + 185) = v39 - 1799612745;
        *(_QWORD *)(v31 + 185) += 1811929417LL;
        v42 = v62;
        v61 = v35;
        v43 = _InterlockedExchange64(&v61, (__int64)&v63);
        v61 = v40;
        v60 = (__int64)v29;
        v44 = NtCurrentTeb();
        if ( v31 == v38 )
        {
          v58 = v31;
          v59 = v43;
          v60 = (unsigned int)v29 | ((_QWORD)v44 << 32);
          v61 = v60 ^ 0x7DB673F2;
          *(_QWORD *)(v42 + 12623540) = v60 ^ 0x7DB673F2;
          *(_QWORD *)(v42 + 12623540) ^= 0x7DB673F2uLL;
          v61 = 1043869062;
          v60 = v40;
          v40 = _InterlockedExchange64(&v60, (__int64)&v62);
          v59 = v42 + 12623540;
          v60 = v42 + 12623540;
          *(_QWORD *)(v31 + 290) = v42 + 12623540;
        }
        v70 = a1;
        v59 = 282;
        v60 = v69[2] - 2166924758LL + 54314650;
        *(_QWORD *)(v31 + 282) = v60;
        *(_QWORD *)(v31 + 282) += 2112610108LL;
        v60 = (__int64)v29;
        *(_QWORD *)(v31 + 348) = v42 + v74;
        v45 = v60;
        v46 = v42 - 0x156922D4BLL + 0x15767376BLL;
        v60 = v43;
        v59 = v31;
        v58 = v33;
        v47 = 157;
        v60 = *(_QWORD *)(v38 + 157);
        v59 = v52;
        v58 = v41;
        v60 -= 1571793305;
        for ( i = v60 + 1571793305; i != v46 && v31 != v38; i = v60 + 2129361943 )
        {
          _mm_pause();
          v60 = *(_QWORD *)(v38 + 157);
          v59 = 157;
          v60 -= 2129361943;
        }
        if ( i != v46 )
        {
          v60 = 157;
          v59 = v42 - 0x156922D4BLL + 0x15767376BLL;
          v49 = 192;
          v58 = v42;
          v50 = _InterlockedExchange64(&v58, (__int64)&v58);
          v59 = v45;
          v60 = v46;
          while ( v49 )
          {
            *(_QWORD *)v46 += 670809144LL;
            v59 = v43;
            *(_QWORD *)v46 += v50;
            v43 = v59;
            *(_QWORD *)v46 -= 670809144LL;
            v46 += 8;
            v59 = v40;
            v49 = (unsigned int)(v49 - 1);
          }
          v59 = v60;
          v58 = v60;
          v46 = _InterlockedExchange64(&v58, (__int64)&v60);
          v58 = v60;
          v47 = v60;
          v59 = v31;
          v60 = v46 + 2147027783;
          *(_QWORD *)(v38 + v47) = v46 + 2147027783;
          *(_QWORD *)(v38 + v47) -= 2147027783LL;
        }
        if ( *(_QWORD *)(v47 + v31) != v46 )
        {
          v58 = v40;
          v60 = v46 ^ 0x79B5B2D1;
          *(_QWORD *)(v47 + v31) = v46 ^ 0x79B5B2D1;
          *(_QWORD *)(v47 + v31) ^= 0x79B5B2D1uLL;
        }
        v60 = v73;
        v59 = (__int64)&v61;
        __asm { jmp     qword ptr [rax] }
      }
      v31 = v31 - 3278449379LL + 3278449763LL;
      --v36;
    }
    while ( v36 );
    v63 = v32;
    v62 = v32;
    v31 = v32;
    _mm_pause();
  }
}

