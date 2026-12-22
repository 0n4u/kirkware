// RVA 0x32fe50  size 9943 B  kind function
// class -
// symbol sub_1E5DCF2FE50  category unclassified
// body is Hex-Rays output, unmodified: 0032fe50.c
// RVA 0x32FE50  EA 0x1E5DCF2FE50  size 9943
// name sub_1E5DCF2FE50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DCF2FE50(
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
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26)
{
  __int64 v26; // rbp
  __int64 v27; // rsi
  __int64 v28; // r10
  __int64 v29; // r11
  __int64 v30; // r12
  __int64 v31; // r13
  __int64 v32; // r14
  __int64 v33; // r15
  __int64 v34; // r12
  unsigned __int64 v35; // r11
  __int64 v36; // r11
  __int64 v37; // r8
  unsigned int v38; // r9d
  __int64 v39; // rbp
  __int64 v40; // rsi
  int v41; // edi
  __int64 v42; // rdi
  __int64 v43; // r10
  __int64 v44; // rcx
  __int64 v45; // rdx
  __int64 v46; // rbp
  __int64 v47; // rcx
  struct _TEB *v48; // rax
  __int64 v49; // rax
  __int64 v50; // r15
  __int64 v51; // r11
  __int64 v52; // rax
  _QWORD *v53; // rax
  __int64 v54; // rbx
  __int64 i; // rdx
  unsigned __int64 v56; // rcx
  __int64 v57; // rcx
  __int64 v58; // rbx
  __int64 v59; // r15
  __int64 v60; // rax
  __int64 v61; // r8
  unsigned __int64 v62; // kr00_8
  __int64 v63; // r9
  __int64 *v64; // rax
  __int64 v65; // r13
  __int64 *v66; // rbx
  __int64 v67; // rbx
  unsigned __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // r10
  _QWORD *v72; // [rsp+730h] [rbp-178h] BYREF
  _QWORD *v73; // [rsp+738h] [rbp-170h] BYREF
  __int64 v74; // [rsp+740h] [rbp-168h] BYREF
  __int64 v75; // [rsp+748h] [rbp-160h] BYREF
  __int64 v76; // [rsp+750h] [rbp-158h] BYREF
  __int64 v77; // [rsp+758h] [rbp-150h] BYREF
  __int64 v78; // [rsp+760h] [rbp-148h] BYREF
  __int64 v79; // [rsp+768h] [rbp-140h] BYREF
  _QWORD v80[4]; // [rsp+770h] [rbp-138h] BYREF
  __int64 v81; // [rsp+790h] [rbp-118h] BYREF
  __int64 v82; // [rsp+798h] [rbp-110h] BYREF
  __int64 v83; // [rsp+7A0h] [rbp-108h]
  __int64 v84; // [rsp+7A8h] [rbp-100h]
  __int64 v85; // [rsp+7B0h] [rbp-F8h]
  __int64 v86; // [rsp+7B8h] [rbp-F0h]
  __int64 v87; // [rsp+7C0h] [rbp-E8h]
  __int64 v88; // [rsp+7C8h] [rbp-E0h]
  __int64 v89; // [rsp+7D0h] [rbp-D8h] BYREF
  __int64 v90; // [rsp+7D8h] [rbp-D0h]
  __int64 v91; // [rsp+7E0h] [rbp-C8h]
  __int64 v92; // [rsp+7E8h] [rbp-C0h]
  __int64 v93; // [rsp+858h] [rbp-50h]
  __int64 v94; // [rsp+860h] [rbp-48h]
  __int64 v95; // [rsp+868h] [rbp-40h] BYREF
  __int64 v96; // [rsp+870h] [rbp-38h] BYREF
  __int64 v97; // [rsp+878h] [rbp-30h] BYREF
  __int64 v98; // [rsp+880h] [rbp-28h] BYREF
  __int64 *v99; // [rsp+888h] [rbp-20h]
  __int64 v100; // [rsp+890h] [rbp-18h]
  __int64 v101; // [rsp+898h] [rbp-10h]
  __int64 v102; // [rsp+8A0h] [rbp-8h]

  LODWORD(v92) = 0;
  v62 = __readeflags();
  v102 = v62;
  v101 = 183;
  v100 = 16263610;
  v99 = &v89;
  v98 = 402640353;
  v97 = a4;
  v63 = _InterlockedExchange64(&v97, (__int64)&v97);
  v98 = a1;
  v97 = v102;
  v64 = (__int64 *)v102;
  v96 = v31;
  v65 = _InterlockedExchange64(&v96, (__int64)&v98);
  v66 = v99;
  v99 = v64;
  v94 = a1;
  v101 = (__int64)v66;
  v67 = v97;
  v96 = a1;
  v68 = a1 ^ (unsigned __int64)&v98;
  v96 ^= v68;
  v69 = v96 ^ v68;
  v70 = v96;
  v95 = v28;
  v71 = _InterlockedExchange64(&v95, (__int64)&v97);
  v93 = v30;
  v94 = 3341943;
  v89 = 0x1E5DD995586LL;
  v88 = a2;
  v87 = v67;
  v86 = v67;
  v84 = v27;
  v83 = 1609999970;
  v82 = v30;
  v34 = _InterlockedExchange64(&v82, (__int64)&v82);
  v84 = 0;
  v83 = 1714039658;
  v82 = v26;
  _InterlockedExchange64(&v82, (__int64)&v82);
  v83 = v33;
  v81 = v29;
  v35 = v29 ^ (unsigned __int64)&v81;
  v81 ^= v35;
  v36 = v81 ^ v35;
  v82 = v65;
  v81 = v34;
  v80[3] = v36;
  v80[2] = v71;
  v80[1] = v63;
  v80[0] = a3;
  v37 = v69;
  v79 = v92;
  v38 = v92;
  v78 = a2;
  _InterlockedExchange64(&v78, (__int64)v80);
  v91 = v70;
  v39 = v90 - 14243206 + 12703924;
  v40 = v90 - 1510384886 + 1508845604;
  v78 = v90 - 14243206;
  v77 = 0;
  v74 = v67;
  v76 = 1;
  v75 = 384;
  while ( 1 )
  {
    v76 = v33;
    v74 = v40;
    v75 = v37;
    v41 = 32;
    do
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v39 + 205), 1, 0) )
      {
        v76 = v77;
        v42 = v77;
        v75 = v71;
        v43 = _InterlockedExchange64(&v75, (__int64)&v77);
        v44 = v77;
        *(_QWORD *)(v39 + 165) = v77;
        v45 = 1;
        v77 = v44;
        v75 = 1;
        v76 = v39;
        v46 = _InterlockedExchange64(&v76, (__int64)&v76);
        *(_QWORD *)(v46 + 185) = v44 - 2122495753 + 2134812425;
        v76 = v78;
        v47 = v78;
        v78 = v43;
        v77 = v42;
        v48 = NtCurrentTeb();
        if ( v46 == v40 )
        {
          v77 = v32;
          v78 = v43;
          v43 = _InterlockedExchange64(&v78, (__int64)&v78);
          *(_QWORD *)(v47 + 12623540) = v38 | ((_QWORD)v48 << 32);
          v79 = v36;
          v78 = v34;
          v77 = (__int64)&v78;
          v34 = _InterlockedExchange64(&v78, (__int64)v80);
          v48 = (struct _TEB *)(v47 + 12623540);
          v77 = 290;
          v76 = v46;
          v78 = v47 + 2158978115LL;
          v45 = 290;
          *(_QWORD *)(v46 + 290) = v47 + 2158978115LL;
          *(_QWORD *)(v46 + 290) -= 2146354575LL;
        }
        v90 = v37;
        v78 = v46;
        v77 = (__int64)v48;
        _InterlockedExchange64(&v77, (__int64)&v79);
        v77 = v85;
        v49 = v85;
        v76 = v33;
        v50 = _InterlockedExchange64(&v76, (__int64)&v78);
        v76 = v36;
        *(_QWORD *)(v46 + 282) = v49;
        v51 = v76;
        v76 = v92;
        v52 = v92;
        v75 = v43;
        _InterlockedExchange64(&v75, (__int64)&v77);
        *(_QWORD *)(v46 + 348) = v47 + v52;
        v53 = (_QWORD *)(v47 - 2129187503 + 2143149263);
        v75 = v50;
        v74 = v40;
        v73 = (_QWORD *)v51;
        v54 = 157;
        v75 = *(_QWORD *)(v40 + 157);
        v74 = v45;
        v73 = (_QWORD *)v34;
        v72 = (_QWORD *)v42;
        v75 ^= 0x3E7E990CuLL;
        for ( i = v75 ^ 0x3E7E990C; (_QWORD *)i != v53 && v46 != v40; i = v75 ^ 0x1D7EE4DD )
        {
          _mm_pause();
          v75 = *(_QWORD *)(v40 + 157);
          v74 = v51;
          v75 ^= 0x1D7EE4DDuLL;
        }
        if ( (_QWORD *)i != v53 )
        {
          v75 = v47;
          v56 = v47 ^ (unsigned __int64)&v75;
          v75 ^= v56;
          v57 = v75 ^ v56;
          v75 = 157;
          v72 = (_QWORD *)v40;
          v58 = 192;
          v73 = v53;
          v74 = (__int64)v53;
          while ( v58 )
          {
            *v53 += 1604764713LL;
            v73 = (_QWORD *)v50;
            v72 = (_QWORD *)v34;
            *v53 += v57;
            v59 = (__int64)v73;
            *v53++ -= 1604764713LL;
            v73 = (_QWORD *)v65;
            v58 = (unsigned int)(v58 - 1);
            v72 = (_QWORD *)v59;
            v50 = _InterlockedExchange64((volatile __int64 *)&v72, (__int64)&v74);
          }
          v73 = (_QWORD *)v74;
          v60 = v74;
          v72 = (_QWORD *)v37;
          v61 = _InterlockedExchange64((volatile __int64 *)&v72, (__int64)&v74);
          v72 = (_QWORD *)v42;
          _InterlockedExchange64((volatile __int64 *)&v72, (__int64)&v74);
          v72 = v73;
          v54 = (__int64)v73;
          v73 = (_QWORD *)v60;
          v53 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&v73, (__int64)&v73);
          v73 = (_QWORD *)v61;
          v74 = (__int64)v53;
          *(_QWORD *)(v40 + v54) = v53;
        }
        if ( *(_QWORD **)(v54 + v46) != v53 )
        {
          v73 = v53;
          v74 = (__int64)v53;
          *(_QWORD *)(v54 + v46) = v53;
        }
        v74 = v89;
        v73 = (_QWORD *)v89;
        __asm { jmp     qword ptr [rax] }
      }
      v39 += 384;
      --v41;
    }
    while ( v41 );
    v76 = v34;
    v39 = v40;
    v75 = v37;
    v37 = _InterlockedExchange64(&v75, (__int64)&v77);
    _mm_pause();
  }
}

