// RVA 0x10aea58  size 170 B  kind function
// class -
// symbol sub_1E5DDCAEA58  category unclassified
// body is Hex-Rays output, unmodified: 010aea58.c
// RVA 0x10AEA58  EA 0x1E5DDCAEA58  size 170
// name sub_1E5DDCAEA58
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDCAEA58(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19,
        __int64 a20,
        __int64 a21,
        __int64 a22,
        __int64 a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        __int64 a29,
        __int64 a30,
        __int64 a31,
        __int64 a32,
        __int64 a33,
        __int64 a34,
        __int64 a35,
        __int64 a36,
        __int64 a37,
        __int64 a38,
        __int64 a39,
        __int64 a40,
        __int64 a41,
        __int64 a42)
{
  __int64 v42; // r15
  void *v43; // rcx
  __int64 v44; // r8
  unsigned int v45; // r9d
  __int64 v46; // rcx
  _QWORD *v47; // rsi
  unsigned __int64 v48; // rdi
  unsigned __int64 v49; // r8
  __int64 v50; // r8
  int v51; // edi
  __int64 v52; // rax
  __int64 v53; // rcx
  struct _TEB *v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rax
  __int64 v57; // r11
  __int64 v58; // rax
  __int64 v59; // rbx
  __int64 v60; // rdx
  __int64 v61; // r11
  __int64 i; // rdx
  __int64 v63; // rbx
  int v64; // ebx
  __int64 v65; // rax
  __int64 v66; // rdi
  __int64 v67; // r10
  __int64 v68; // r11
  __int64 v69; // r12
  __int64 v70; // r14
  __int64 v71; // r15
  __int64 v72; // rbx
  _BYTE *v73; // rbx
  void *v74; // [rsp-138h] [rbp-148h] BYREF
  __int64 v75; // [rsp-130h] [rbp-140h]
  _QWORD v76[5]; // [rsp-128h] [rbp-138h] BYREF
  __int64 v77; // [rsp-100h] [rbp-110h] BYREF
  __int64 v78; // [rsp-F8h] [rbp-108h]
  __int64 v79; // [rsp-F0h] [rbp-100h]
  _QWORD *v80; // [rsp-E0h] [rbp-F0h] BYREF
  __int64 v81; // [rsp-D8h] [rbp-E8h]
  __int64 v82; // [rsp-D0h] [rbp-E0h]
  __int64 v83; // [rsp-C8h] [rbp-D8h]
  __int64 v84; // [rsp-B8h] [rbp-C8h]
  __int64 v85; // [rsp-A8h] [rbp-B8h]
  _QWORD *v86; // [rsp-87h] [rbp-97h] BYREF
  __int64 v87; // [rsp-7Fh] [rbp-8Fh]
  __int64 v88; // [rsp-77h] [rbp-87h] BYREF
  __int64 v89; // [rsp-6Fh] [rbp-7Fh] BYREF
  __int64 v90; // [rsp-67h] [rbp-77h] BYREF
  __int64 v91; // [rsp-5Fh] [rbp-6Fh] BYREF
  __int64 v92; // [rsp-57h] [rbp-67h] BYREF
  _BYTE v93[79]; // [rsp-4Fh] [rbp-5Fh] BYREF
  __int128 v94; // [rsp+0h] [rbp-10h] BYREF
  _BYTE *vars0; // [rsp+10h] [rbp+0h] OVERLAPPED BYREF
  void *retaddr; // [rsp+18h] [rbp+8h]
  _BYTE v97[9]; // [rsp+20h] [rbp+10h] BYREF
  __int64 v98; // [rsp+30h] [rbp+20h]

  v72 = *((_QWORD *)&v94 + 1);
  _InterlockedExchange64((volatile __int64 *)&v94, (__int64)&vars0);
  *(_QWORD *)v97 = v65;
  v98 = v72;
  *(_QWORD *)&v94 = vars0;
  v73 = vars0;
  *((_QWORD *)&v94 + 1) = v97;
  vars0 = v97;
  *(_QWORD *)&v93[71] = 3434834;
  v83 = 0x1E5DD9A5586LL;
  v82 = a2;
  v81 = 2080086085;
  v80 = (_QWORD *)v71;
  v42 = _InterlockedExchange64((volatile __int64 *)&v80, (__int64)&v80);
  v82 = (__int64)v73;
  v81 = (__int64)v73;
  v80 = &vars0;
  v79 = v66;
  v78 = 536861547;
  v77 = a1;
  v43 = (void *)_InterlockedExchange64(&v77, (__int64)&v77);
  v79 = v42;
  v78 = 1588324164;
  v77 = a2;
  _InterlockedExchange64(&v77, (__int64)&v77);
  v76[4] = v68;
  v76[3] = v67;
  v76[2] = a4;
  v76[1] = a3;
  v44 = (__int64)v43;
  v76[0] = v85;
  v75 = v85;
  v45 = v85;
  v74 = v43;
  _InterlockedExchange64((volatile __int64 *)&v74, (__int64)v76);
  v75 = v84;
  v46 = v84;
  v74 = retaddr;
  v84 = _InterlockedExchange64((volatile __int64 *)&v74, (__int64)v76);
  v74 = (void *)(v46 - 0x133E44D83LL + 0x133CBD0B1LL);
  v47 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&v74, (__int64)&v74);
  v90 = v66;
  v48 = v66 ^ (unsigned __int64)&v90;
  v90 ^= v48;
  v92 = v90 ^ v48;
  v91 = v68;
  v90 = v44;
  v49 = v44 ^ (unsigned __int64)&v92;
  v90 ^= v49;
  v50 = v90 ^ v49;
  while ( 1 )
  {
    v90 = v70;
    v89 = v68;
    v51 = 32;
    do
    {
      v52 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)((char *)&a24 + 5), 1, 0);
      if ( !(_DWORD)v52 )
      {
        v89 = (__int64)&v92;
        v53 = v91;
        v90 = v52;
        _InterlockedExchange64(&v90, (__int64)&v92);
        v89 = v42;
        v90 = (__int64)&vars0;
        _InterlockedExchange64(&v90, (__int64)&vars0);
        *(__int64 *)((char *)&a19 + 5) = v53;
        v88 = v53 - 0x172252763LL + 0x172E11763LL;
        *(__int64 *)((char *)&a22 + 1) = v88;
        v89 = 1336860351;
        v91 = v50;
        v90 = 1071050447;
        v54 = NtCurrentTeb();
        if ( &vars0 == v47 )
        {
          v89 = (__int64)&vars0;
          v91 = v45 | ((_QWORD)v54 << 32);
          v90 = 12623540;
          v91 ^= 0x7D66ACF4uLL;
          *(_QWORD *)(v53 + 12623540) = v91;
          *(_QWORD *)(v53 + 12623540) ^= 0x7D66ACF4uLL;
          v90 = 12623540;
          v91 = (v53 + 12623540) ^ 0x72DF3CC1;
          *(__int64 *)((char *)&a35 + 2) = v53 + 12623540;
        }
        v91 = v53;
        v55 = _InterlockedExchange64(&v91, (__int64)&v91);
        *(_QWORD *)&v97[1] = v50;
        v92 = *(_QWORD *)((char *)&v94 + 1);
        v90 = (__int64)v47;
        *(__int64 *)((char *)&a34 + 2) = *(_QWORD *)((char *)&v94 + 1);
        v91 = (__int64)&vars0;
        _InterlockedExchange64(&v91, (__int64)&vars0);
        v92 = *(__int64 *)((char *)&a5 + 1);
        v56 = *(__int64 *)((char *)&a5 + 1);
        v91 = v68;
        v57 = _InterlockedExchange64(&v91, (__int64)v93);
        v91 = v50;
        *(__int64 *)((char *)&a42 + 4) = v55 + v56;
        v90 = v69;
        _InterlockedExchange64(&v90, (__int64)&v92);
        v58 = v55 - 0x13F09C712LL + 0x13FDED132LL;
        v90 = (__int64)v47;
        v88 = v42;
        v87 = 348;
        v86 = (_QWORD *)v50;
        v89 = 2063468017;
        v59 = 157;
        v90 = *(_QWORD *)((char *)v47 + 157);
        v90 -= 2104900784;
        v60 = v90;
        v89 = v57;
        v61 = _InterlockedExchange64(&v89, (__int64)&v91);
        for ( i = v60 + 2104900784; i != v58 && &vars0 != v47; i = v89 + 703060967 )
        {
          _mm_pause();
          v89 = *(_QWORD *)((char *)v47 + 157);
          v88 = v50;
          v89 -= 703060967;
        }
        if ( i != v58 )
        {
          v89 = 157;
          v63 = 192;
          v86 = v47;
          v87 = v55 - 0x13F09C712LL + 0x13FDED132LL;
          v88 = v87;
          while ( v63 )
          {
            v87 = v63;
            v86 = (_QWORD *)v50;
            *(_QWORD *)v58 += v55;
            v64 = v87;
            v87 = v58 + 8;
            v86 = (_QWORD *)v50;
            v63 = (unsigned int)(v64 - 1);
            v58 += 8;
          }
          v87 = v88;
          v58 = v88;
          v86 = (_QWORD *)v61;
          _InterlockedExchange64((volatile __int64 *)&v86, (__int64)&v88);
          v87 = v88;
          v59 = v88;
          v86 = (_QWORD *)v70;
          _InterlockedExchange64((volatile __int64 *)&v86, (__int64)&v88);
          v86 = (_QWORD *)v58;
          v87 = v58;
          *(_QWORD *)((char *)v47 + v59) = v58;
        }
        if ( *(_BYTE **)((char *)&vars0 + v59) != (_BYTE *)v58 )
        {
          v87 = v55;
          v86 = (_QWORD *)(v58 ^ 0x2FE26D77);
          *(_BYTE **)((char *)&vars0 + v59) = (_BYTE *)v58;
        }
        v87 = *(__int64 *)((char *)&vars0 + 1);
        v86 = *(_BYTE **)((char *)&vars0 + 1);
        __asm { jmp     qword ptr [rax] }
      }
      --v51;
    }
    while ( v51 );
    v90 = (__int64)v47;
    v89 = (__int64)v47;
    _mm_pause();
  }
}

