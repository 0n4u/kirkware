// RVA 0x568060  size 3766 B  kind function
// class -
// symbol sub_1E5DD168060  category unknown
// body is Hex-Rays output, unmodified: 00568060.c
// RVA 0x568060  EA 0x1E5DD168060  size 3766
// name sub_1E5DD168060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
int __fastcall sub_1E5DD168060(double _XMM0_8, unsigned __int64 _RDX, __int64 a3)
{
  __m128i v6; // xmm1
  int v7; // r9d
  int result; // eax
  unsigned __int64 v9; // rcx
  __m128i v11; // xmm2
  __int64 v12; // rax
  __m128i v13; // xmm2
  double v14; // xmm1_8
  float v16; // xmm2_4
  __m128d v17; // xmm6
  __m128d v18; // xmm2
  __m128i v19; // xmm1
  __m128d v20; // xmm4
  __m128i v21; // xmm2
  int v22; // r8d
  __int64 v23; // rdx
  int v24; // r10d
  bool v25; // sf
  bool v26; // cc
  __int64 v27; // r8
  unsigned int v28; // ecx
  float v29; // xmm2_4
  __int64 v30; // rcx
  int v31; // ecx
  int v32; // r8d
  int v37; // r9d
  int v59; // eax
  int v87; // r8d
  int v88; // r10d
  bool v89; // sf
  bool v90; // cc
  __int64 v91; // r8
  bool v92; // cf
  unsigned int v93; // ecx
  int v96; // et2
  int v103; // r8d
  bool v104; // cc
  unsigned int v105; // ecx
  int v106; // r8d
  unsigned int v178; // [rsp+40h] [rbp-28h]
  unsigned int v179; // [rsp+40h] [rbp-28h]
  unsigned int v180; // [rsp+40h] [rbp-28h]

  if ( dword_1E5DD3E62B4 )
  {
    __asm
    {
      vpunpckldq xmm1, xmm1, xmm0
      vpxor   xmm5, xmm5, xmm5
      vmovd   eax, xmm1
      vmovd   ecx, xmm0
    }
    v37 = _ECX;
    result = _EAX & 0x7FFFFFFF;
    v9 = _ECX & 0x7FFFFFFF;
    if ( (unsigned int)result >= 0x7F800000 )
    {
      if ( (unsigned int)result <= 0x7F800000 )
      {
        if ( (unsigned int)v9 > 0x7F800000 )
          goto LABEL_148;
        if ( (_DWORD)v9 == 1065353216 )
        {
          _EDX = 1065353216;
          __asm
          {
            vmovd   xmm0, edx
            vmovdqa xmm7, [rsp+68h+var_38]
            vmovdqa xmm6, [rsp+68h+var_48]
          }
          return result;
        }
        __asm { vmovd   eax, xmm1 }
        if ( result < 0 )
        {
          result = 0;
          if ( (unsigned int)v9 < 0x3F800000 )
            result = 2139095040;
          __asm
          {
            vmovd   xmm0, eax
            vmovdqa xmm7, [rsp+68h+var_38]
            vmovdqa xmm6, [rsp+68h+var_48]
          }
          return result;
        }
        if ( (unsigned int)v9 >= 0x3F800000 )
          goto LABEL_147;
        goto LABEL_146;
      }
      if ( (unsigned int)v9 > 0x7F800000 )
      {
        if ( v37 == -4194304 )
        {
          __asm { vmovd   eax, xmm1 }
          _EAX |= 0x400000u;
          __asm { vmovd   xmm2, eax }
          result = sub_1E5DD16ABA0(v9, _RDX, a3, 5);
          __asm
          {
            vmovdqa xmm7, [rsp+68h+var_38]
            vmovdqa xmm6, [rsp+68h+var_48]
          }
        }
        else
        {
          __asm { vmovd   ecx, xmm0 }
          _RCX = _ECX | 0x400000u;
          __asm { vmovd   xmm2, ecx }
          result = sub_1E5DD16ABA0(_RCX, _RDX, a3, 5);
          __asm
          {
            vmovdqa xmm7, [rsp+68h+var_38]
            vmovdqa xmm6, [rsp+68h+var_48]
          }
        }
        return result;
      }
      if ( v37 != 1065353216 )
      {
        __asm { vmovdqa xmm0, xmm1 }
        __asm { vmovd   eax, xmm1 }
        _EAX |= 0x400000u;
        __asm { vmovd   xmm2, eax }
        result = sub_1E5DD16ABA0(v9, _RDX, a3, 4);
        __asm
        {
          vmovdqa xmm7, [rsp+68h+var_38]
          vmovdqa xmm6, [rsp+68h+var_48]
        }
        return result;
      }
      if ( (unsigned int)result < 0x7FC00000 )
      {
        _EDX = 1065353216;
        __asm { vmovd   xmm2, edx }
        result = sub_1E5DD16ABA0(v9, 1065353216, a3, 4);
        __asm
        {
          vmovdqa xmm7, [rsp+68h+var_38]
          vmovdqa xmm6, [rsp+68h+var_48]
        }
        return result;
      }
    }
    else
    {
      if ( result > 1065353216 )
        goto LABEL_79;
      if ( result )
      {
        __asm { vmovd   edx, xmm1 }
        if ( (_DWORD)_RDX == 1065353216 )
        {
          if ( (unsigned int)v9 > 0x7F800000 )
          {
            __asm { vmovd   edx, xmm0 }
            _RDX = _EDX | 0x400000u;
            __asm { vmovd   xmm2, edx }
            return sub_1E5DD16ABA0(v9, _RDX, a3, 3);
          }
          else
          {
            __asm
            {
              vmovdqa xmm7, [rsp+68h+var_38]
              vmovdqa xmm6, [rsp+68h+var_48]
            }
          }
          return result;
        }
LABEL_79:
        if ( (unsigned int)v9 < 0x7F800000 )
        {
          __asm { vcvtps2pd xmm0, xmm1 }
          if ( v37 < 1065877504 )
          {
            if ( v37 <= 0 )
            {
              if ( !(_DWORD)v9 )
              {
                v87 = result;
                __asm { vmovd   edx, xmm1 }
                result = 0;
                v88 = 0;
                v89 = (_RDX & 0x80000000) != 0LL;
                v90 = (int)_RDX <= 0;
                if ( (_RDX & 0x80000000) != 0LL )
                  _RDX = 2139095040;
                if ( v89 )
                  v88 = 2139095040;
                if ( !v90 )
                  _RDX = 0;
                v91 = v87 & 0x7F800000;
                v92 = (unsigned int)v91 < 0x4B000000;
                if ( (int)v91 <= 1258291200 )
                {
                  __asm
                  {
                    vroundss xmm2, xmm2, xmm1, 8
                    vucomiss xmm2, xmm1
                  }
                  if ( (_DWORD)v91 == 1258291200 )
                  {
                    __asm { vcvtss2si r8d, xmm1 }
                    v96 = v92 << 31;
                    v92 = _R8D & 1;
                    LODWORD(v91) = (_R8D >> 1) | v96;
                    if ( v92 )
                      v93 = v37 & 0x80000000;
                    else
                      v93 = 0;
                  }
                  else
                  {
                    v93 = 0;
                  }
                }
                else
                {
                  v93 = 0;
                }
                _RCX = (unsigned int)_RDX | v93;
                __asm { vmovd   xmm0, ecx }
                if ( v88 )
                {
                  __asm { vmovdqa xmm2, xmm0 }
                  result = sub_1E5DD16ABA0(_RCX, _RDX, v91, 2);
                  __asm
                  {
                    vmovdqa xmm7, [rsp+68h+var_38]
                    vmovdqa xmm6, [rsp+68h+var_48]
                  }
                }
                return result;
              }
              v59 = result & 0x7F800000;
              if ( v59 <= 1258291200 )
              {
                __asm
                {
                  vroundss xmm2, xmm2, xmm1, 8
                  vucomiss xmm2, xmm1
                }
                if ( v59 != 1258291200 )
                {
                  _EDX = -4194304;
                  __asm { vmovd   xmm2, edx }
                  result = sub_1E5DD16ABA0(v9, 4290772992LL, a3, 6);
                  __asm
                  {
                    vmovdqa xmm7, [rsp+68h+var_38]
                    vmovdqa xmm6, [rsp+68h+var_48]
                  }
                  return result;
                }
                __asm { vcvtss2si edx, xmm1 }
                if ( _EDX & 1 )
                  __asm { vmovss  xmm5, cs:dword_1E5DD284FEC }
              }
            }
            __asm
            {
              vpshufd xmm3, xmm0, 0EEh
              vsubsd  xmm3, xmm3, cs:qword_1E5DD284FDC
              vmovq   rdx, xmm3
            }
            _RDX = _RDX & 0x7FFFFFFFFFFFFFFFLL;
            if ( _RDX < 0x3FB0000000000000LL )
            {
              __asm
              {
                vpshufd xmm5, xmm5, 44h ; 'D'
                vmovapd xmm1, xmm3
                vmovsd  xmm5, xmm5, xmm3
                vaddsd  xmm1, xmm1, cs:qword_1E5DD284FE4
                vdivsd  xmm5, xmm5, xmm1
                vmovapd xmm2, xmm5
                vmulsd  xmm5, xmm5, xmm3
                vaddsd  xmm2, xmm2, xmm2
                vmovapd xmm1, xmm2
                vmulsd  xmm1, xmm1, xmm2
                vpshufd xmm4, xmm1, 44h ; 'D'
                vmulpd  xmm4, xmm4, cs:xmmword_1E5DD285000
                vmulsd  xmm2, xmm2, xmm1
                vaddpd  xmm4, xmm4, cs:xmmword_1E5DD285010
                vmulsd  xmm1, xmm1, xmm1
                vmulsd  xmm1, xmm1, xmm2
                vunpcklpd xmm2, xmm2, xmm1
                vmulpd  xmm2, xmm2, xmm4
                vpshufd xmm1, xmm2, 0EEh
                vaddsd  xmm2, xmm1, xmm2
                vsubsd  xmm2, xmm2, xmm5
                vpshufd xmm5, xmm5, 0EEh
                vaddsd  xmm3, xmm3, xmm2
              }
              goto LABEL_7;
            }
          }
          __asm
          {
            vpshufd xmm2, xmm0, 0EEh
            vpand   xmm2, xmm2, cs:xmmword_1E5DD285060
            vmovq   rcx, xmm2
          }
          _RCX = (__CFSHR__(_RCX, 44) + (_RCX >> 44)) | 0x3FE00;
          v92 = __CFSHL__(_RCX, 44);
          _RCX <<= 44;
          __asm
          {
            vmovq   xmm1, rcx
            vpor    xmm2, xmm2, cs:xmmword_1E5DD285040
            vpshufd xmm3, xmm2, 0EEh
            vpsrlq  xmm3, xmm3, 34h ; '4'
            vpsubq  xmm3, xmm3, cs:xmmword_1E5DD285050
            vcvtdq2pd xmm3, xmm3
          }
          __asm
          {
            vsubsd  xmm1, xmm1, xmm2
            vmulsd  xmm1, xmm1, qword ptr [rcx+rax*8]
            vmovapd xmm2, xmm1
            vmovsd  xmm4, cs:qword_1E5DD284FA4
            vfmadd213sd xmm4, xmm1, qword ptr cs:xmmword_1E5DD285040
            vfmadd213sd xmm4, xmm1, cs:qword_1E5DD284FDC
            vmulsd  xmm1, xmm1, xmm4
            vmulsd  xmm3, xmm3, cs:qword_1E5DD284FAC
          }
          __asm
          {
            vaddsd  xmm3, xmm3, qword ptr [rcx+rax*8]
            vsubsd  xmm3, xmm3, xmm1
            vmulsd  xmm0, xmm0, xmm3
            vucomisd xmm0, cs:qword_1E5DD284FB4
          }
          if ( v92 || _RCX == 0 )
          {
            __asm { vucomisd xmm0, cs:qword_1E5DD284FBC }
            __asm
            {
              vpxor   xmm2, xmm2, xmm2
              vorps   xmm2, xmm2, xmm5
            }
            result = sub_1E5DD16ABA0(dbl_1E5DD285070, _RDX, a3, 7);
            __asm
            {
              vmovdqa xmm7, [rsp+68h+var_38]
              vmovdqa xmm6, [rsp+68h+var_48]
            }
          }
          else
          {
            _EDX = 2139095040;
            __asm
            {
              vmovd   xmm2, edx
              vorps   xmm2, xmm2, xmm5
            }
            result = sub_1E5DD16ABA0(dbl_1E5DD285070, 2139095040, a3, 9);
            __asm
            {
              vmovdqa xmm7, [rsp+68h+var_38]
              vmovdqa xmm6, [rsp+68h+var_48]
            }
          }
          return result;
        }
        __asm
        {
          vmovd   ecx, xmm0
          vmovd   edx, xmm1
        }
        if ( _ECX != 2139095040 )
        {
          if ( _ECX == -8388608 )
          {
            v103 = result;
            result = 0;
            v104 = (int)_RDX <= 0;
            if ( (_RDX & 0x80000000) != 0LL )
              LODWORD(_RDX) = 0;
            if ( !v104 )
              LODWORD(_RDX) = 2139095040;
            v105 = 0x80000000;
            v106 = v103 & 0x7F800000;
            if ( v106 <= 1258291200 )
            {
              __asm
              {
                vroundss xmm2, xmm2, xmm1, 8
                vucomiss xmm2, xmm1
              }
              if ( v106 == 1258291200 )
              {
                __asm { vcvtss2si r8d, xmm1 }
                if ( !(_R8D & 1) )
                  v105 = 0;
              }
              else
              {
                v105 = 0;
              }
            }
            else
            {
              v105 = 0;
            }
            _ECX = _RDX | v105;
            __asm
            {
              vmovd   xmm0, ecx
              vmovdqa xmm7, [rsp+68h+var_38]
              vmovdqa xmm6, [rsp+68h+var_48]
            }
            return result;
          }
LABEL_148:
          __asm { vmovd   ecx, xmm0 }
          _RCX = _ECX | 0x400000u;
          __asm { vmovd   xmm2, ecx }
          result = sub_1E5DD16ABA0(_RCX, _RDX, a3, 3);
          __asm
          {
            vmovdqa xmm7, [rsp+68h+var_38]
            vmovdqa xmm6, [rsp+68h+var_48]
          }
          return result;
        }
        if ( (_RDX & 0x80000000) == 0LL )
        {
LABEL_147:
          _EDX = 2139095040;
          __asm
          {
            vmovd   xmm0, edx
            vmovdqa xmm7, [rsp+68h+var_38]
            vmovdqa xmm6, [rsp+68h+var_48]
          }
          return result;
        }
LABEL_146:
        __asm
        {
          vpxor   xmm0, xmm0, xmm0
          vmovdqa xmm7, [rsp+68h+var_38]
          vmovdqa xmm6, [rsp+68h+var_48]
        }
        return result;
      }
      if ( (unsigned int)v9 > 0x7F800000 && (unsigned int)v9 < 0x7FC00000 )
      {
        _RDX = (unsigned int)v9 | 0x400000;
        __asm { vmovd   xmm2, edx }
        result = sub_1E5DD16ABA0(v9, _RDX, a3, 3);
        __asm
        {
          vmovdqa xmm7, [rsp+68h+var_38]
          vmovdqa xmm6, [rsp+68h+var_48]
        }
        return result;
      }
    }
    _EDX = 1065353216;
    __asm
    {
      vmovd   xmm0, edx
      vmovdqa xmm7, [rsp+68h+var_38]
      vmovdqa xmm6, [rsp+68h+var_48]
    }
    return result;
  }
  v6 = _mm_unpacklo_epi32(_XMM1, *(__m128i *)&_XMM0_8);
  v9 = (unsigned int)_mm_cvtsi128_si32(*(__m128i *)&_XMM0_8);
  v7 = v9;
  result = _mm_cvtsi128_si32(v6) & 0x7FFFFFFF;
  LODWORD(v9) = v9 & 0x7FFFFFFF;
  if ( (unsigned int)result >= 0x7F800000 )
  {
    if ( (unsigned int)result > 0x7F800000 )
    {
      if ( (unsigned int)v9 > 0x7F800000 )
      {
        if ( v7 != -4194304 )
          v9 = _mm_cvtsi128_si32(*(__m128i *)&_XMM0_8) | 0x400000u;
        return sub_1E5DD16ABA0(v9, _RDX, a3, 5);
      }
      else if ( v7 == 1065353216 )
      {
        if ( (unsigned int)result < 0x7FC00000 )
          return sub_1E5DD16ABA0(v9, 1065353216, a3, 4);
      }
      else
      {
        return sub_1E5DD16ABA0(v9, _RDX, a3, 4);
      }
      return result;
    }
    if ( (unsigned int)v9 <= 0x7F800000 )
    {
      if ( (_DWORD)v9 != 1065353216 )
      {
        result = _mm_cvtsi128_si32(v6);
        if ( result < 0 )
        {
          result = 0;
          if ( (_DWORD)v9 )
          {
            if ( (unsigned int)v9 < 0x3F800000 )
              return 2139095040;
          }
        }
      }
      return result;
    }
    return sub_1E5DD16ABA0(_mm_cvtsi128_si32(*(__m128i *)&_XMM0_8) | 0x400000u, _RDX, a3, 3);
  }
  if ( result <= 1065353216 )
  {
    if ( !result )
    {
      if ( (unsigned int)v9 > 0x7F800000 && (unsigned int)v9 < 0x7FC00000 )
        return sub_1E5DD16ABA0(v9, (unsigned int)v9 | 0x400000, a3, 3);
      return result;
    }
    _RDX = (unsigned int)_mm_cvtsi128_si32(v6);
    if ( (_DWORD)_RDX == 1065353216 )
    {
      if ( (_mm_cvtsi128_si32(*(__m128i *)&_XMM0_8) & 0x7FFFFFFFu) > 0x7F800000 )
        return sub_1E5DD16ABA0(v9, _mm_cvtsi128_si32(*(__m128i *)&_XMM0_8) | 0x400000u, a3, 3);
      return result;
    }
  }
  if ( (unsigned int)v9 >= 0x7F800000 )
  {
    v31 = _mm_cvtsi128_si32(*(__m128i *)&_XMM0_8);
    _RDX = (unsigned int)_mm_cvtsi128_si32(v6);
    if ( v31 == 2139095040 )
      return result;
    if ( v31 == -8388608 )
    {
      v32 = result;
      result = 0;
      if ( (v32 & 0x7F800000u) <= 0x4B000000 && (unsigned int)dword_1E5DD2F8BD8 < 2 )
      {
        v180 = _mm_getcsr();
        _mm_setcsr(v180 | 0x1F80);
        _mm_setcsr(v180);
      }
      return result;
    }
    return sub_1E5DD16ABA0(_mm_cvtsi128_si32(*(__m128i *)&_XMM0_8) | 0x400000u, _RDX, a3, 3);
  }
  _XMM0 = _mm_cvtps_pd((__m128)v6);
  if ( v7 >= 1065877504 )
  {
LABEL_6:
    v11 = _mm_and_si128(_mm_shuffle_epi32((__m128i)_XMM0, 238), (__m128i)xmmword_1E5DD285060);
    v12 = __CFSHR__(v11.m128i_i64[0], 44) + (unsigned int)((unsigned __int64)v11.m128i_i64[0] >> 44);
    v13 = _mm_or_si128(v11, (__m128i)xmmword_1E5DD285040);
    v14 = (COERCE_DOUBLE((unsigned __int64)((unsigned int)v12 | 0x3FE00) << 44) - *(double *)v13.m128i_i64)
        * dbl_1E5DD1FFD40[v12];
    v9 = (unsigned __int64)dbl_1E5DD285070;
    *(double *)_XMM3.m128i_i64 = _mm_cvtepi32_pd(
                                   _mm_sub_epi64(
                                     _mm_srli_epi64(_mm_shuffle_epi32(v13, 238), 0x34u),
                                     (__m128i)xmmword_1E5DD285050)).m128d_f64[0]
                               * 0.6931471805599453
                               + dbl_1E5DD285070[v12]
                               - (v14 * v14 * (0.3333333333333333 * v14 + 0.5)
                                + v14);
    goto LABEL_7;
  }
  if ( v7 > 0 )
    goto LABEL_17;
  if ( (_DWORD)v9 )
  {
    if ( (result & 0x7F800000u) <= 0x4B000000 )
    {
      if ( (unsigned int)dword_1E5DD2F8BD8 >= 2 )
      {
        v16 = _mm_round_ss(_XMM2, (__m128)v6, 8).m128_f32[0];
      }
      else
      {
        v178 = _mm_getcsr();
        _mm_setcsr(v178 | 0x1F80);
        v16 = (float)(int)*(float *)v6.m128i_i32;
        _mm_setcsr(v178);
      }
      if ( v16 != *(float *)v6.m128i_i32 )
        return sub_1E5DD16ABA0(v9, 4290772992LL, a3, 6);
    }
LABEL_17:
    _XMM3 = _mm_shuffle_epi32((__m128i)_XMM0, 238);
    *(double *)_XMM3.m128i_i64 = *(double *)_XMM3.m128i_i64 - 1.0;
    _RDX = _XMM3.m128i_i64[0] & 0x7FFFFFFFFFFFFFFFLL;
    if ( (_XMM3.m128i_i64[0] & 0x7FFFFFFFFFFFFFFFuLL) >= 0x3FB0000000000000LL )
      goto LABEL_6;
    *(_QWORD *)&v17.m128d_f64[1] = _XMM3.m128i_i64[1];
    v17.m128d_f64[0] = *(double *)_XMM3.m128i_i64 / (*(double *)_XMM3.m128i_i64 + 2.0);
    v18 = v17;
    v18.m128d_f64[0] = v18.m128d_f64[0] + v18.m128d_f64[0];
    v19.m128i_i64[1] = _XMM3.m128i_i64[1];
    *(double *)v19.m128i_i64 = v18.m128d_f64[0] * v18.m128d_f64[0];
    v18.m128d_f64[0] = v18.m128d_f64[0] * (v18.m128d_f64[0] * v18.m128d_f64[0]);
    v20 = _mm_add_pd(
            _mm_mul_pd((__m128d)_mm_shuffle_epi32(v19, 68), (__m128d)xmmword_1E5DD285000),
            (__m128d)xmmword_1E5DD285010);
    *(double *)v19.m128i_i64 = *(double *)v19.m128i_i64 * *(double *)v19.m128i_i64 * v18.m128d_f64[0];
    v21 = (__m128i)_mm_mul_pd(_mm_unpacklo_pd(v18, (__m128d)v19), v20);
    *(double *)_XMM3.m128i_i64 = *(double *)_XMM3.m128i_i64
                               + *(double *)v21.m128i_i64
                               + *(double *)_mm_shuffle_epi32(v21, 238).m128i_i64
                               - v17.m128d_f64[0] * *(double *)_XMM3.m128i_i64;
LABEL_7:
    _XMM0.m128d_f64[0] = _XMM0.m128d_f64[0] * *(double *)_XMM3.m128i_i64;
    if ( _XMM0.m128d_f64[0] > 88.72283935546875 )
      return sub_1E5DD16ABA0(v9, 2139095040, a3, 9);
    if ( _XMM0.m128d_f64[0] <= -103.2789306640625 )
      return sub_1E5DD16ABA0(v9, _RDX, a3, 7);
    return _mm_cvtsi128_si32(_mm_cvtpd_epi32(_mm_mul_pd(_XMM0, (__m128d)xmmword_1E5DD285030))) & 0x3F;
  }
  v22 = result;
  v23 = (unsigned int)_mm_cvtsi128_si32(v6);
  result = 0;
  v24 = 0;
  v25 = (int)v23 < 0;
  v26 = (int)v23 <= 0;
  if ( (int)v23 < 0 )
    v23 = 2139095040;
  if ( v25 )
    v24 = 2139095040;
  if ( !v26 )
    v23 = 0;
  v27 = v22 & 0x7F800000;
  if ( (int)v27 <= 1258291200 )
  {
    if ( (unsigned int)dword_1E5DD2F8BD8 >= 2 )
    {
      v29 = _mm_round_ss(_XMM2, (__m128)v6, 8).m128_f32[0];
    }
    else
    {
      v179 = _mm_getcsr();
      _mm_setcsr(v179 | 0x1F80);
      v27 = (unsigned int)(int)*(float *)v6.m128i_i32;
      v29 = (float)(int)v27;
      _mm_setcsr(v179);
    }
    if ( v29 == *(float *)v6.m128i_i32 )
    {
      v27 = (unsigned int)(int)*(float *)v6.m128i_i32;
      v92 = v27 & 1;
      LODWORD(v27) = ((unsigned int)v27 >> 1) | ((v29 < *(float *)v6.m128i_i32) << 31);
      if ( v92 )
        v28 = v7 & 0x80000000;
      else
        v28 = 0;
    }
    else
    {
      v28 = 0;
    }
  }
  else
  {
    v28 = 0;
  }
  v30 = (unsigned int)v23 | v28;
  if ( v24 )
    return sub_1E5DD16ABA0(v30, v23, v27, 2);
  return result;
}

