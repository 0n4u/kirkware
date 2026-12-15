// RVA 0x10a8c38  size 192 B  kind function
// class -
// symbol sub_1E5DDCA8C38  category unclassified
// body is Hex-Rays output, unmodified: 010a8c38.c
// RVA 0x10A8C38  EA 0x1E5DDCA8C38  size 192
// name sub_1E5DDCA8C38
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
// positive sp value has been detected, the output may be wrong!
void __fastcall sub_1E5DDCA8C38(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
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
  __int64 v43; // rcx
  __int64 v44; // r8
  unsigned int v45; // r9d
  __int64 v46; // rcx
  __int64 *v47; // rsi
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
  __int64 v73; // rbp
  __int64 v74; // r13
  __int64 v75; // rbp
  __int64 v76; // rbx
  __int64 v77; // [rsp-148h] [rbp-158h] BYREF
  __int64 v78; // [rsp-140h] [rbp-150h]
  _QWORD v79[5]; // [rsp-138h] [rbp-148h] BYREF
  __int64 v80; // [rsp-110h] [rbp-120h] BYREF
  __int64 v81; // [rsp-108h] [rbp-118h]
  __int64 v82; // [rsp-100h] [rbp-110h]
  __int64 *v83; // [rsp-F0h] [rbp-100h] BYREF
  __int64 v84; // [rsp-E8h] [rbp-F8h]
  __int64 v85; // [rsp-E0h] [rbp-F0h]
  __int64 v86; // [rsp-D8h] [rbp-E8h]
  __int64 v87; // [rsp-C8h] [rbp-D8h]
  __int64 v88; // [rsp-B8h] [rbp-C8h]
  __int64 v89; // [rsp-97h] [rbp-A7h] BYREF
  __int64 v90; // [rsp-8Fh] [rbp-9Fh]
  __int64 v91; // [rsp-87h] [rbp-97h] BYREF
  __int64 v92; // [rsp-7Fh] [rbp-8Fh] BYREF
  __int64 v93; // [rsp-77h] [rbp-87h] BYREF
  __int64 v94; // [rsp-6Fh] [rbp-7Fh] BYREF
  __int64 v95; // [rsp-67h] [rbp-77h] BYREF
  _BYTE v96[79]; // [rsp-5Fh] [rbp-6Fh] BYREF
  char v97; // [rsp-10h] [rbp-20h] BYREF
  _BYTE v98[15]; // [rsp-Fh] [rbp-1Fh]
  __int128 v99; // [rsp+0h] [rbp-10h] BYREF
  __int64 vars0; // [rsp+10h] [rbp+0h] OVERLAPPED BYREF
  __int64 v101; // [rsp+20h] [rbp+10h] BYREF
  _BYTE v102[9]; // [rsp+30h] [rbp+20h]

  LOBYTE(v65) = v65 ^ 0x24;
  v72 = *(_QWORD *)&v98[7];
  v73 = _InterlockedExchange64((volatile __int64 *)&v97, (__int64)&v99);
  *(_QWORD *)&v98[7] = 1342058194;
  v74 = _InterlockedExchange64((volatile __int64 *)&v97, (__int64)&v97);
  *(_QWORD *)&v98[7] = v65;
  *(_QWORD *)&v99 = v73;
  v75 = _InterlockedExchange64((volatile __int64 *)&v99, (__int64)&v99);
  *(_QWORD *)v102 = v72;
  *((_QWORD *)&v99 + 1) = vars0;
  *(_QWORD *)&v99 = vars0;
  v76 = vars0;
  vars0 = v75;
  _InterlockedExchange64(&vars0, (__int64)&v101);
  *(_QWORD *)&v96[71] = 3434834;
  v86 = 0x1E5DD9A5586LL;
  v85 = a2;
  v84 = 2080086085;
  v83 = (__int64 *)v71;
  v42 = _InterlockedExchange64((volatile __int64 *)&v83, (__int64)&v83);
  v85 = v76;
  v84 = v76;
  v83 = &vars0;
  v82 = v66;
  v81 = 536861547;
  v80 = a1;
  v43 = _InterlockedExchange64(&v80, (__int64)&v80);
  v82 = v42;
  v81 = 1588324164;
  v80 = a2;
  _InterlockedExchange64(&v80, (__int64)&v80);
  v81 = v74;
  v79[4] = v68;
  v79[3] = v67;
  v79[2] = a4;
  v79[1] = a3;
  v44 = v43;
  v79[0] = v88;
  v78 = v88;
  v45 = v88;
  v77 = v43;
  _InterlockedExchange64(&v77, (__int64)v79);
  v78 = v87;
  v46 = v87;
  v77 = v65;
  v87 = _InterlockedExchange64(&v77, (__int64)v79);
  v77 = v46 - 0x133E44D83LL + 0x133CBD0B1LL;
  v47 = (__int64 *)_InterlockedExchange64(&v77, (__int64)&v77);
  v93 = v66;
  v48 = v66 ^ (unsigned __int64)&v93;
  v93 ^= v48;
  v95 = v93 ^ v48;
  v94 = v68;
  v93 = v44;
  v49 = v44 ^ (unsigned __int64)&v95;
  v93 ^= v49;
  v50 = v93 ^ v49;
  while ( 1 )
  {
    v93 = v70;
    v92 = v68;
    v51 = 32;
    do
    {
      v52 = (unsigned int)_InterlockedCompareExchange((volatile signed __int32 *)((char *)&a24 + 5), 1, 0);
      if ( !(_DWORD)v52 )
      {
        v92 = (__int64)&v95;
        v53 = v94;
        v93 = v52;
        _InterlockedExchange64(&v93, (__int64)&v95);
        v92 = v42;
        v93 = (__int64)&vars0;
        _InterlockedExchange64(&v93, (__int64)&vars0);
        *(__int64 *)((char *)&a19 + 5) = v53;
        v91 = v53 - 0x172252763LL + 0x172E11763LL;
        *(__int64 *)((char *)&a22 + 1) = v91;
        v92 = 1336860351;
        v94 = v50;
        v93 = 1071050447;
        v54 = NtCurrentTeb();
        if ( &vars0 == v47 )
        {
          v92 = (__int64)&vars0;
          v94 = v45 | ((_QWORD)v54 << 32);
          v93 = 12623540;
          v94 ^= 0x7D66ACF4uLL;
          *(_QWORD *)(v53 + 12623540) = v94;
          *(_QWORD *)(v53 + 12623540) ^= 0x7D66ACF4uLL;
          v93 = 12623540;
          v94 = (v53 + 12623540) ^ 0x72DF3CC1;
          *(__int64 *)((char *)&a35 + 2) = v53 + 12623540;
        }
        v94 = v53;
        v55 = _InterlockedExchange64(&v94, (__int64)&v94);
        *(__int64 *)((char *)&vars0 + 1) = v50;
        v95 = *(_QWORD *)v98;
        v93 = (__int64)v47;
        *(__int64 *)((char *)&a34 + 2) = *(_QWORD *)v98;
        v94 = (__int64)&vars0;
        _InterlockedExchange64(&v94, (__int64)&vars0);
        v95 = *(_QWORD *)&v102[1];
        v56 = *(_QWORD *)&v102[1];
        v94 = v68;
        v57 = _InterlockedExchange64(&v94, (__int64)v96);
        v94 = v50;
        *(__int64 *)((char *)&a42 + 4) = v55 + v56;
        v93 = v69;
        _InterlockedExchange64(&v93, (__int64)&v95);
        v58 = v55 - 0x13F09C712LL + 0x13FDED132LL;
        v93 = (__int64)v47;
        v91 = v42;
        v90 = 348;
        v89 = v50;
        v92 = 2063468017;
        v59 = 157;
        v93 = *(__int64 *)((char *)v47 + 157);
        v93 -= 2104900784;
        v60 = v93;
        v92 = v57;
        v61 = _InterlockedExchange64(&v92, (__int64)&v94);
        for ( i = v60 + 2104900784; i != v58 && &vars0 != v47; i = v92 + 703060967 )
        {
          _mm_pause();
          v92 = *(__int64 *)((char *)v47 + 157);
          v91 = v50;
          v92 -= 703060967;
        }
        if ( i != v58 )
        {
          v92 = 157;
          v63 = 192;
          v89 = (__int64)v47;
          v90 = v55 - 0x13F09C712LL + 0x13FDED132LL;
          v91 = v90;
          while ( v63 )
          {
            v90 = v63;
            v89 = v50;
            *(_QWORD *)v58 += v55;
            v64 = v90;
            v90 = v58 + 8;
            v89 = v50;
            v63 = (unsigned int)(v64 - 1);
            v58 += 8;
          }
          v90 = v91;
          v58 = v91;
          v89 = v61;
          _InterlockedExchange64(&v89, (__int64)&v91);
          v90 = v91;
          v59 = v91;
          v89 = v70;
          _InterlockedExchange64(&v89, (__int64)&v91);
          v89 = v58;
          v90 = v58;
          *(__int64 *)((char *)v47 + v59) = v58;
        }
        if ( *(__int64 *)((char *)&vars0 + v59) != v58 )
        {
          v90 = v55;
          v89 = v58 ^ 0x2FE26D77;
          *(__int64 *)((char *)&vars0 + v59) = v58;
        }
        v90 = *(_QWORD *)((char *)&v99 + 1);
        v89 = *(_QWORD *)((char *)&v99 + 1);
        __asm { jmp     qword ptr [rax] }
      }
      --v51;
    }
    while ( v51 );
    v93 = (__int64)v47;
    v92 = (__int64)v47;
    _mm_pause();
  }
}

