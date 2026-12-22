// RVA 0x569290  size 845 B  kind function
// class -
// symbol sub_1E5DD169290  category unknown
// body is Hex-Rays output, unmodified: 00569290.c
// RVA 0x569290  EA 0x1E5DD169290  size 845
// name sub_1E5DD169290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
int __fastcall sub_1E5DD169290(double _XMM0_8)
{
  __int64 v2; // rax
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r11
  unsigned __int64 v39; // rax
  __int64 v40; // rcx
  __int128 v43; // kr00_16
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // r11
  unsigned __int64 v47; // r9
  __int64 v48; // r10
  unsigned __int64 v49; // r10
  unsigned __int64 v50; // rdx
  bool v51; // cf
  unsigned __int64 v52; // rax
  unsigned __int64 v54; // r10
  unsigned __int64 v55; // r11
  __int64 v57; // rcx
  __int64 v58; // r11
  __int64 v59; // rcx

  if ( !dword_1E5DD3E62B4 )
  {
    LODWORD(v2) = sub_1E5DD168F20(_XMM0_8);
    return v2;
  }
  __asm { vmovd   eax, xmm0 }
  LODWORD(v2) = _EAX & 0x7FFFFFFF;
  if ( (unsigned int)v2 >= 0x7F800000 )
  {
    LODWORD(v2) = sub_1E5DD16AA80();
    return v2;
  }
  __asm
  {
    vcvtss2sd xmm5, xmm0, xmm0
    vmovq   r9, xmm5
  }
  _R9 = _R9 & 0x7FFFFFFFFFFFFFFFLL;
  if ( (int)v2 > 1061752795 )
  {
    __asm { vmovq   xmm0, r9 }
    if ( (int)v2 >= 1266680918 )
    {
      _R9 = &unk_1E5DD287C80;
      __asm { vmovq   r11, xmm0 }
      v36 = _R11;
      v37 = (_R11 >> 52) - 1023;
      _R10 = 134 - (v37 >> 3);
      v39 = *(_QWORD *)((char *)&unk_1E5DD287C80 + _R10);
      v40 = v36 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL;
      _R10 += 8;
      __asm { vmovdqu xmm0, xmmword ptr [r9+r10] }
      v43 = v39;
      _RAX = (unsigned __int64)v40 * (unsigned __int128)v39;
      v44 = _RAX;
      __asm { vmovq   rax, xmm0 }
      v45 = v37 & 7;
      _XMM0 = _mm_srli_si128(_XMM0, 8);
      v48 = (*((unsigned __int64 *)&_RAX + 1) + (unsigned __int64)v40 * (unsigned __int128)(unsigned __int64)_RAX) >> 64;
      v47 = (__PAIR128__(v40, v40) * v43) >> 64;
      __asm { vmovq   rax, xmm0 }
      v49 = v40 * _RAX + v48;
      v50 = 0;
      v51 = __CFSHR__(v49, 54 - v45);
      v52 = v49 >> (54 - (unsigned __int8)v45);
      if ( v51 )
      {
        v49 = ~v49;
        v47 = ~v47;
        v44 = ~v44;
        v50 = 0x8000000000000000uLL;
      }
      _EAX = (v51 + (_BYTE)v52) & 3;
      __asm { vmovd   xmm4, eax }
      v54 = v49 << ((unsigned __int8)v45 + 10) >> ((unsigned __int8)v45 + 10);
      v55 = v45 - 54;
      if ( !_BitScanReverse64((unsigned __int64 *)&v57, v54) )
      {
        v54 = v47;
        v47 = v44;
        _BitScanReverse64((unsigned __int64 *)&v57, v54);
        v55 -= 64LL;
      }
      v58 = v57 + v55;
      v59 = v57 - 52;
      if ( v59 < 0 )
      {
        v54 = (v47 >> ((unsigned __int8)v59 + 64)) | (v54 << -(char)v59);
      }
      else if ( v59 )
      {
        v54 >>= v59;
      }
      _R10 = ((v58 + 1023) << 52) | v50 | v54 & 0xFFEFFFFFFFFFFFFFuLL;
      __asm
      {
        vmovq   xmm0, r10
        vmulsd  xmm0, xmm0, cs:qword_1E5DD285950
      }
    }
    else
    {
      __asm
      {
        vmovapd xmm1, xmm0
        vmovapd xmm2, cs:xmmword_1E5DD2858D0
        vfmadd213sd xmm2, xmm1, cs:qword_1E5DD2858C0
        vcvttpd2dq xmm2, xmm2
        vpmovsxdq xmm1, xmm2
        vandpd  xmm4, xmm1, cs:xmmword_1E5DD2858B0
        vshufps xmm1, xmm1, xmm1, 8
        vcvtdq2pd xmm1, xmm1
        vmovdqa xmm2, xmm0
        vfnmadd231sd xmm2, xmm1, cs:qword_1E5DD2858E0
        vmulsd  xmm3, xmm1, cs:qword_1E5DD285900
        vsubsd  xmm0, xmm2, xmm3
        vsubsd  xmm2, xmm2, xmm0
        vsubsd  xmm1, xmm2, xmm3
      }
    }
    __asm { vmovq   rax, xmm4 }
    v2 = _RAX & 1;
    if ( v2 == 1 )
    {
      __asm
      {
        vmovapd xmm2, cs:xmmword_1E5DD2858A0
        vmulsd  xmm3, xmm0, xmm0
        vfmadd231sd xmm2, xmm3, cs:qword_1E5DD2863D0
        vmovsd  xmm1, cs:qword_1E5DD2863E8
        vfmadd231sd xmm1, xmm3, cs:qword_1E5DD2863F0
        vfmadd213sd xmm1, xmm3, cs:qword_1E5DD2863E0
        vfmadd213sd xmm1, xmm3, cs:qword_1E5DD2863D8
        vmulsd  xmm3, xmm3, xmm3
        vmovdqa xmm0, xmm2
        vfmadd231sd xmm0, xmm1, xmm3
      }
    }
    else
    {
      __asm
      {
        vmovsd  xmm1, cs:qword_1E5DD286410
        vmulsd  xmm3, xmm0, xmm0
        vfmadd231sd xmm1, xmm3, cs:qword_1E5DD286418
        vfmadd213sd xmm1, xmm3, cs:qword_1E5DD286408
        vfmadd213sd xmm1, xmm3, cs:qword_1E5DD286400
        vmulsd  xmm3, xmm0, xmm3
        vfmadd231sd xmm0, xmm1, xmm3
      }
    }
    __asm
    {
      vpcmpeqq xmm2, xmm4, cs:xmmword_1E5DD285940
      vpcmpeqq xmm3, xmm4, cs:xmmword_1E5DD2858B0
      vorpd   xmm3, xmm2, xmm3
      vandnpd xmm3, xmm3, cs:xmmword_1E5DD285880
      vxorpd  xmm0, xmm0, xmm3
      vandnpd xmm1, xmm5, cs:xmmword_1E5DD285880
      vxorpd  xmm0, xmm1, xmm0
    }
    goto LABEL_24;
  }
  if ( (int)v2 >= 1006632960 )
  {
    __asm
    {
      vmovapd xmm0, xmm5
      vmovsd  xmm1, cs:qword_1E5DD286410
      vmulsd  xmm3, xmm0, xmm0
      vfmadd231sd xmm1, xmm3, cs:qword_1E5DD286418
      vfmadd213sd xmm1, xmm3, cs:qword_1E5DD286408
      vfmadd213sd xmm1, xmm3, cs:qword_1E5DD286400
      vmulsd  xmm3, xmm0, xmm3
      vfmadd231sd xmm0, xmm1, xmm3
    }
    goto LABEL_24;
  }
  if ( (int)v2 >= 956301312 )
  {
    __asm
    {
      vmulsd  xmm1, xmm5, xmm5
      vmulsd  xmm0, xmm1, xmm5
      vfnmadd132sd xmm0, xmm5, cs:qword_1E5DD2858F0
    }
LABEL_24:
    __asm { vcvtsd2ss xmm0, xmm0, xmm0 }
    return v2;
  }
  __asm
  {
    vmovapd xmm1, xmm0
    vmulss  xmm1, xmm0, cs:dword_1E5DD2859A0
    vaddss  xmm1, xmm1, cs:dword_1E5DD2859A8
  }
  return v2;
}

