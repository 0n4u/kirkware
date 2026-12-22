// RVA 0x5699a0  size 730 B  kind function
// class -
// symbol sub_1E5DD1699A0  category unknown
// body is Hex-Rays output, unmodified: 005699a0.c
// RVA 0x5699A0  EA 0x1E5DD1699A0  size 730
// name sub_1E5DD1699A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
float __fastcall sub_1E5DD1699A0(double _XMM0_8)
{
  int v1; // eax
  double v2; // xmm5_8
  double v3; // r9
  __m128d v4; // xmm2
  __m128d v5; // xmm4
  double v6; // xmm1_8
  __m128i v7; // xmm4
  double v8; // xmm0_8
  unsigned __int64 v9; // r10
  __int64 v10; // rcx
  __m128i v11; // xmm0
  __int64 v12; // r8
  __int64 v13; // r11
  unsigned __int64 v14; // r9
  __int64 v15; // r10
  unsigned __int128 v16; // kr20_16
  unsigned __int64 v17; // rdx
  bool v18; // cf
  unsigned __int64 v19; // r10
  __int64 v20; // r11
  __int64 v21; // rcx
  __int64 v22; // r11
  __int64 v23; // rcx
  int v25; // eax
  unsigned __int64 v60; // rcx
  unsigned __int64 v61; // r11
  unsigned __int64 v63; // rax
  __int64 v64; // rcx
  __int128 v67; // kr00_16
  unsigned __int64 v68; // r8
  unsigned __int64 v69; // r11
  unsigned __int64 v71; // r9
  __int64 v72; // r10
  unsigned __int64 v73; // r10
  unsigned __int64 v74; // rdx
  bool v75; // cf
  unsigned __int64 v76; // rax
  unsigned __int64 v78; // r10
  unsigned __int64 v79; // r11
  bool v80; // zf
  __int64 v81; // rcx
  __int64 v82; // r11
  __int64 v83; // rcx

  if ( !dword_1E5DD3E62B4 )
  {
    v1 = _mm_cvtsi128_si32(*(__m128i *)&_XMM0_8) & 0x7FFFFFFF;
    if ( (unsigned int)v1 < 0x7F800000 )
    {
      v2 = *(float *)&_XMM0_8;
      v3 = fabs(*(float *)&_XMM0_8);
      if ( v1 <= 1061752795 )
      {
        if ( v1 >= 956301312 )
        {
          _XMM0_8 = v2
                  + v2
                  * v2
                  * v2
                  * ((-0.01720324804714817 * (v2 * v2) + 0.3852960712639954)
                   / ((0.01844239256901656 * (v2 * v2) + -0.5139650547885454) * (v2 * v2) + 1.155888214346884));
        }
        else
        {
          if ( v1 < 838860800 )
            return *(float *)&_XMM0_8;
          _XMM0_8 = v2 * v2 * v2 * 0.3333333333333333 + v2;
        }
        *(float *)&_XMM0_8 = _XMM0_8;
        return *(float *)&_XMM0_8;
      }
      if ( *(__int64 *)&v3 >= 0x4160000000000000LL )
      {
        v9 = 134 - ((unsigned __int64)((*(_QWORD *)&v3 >> 52) - 1023LL) >> 3);
        v10 = *(_QWORD *)&v3 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL;
        v11 = _mm_loadu_si128((const __m128i *)((char *)&unk_1E5DD287C80 + v9 + 8));
        v12 = v10 * *(_QWORD *)((char *)&unk_1E5DD287C80 + v9);
        v13 = ((*(_QWORD *)&v3 >> 52) - 1023LL) & 7;
        v16 = __PAIR128__(
                v10 * _mm_srli_si128(v11, 8).m128i_u64[0],
                ((unsigned __int64)v10 * (unsigned __int128)*(unsigned __int64 *)((char *)&unk_1E5DD287C80 + v9)) >> 64)
            + (unsigned __int64)v10 * (unsigned __int128)v11.m128i_u64[0];
        v15 = *((_QWORD *)&v16 + 1);
        v14 = v16;
        v17 = 0;
        v18 = __CFSHR__(*((_QWORD *)&v16 + 1), 54 - v13);
        if ( v18 )
        {
          v15 = ~*((_QWORD *)&v16 + 1);
          v14 = ~(_QWORD)v16;
          v12 = ~v12;
          v17 = 0x8000000000000000uLL;
        }
        v7 = _mm_cvtsi32_si128((v18 + (unsigned __int8)(*((_QWORD *)&v16 + 1) >> (54 - (unsigned __int8)v13))) & 3);
        v19 = (unsigned __int64)(v15 << ((unsigned __int8)v13 + 10)) >> ((unsigned __int8)v13 + 10);
        v20 = v13 - 54;
        v80 = !_BitScanReverse64((unsigned __int64 *)&v21, v19);
        if ( v80 )
        {
          v19 = v14;
          v14 = v12;
          _BitScanReverse64((unsigned __int64 *)&v21, v19);
          v20 -= 64;
        }
        v22 = v21 + v20;
        v23 = v21 - 52;
        if ( v23 < 0 )
        {
          v19 = (v14 >> ((unsigned __int8)v23 + 64)) | (v19 << -(char)v23);
        }
        else if ( v23 )
        {
          v19 >>= v23;
        }
        v8 = COERCE_DOUBLE(((v22 + 1023) << 52) | v17 | v19 & 0xFFEFFFFFFFFFFFFFuLL) * 1.570796326794897;
      }
      else
      {
        v4.m128d_f64[1] = 0.6366197723675814;
        v4.m128d_f64[0] = 0.6366197723675814 * fabs(v3) + 0.5;
        v5 = (__m128d)_mm_cvttpd_epi32(v4);
        v6 = _mm_cvtepi32_pd((__m128i)v5).m128d_f64[0];
        v7 = (__m128i)_mm_and_pd(v5, (__m128d)xmmword_1E5DD2859E0);
        v8 = v3 - v6 * 1.570796326734126 - v6 * 6.077100506506192e-11;
      }
      _XMM0_8 = v8
              + v8
              * v8
              * v8
              * ((-0.01720324804714817 * (v8 * v8) + 0.3852960712639954)
               / ((0.01844239256901656 * (v8 * v8) + -0.5139650547885454) * (v8 * v8) + 1.155888214346884));
      if ( (_mm_cvtsi128_si32(v7) & 1) == 1 )
        _XMM0_8 = -1.0 / _XMM0_8;
      *(float *)&_XMM0_8 = COERCE_DOUBLE(*(_QWORD *)&_XMM0_8 ^ *(_QWORD *)&v2 & 0x8000000000000000uLL);
      return *(float *)&_XMM0_8;
    }
LABEL_24:
    sub_1E5DD16AB10();
    return *(float *)&_XMM0_8;
  }
  __asm { vmovd   eax, xmm0 }
  v25 = _EAX & 0x7FFFFFFF;
  if ( (unsigned int)v25 >= 0x7F800000 )
    goto LABEL_24;
  __asm
  {
    vcvtss2sd xmm5, xmm0, xmm0
    vmovq   r9, xmm5
  }
  _R9 = _R9 & 0x7FFFFFFFFFFFFFFFLL;
  if ( v25 <= 1061752795 )
  {
    if ( v25 >= 956301312 )
    {
      __asm
      {
        vmovsd  xmm0, xmm5, xmm5
        vmulsd  xmm1, xmm0, xmm0
        vmovsd  xmm3, cs:qword_1E5DD285A18
        vfmadd213sd xmm3, xmm1, cs:qword_1E5DD285A10
        vmovsd  xmm2, cs:qword_1E5DD285A30
        vfmadd213sd xmm2, xmm1, cs:qword_1E5DD285A28
        vfmadd213sd xmm2, xmm1, cs:qword_1E5DD285A20
        vdivsd  xmm3, xmm3, xmm2
        vmulsd  xmm1, xmm1, xmm0
        vfmadd231sd xmm0, xmm1, xmm3
      }
    }
    else
    {
      if ( v25 < 838860800 )
      {
        __asm
        {
          vmulss  xmm1, xmm0, cs:dword_1E5DD285A98
          vaddss  xmm1, xmm1, cs:dword_1E5DD285AA8
        }
        return *(float *)&_XMM0_8;
      }
      __asm
      {
        vmulsd  xmm2, xmm5, xmm5
        vmulsd  xmm0, xmm2, xmm5
        vfmadd132sd xmm0, xmm5, cs:qword_1E5DD285A48
      }
    }
    __asm { vcvtsd2ss xmm0, xmm0, xmm0 }
    return *(float *)&_XMM0_8;
  }
  __asm { vmovq   xmm0, r9 }
  if ( _R9 >= 0x41E921FB40000000LL )
  {
    _R9 = &unk_1E5DD287C80;
    __asm { vmovq   r11, xmm0 }
    v60 = _R11;
    v61 = (_R11 >> 52) - 1023;
    _R10 = 134 - (v61 >> 3);
    v63 = *(_QWORD *)((char *)&unk_1E5DD287C80 + _R10);
    v64 = v60 & 0xFFFFFFFFFFFFFLL | 0x10000000000000LL;
    _R10 += 8;
    __asm { vmovdqu xmm0, xmmword ptr [r9+r10] }
    v67 = v63;
    _RAX = (unsigned __int64)v64 * (unsigned __int128)v63;
    v68 = _RAX;
    __asm { vmovq   rax, xmm0 }
    v69 = v61 & 7;
    __asm { vpsrldq xmm0, xmm0, 8 }
    v72 = (*((unsigned __int64 *)&_RAX + 1) + (unsigned __int64)v64 * (unsigned __int128)(unsigned __int64)_RAX) >> 64;
    v71 = (__PAIR128__(v64, v64) * v67) >> 64;
    __asm { vmovq   rax, xmm0 }
    v73 = v64 * _RAX + v72;
    v74 = 0;
    v75 = __CFSHR__(v73, 54 - v69);
    v76 = v73 >> (54 - (unsigned __int8)v69);
    if ( v75 )
    {
      v73 = ~v73;
      v71 = ~v71;
      v68 = ~v68;
      v74 = 0x8000000000000000uLL;
    }
    _EAX = (v75 + (_BYTE)v76) & 3;
    __asm { vmovd   xmm4, eax }
    v78 = v73 << ((unsigned __int8)v69 + 10) >> ((unsigned __int8)v69 + 10);
    v79 = v69 - 54;
    v80 = !_BitScanReverse64((unsigned __int64 *)&v81, v78);
    if ( v80 )
    {
      v78 = v71;
      v71 = v68;
      _BitScanReverse64((unsigned __int64 *)&v81, v78);
      v79 -= 64LL;
    }
    v82 = v81 + v79;
    v83 = v81 - 52;
    if ( v83 < 0 )
    {
      v78 = (v71 >> ((unsigned __int8)v83 + 64)) | (v78 << -(char)v83);
    }
    else if ( v83 )
    {
      v78 >>= v83;
    }
    _R10 = ((v82 + 1023) << 52) | v74 | v78 & 0xFFEFFFFFFFFFFFFFuLL;
    __asm
    {
      vmovq   xmm0, r10
      vmulsd  xmm0, xmm0, cs:qword_1E5DD285A78
    }
  }
  else
  {
    __asm
    {
      vandpd  xmm1, xmm0, cs:xmmword_1E5DD2859C0
      vmovapd xmm2, cs:xmmword_1E5DD2859D0
      vfmadd213sd xmm2, xmm1, cs:qword_1E5DD285A60
      vcvttpd2dq xmm2, xmm2
      vpmovsxdq xmm1, xmm2
      vandpd  xmm4, xmm1, cs:xmmword_1E5DD2859E0
      vshufps xmm1, xmm1, xmm1, 8
      vcvtdq2pd xmm1, xmm1
      vmovdqa xmm2, xmm0
      vfnmadd231sd xmm2, xmm1, cs:qword_1E5DD285A68
      vmulsd  xmm3, xmm1, cs:qword_1E5DD285A70
      vsubsd  xmm0, xmm2, xmm3
      vsubsd  xmm2, xmm2, xmm0
      vsubsd  xmm1, xmm2, xmm3
    }
  }
  __asm
  {
    vandpd  xmm2, xmm4, cs:xmmword_1E5DD2859F0
    vmovd   eax, xmm2
    vmulsd  xmm1, xmm0, xmm0
    vmovsd  xmm3, cs:qword_1E5DD285A18
    vfmadd213sd xmm3, xmm1, cs:qword_1E5DD285A10
    vmovsd  xmm2, cs:qword_1E5DD285A30
    vfmadd213sd xmm2, xmm1, cs:qword_1E5DD285A28
    vfmadd213sd xmm2, xmm1, cs:qword_1E5DD285A20
    vdivsd  xmm3, xmm3, xmm2
    vmulsd  xmm1, xmm1, xmm0
    vfmadd231sd xmm0, xmm1, xmm3
  }
  if ( _EAX == 1 )
  {
    __asm
    {
      vmovq   xmm3, cs:qword_1E5DD285A80
      vdivsd  xmm0, xmm3, xmm0
    }
  }
  __asm
  {
    vandpd  xmm5, xmm5, cs:xmmword_1E5DD285A00
    vxorpd  xmm0, xmm0, xmm5
    vcvtsd2ss xmm0, xmm0, xmm0
  }
  return *(float *)&_XMM0_8;
}

