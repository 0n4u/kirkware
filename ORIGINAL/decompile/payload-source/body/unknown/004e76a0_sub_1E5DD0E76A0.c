// RVA 0x4e76a0  size 1872 B  kind function
// class -
// symbol sub_1E5DD0E76A0  category unknown
// body is Hex-Rays output, unmodified: 004e76a0.c
// RVA 0x4E76A0  EA 0x1E5DD0E76A0  size 1872
// name sub_1E5DD0E76A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__m128 __fastcall sub_1E5DD0E76A0(double _XMM0_8, double _XMM1_8)
{
  int v9; // r9d
  unsigned __int64 v10; // r10
  unsigned int v11; // r8d
  unsigned __int64 v12; // r11
  unsigned __int64 v16; // rdx
  unsigned __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // r8
  unsigned int v27; // ecx
  unsigned __int64 v34; // rcx
  __int64 v78; // r10
  __m128 result; // xmm0
  char v147; // [rsp+A0h] [rbp-8h] BYREF
  unsigned __int64 v148; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v149; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v152; // [rsp+B0h] [rbp+8h]
  __int64 v153; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v154; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v158; // [rsp+B8h] [rbp+10h]

  __asm { vmovsd  [rsp+0A8h+arg_0], xmm0 }
  v9 = 0;
  v10 = v148 >> 52;
  v11 = 0;
  __asm { vmovsd  [rsp+0A8h+arg_0], xmm1 }
  v12 = v149 >> 52;
  __asm
  {
    vmovsd  [rsp+0A8h+arg_8], xmm0
    vmovaps xmm12, xmm1
  }
  if ( (unsigned int)(v10 - 1) < 0x7FE && (v12 & 0x7FF) - 958 < 0x80 )
  {
    _RDX = v158;
    goto LABEL_48;
  }
  __asm { vmovq   rcx, xmm12 }
  v16 = 2 * _RCX;
  if ( 2 * _RCX - 1 < 0xFFDFFFFFFFFFFFFFuLL )
  {
    __asm { vmovq   rdx, xmm0 }
    v21 = 2 * _RDX;
    if ( 2 * _RDX - 1 >= 0xFFDFFFFFFFFFFFFFuLL )
    {
      __asm { vmulsd  xmm1, xmm0, xmm0 }
      if ( (_RDX & 0x8000000000000000uLL) != 0 )
      {
        _RDX = (_RCX >> 52) & 0x7FF;
        if ( (unsigned int)(_RDX - 1023) <= 0x34 )
        {
          _RDX = 1LL << (51 - (unsigned __int8)(_RCX >> 52));
          if ( ((_RDX - 1) & _RCX) == 0 && (_RDX & _RCX) != 0 )
          {
            __asm { vxorpd  xmm1, xmm1, cs:xmmword_1E5DD284070 }
            v11 = 1;
          }
        }
      }
      if ( v21 )
      {
        if ( (_RCX & 0x8000000000000000uLL) != 0 )
        {
          __asm
          {
            vmovsd  xmm0, cs:qword_1E5DD283350
            vdivsd  xmm0, xmm0, xmm1
            vmovsd  [rsp+0A8h+arg_0], xmm0
            vmovsd  xmm1, [rsp+0A8h+arg_0]
          }
        }
      }
      else if ( (_RCX & 0x8000000000000000uLL) != 0 )
      {
        _XMM0_8 = sub_1E5DD0E7E60(v11, _RDX);
        __asm { vmovaps xmm1, xmm0 }
      }
      goto LABEL_68;
    }
    if ( (_RDX & 0x8000000000000000uLL) == 0 )
      goto LABEL_36;
    v24 = (_RCX >> 52) & 0x7FF;
    if ( (unsigned int)v24 >= 0x3FF )
    {
      if ( (unsigned int)v24 > 0x433 )
      {
        v25 = 2;
        goto LABEL_34;
      }
      v26 = 1LL << (51 - (unsigned __int8)(_RCX >> 52));
      if ( ((v26 - 1) & _RCX) == 0 )
      {
        v25 = 2 - ((_RCX & v26) != 0);
LABEL_34:
        _RDX &= ~0x8000000000000000uLL;
        LODWORD(v10) = v10 & 0x7FF;
        v11 = 0x80000;
        if ( v25 != 1 )
          v11 = 0;
LABEL_36:
        v27 = v12 & 0x7FF;
        if ( v27 - 958 < 0x80 )
        {
          if ( !(_DWORD)v10 )
          {
            __asm
            {
              vmovsd  [rsp+0A8h+arg_0], xmm0
              vmovsd  xmm0, [rsp+0A8h+arg_0]
              vmulsd  xmm0, xmm0, cs:qword_1E5DD1F6828
              vmovq   rdx, xmm0
            }
            _RDX = (_RDX & 0x7FFFFFFFFFFFFFFFLL) - 0x340000000000000LL;
          }
LABEL_48:
          __asm { vmovaps [rsp+0A8h+var_18], xmm6 }
          _RBX = 0x1E5DCC00000uLL;
          __asm { vmovaps [rsp+0A8h+var_28], xmm7 }
          __asm
          {
            vmovsd  xmm7, cs:qword_1E5DD1F9710
            vmovaps [rsp+0A8h+var_38], xmm8
          }
          __asm { vmovaps [rsp+0A8h+var_48], xmm9 }
          v34 = _RDX - 0x3FE6955500000000LL;
          __asm { vmovaps [rsp+0A8h+var_58], xmm10 }
          __asm { vmovaps [rsp+0A8h+var_68], xmm11 }
          _RDX = _RDX - ((_RDX - 0x3FE6955500000000LL) & 0xFFF0000000000000uLL);
          __asm
          {
            vmovaps [rsp+0A8h+var_88], xmm14
            vmovsd  xmm14, cs:qword_1E5DD283778
          }
          _RCX = 32 * ((v34 >> 45) & 0x7F);
          __asm
          {
            vmovq   xmm0, rdx
            vxorps  xmm11, xmm11, xmm11
            vcvtsi2sd xmm11, xmm11, eax
            vmovsd  xmm10, qword ptr [rcx+rbx+5F9758h]
            vfmadd213sd xmm7, xmm11, qword ptr [rcx+rbx+5F9768h]
            vfmadd213sd xmm10, xmm0, xmm14
            vmulsd  xmm3, xmm10, cs:qword_1E5DD1F9720
            vmovsd  xmm0, cs:qword_1E5DD1F9730
            vmulsd  xmm4, xmm3, xmm10
            vaddsd  xmm8, xmm7, xmm10
            vaddsd  xmm9, xmm4, xmm8
            vmulsd  xmm5, xmm4, xmm10
            vmovaps xmm2, xmm10
            vmovaps xmm1, xmm10
            vmovaps xmm6, xmm10
            vfmadd213sd xmm6, xmm0, cs:qword_1E5DD1F9728
            vmovsd  xmm0, cs:qword_1E5DD1F9740
            vfmadd213sd xmm2, xmm0, cs:qword_1E5DD1F9738
            vmovsd  xmm0, cs:qword_1E5DD1F9750
            vfmadd213sd xmm1, xmm0, cs:qword_1E5DD1F9748
            vxorpd  xmm0, xmm4, cs:xmmword_1E5DD284070
            vfmadd231sd xmm2, xmm4, xmm1
            vfmadd213sd xmm3, xmm10, xmm0
            vfmadd231sd xmm6, xmm4, xmm2
            vmovsd  xmm2, cs:qword_1E5DD1F9718
            vfmadd213sd xmm2, xmm11, qword ptr [rcx+rbx+5F9770h]
            vmovaps xmm11, [rsp+0A8h+var_68]
            vsubsd  xmm0, xmm7, xmm8
            vaddsd  xmm1, xmm0, xmm10
            vmovaps xmm10, [rsp+0A8h+var_58]
            vsubsd  xmm0, xmm8, xmm9
            vmovaps xmm8, [rsp+0A8h+var_38]
            vaddsd  xmm2, xmm2, xmm1
            vaddsd  xmm1, xmm0, xmm4
            vaddsd  xmm3, xmm3, xmm2
            vaddsd  xmm4, xmm3, xmm1
            vfmadd231sd xmm4, xmm5, xmm6
            vaddsd  xmm1, xmm4, xmm9
            vmulsd  xmm3, xmm1, xmm12
            vxorpd  xmm0, xmm3, cs:xmmword_1E5DD284070
            vmovsd  [rsp+0A8h+arg_0], xmm3
          }
          v78 = (v152 >> 52) & 0x7FF;
          __asm
          {
            vmovaps xmm5, xmm12
            vfmadd213sd xmm5, xmm1, xmm0
            vsubsd  xmm0, xmm9, xmm1
            vmovaps xmm9, [rsp+0A8h+var_48]
          }
          __asm
          {
            vaddsd  xmm1, xmm0, xmm4
            vfmadd231sd xmm5, xmm12, xmm1
          }
          if ( (unsigned int)(v78 - 969) >= 0x3F )
          {
            if ( (unsigned int)(v78 - 969) >= 0x80000000 )
            {
              __asm { vaddsd  xmm1, xmm3, cs:qword_1E5DD283350 }
              if ( v11 )
                __asm { vxorpd  xmm1, xmm1, cs:xmmword_1E5DD284070 }
              goto LABEL_67;
            }
            if ( (unsigned int)v78 >= 0x409 )
            {
              __asm { vmovsd  [rsp+0A8h+arg_0], xmm3 }
              if ( v153 < 0 )
              {
                *(double *)&_XMM0 = sub_1E5DD0E7F50(v11, _RDX);
                __asm { vmovaps xmm1, xmm0 }
              }
              else
              {
                *(double *)&_XMM0 = sub_1E5DD0E7F00(v11, _RDX);
                __asm { vmovaps xmm1, xmm0 }
              }
LABEL_67:
              __asm
              {
                vmovaps xmm7, [rsp+0A8h+var_28]
                vmovaps xmm6, [rsp+0A8h+var_18]
                vmovaps xmm14, [rsp+0A8h+var_88]
              }
              goto LABEL_68;
            }
            LODWORD(v78) = 0;
          }
          __asm
          {
            vmovsd  xmm0, cs:qword_1E5DD1F86A0
            vmovaps xmm1, xmm3
            vfmadd213sd xmm1, xmm0, cs:qword_1E5DD1F86A8
            vmovsd  [rsp+0A8h+arg_0], xmm1
          }
          __asm
          {
            vxorps  xmm0, xmm0, xmm0
            vcvtsi2sd xmm0, xmm0, edx
            vmovaps xmm1, xmm3
            vfmadd231sd xmm1, xmm0, cs:qword_1E5DD1F86B0
            vfmadd231sd xmm1, xmm0, cs:qword_1E5DD1F86B8
            vmovsd  xmm0, cs:qword_1E5DD1F86D8
            vaddsd  xmm4, xmm1, xmm5
            vmovsd  xmm1, cs:qword_1E5DD1F86C8
            vmulsd  xmm3, xmm4, xmm4
          }
          __asm
          {
            vmovaps xmm2, xmm4
            vfmadd213sd xmm2, xmm1, cs:qword_1E5DD1F86C0
            vaddsd  xmm5, xmm4, ds:rva qword_1E5DD1F8710[rbx+rax*8]
          }
          _RCX = qword_1E5DD1F8718[2 * BYTE2(v154)] + (((v154 >> 16) + v11) << 44);
          __asm
          {
            vmovaps xmm1, xmm4
            vfmadd213sd xmm1, xmm0, cs:qword_1E5DD1F86D0
            vmulsd  xmm0, xmm3, xmm3
            vfmadd231sd xmm5, xmm3, xmm2
            vfmadd231sd xmm5, xmm0, xmm1
          }
          if ( (_DWORD)v78 )
          {
            __asm
            {
              vmovq   xmm0, rcx
              vmovaps xmm1, xmm0
              vfmadd231sd xmm1, xmm0, xmm5
            }
          }
          else if ( ((v154 >> 16) & 0x80000000) != 0 )
          {
            __asm
            {
              vmovsd  xmm4, cs:qword_1E5DD283350
              vmovsd  xmm7, cs:qword_1E5DD1C0088
            }
            _RAX = _RCX + 0x3FE0000000000000LL;
            __asm
            {
              vmovq   xmm1, rax
              vmulsd  xmm3, xmm1, xmm5
              vaddsd  xmm2, xmm1, xmm3
              vandpd  xmm0, xmm2, cs:xmmword_1E5DD284060
              vcomisd xmm4, xmm0
            }
            if ( _RCX < 0xC020000000000000uLL && _RCX != 0xC020000000000000uLL )
            {
              __asm
              {
                vxorpd  xmm6, xmm6, xmm6
                vcmpltsd xmm0, xmm2, xmm6
                vblendvpd xmm5, xmm4, xmm14, xmm0
                vsubsd  xmm0, xmm1, xmm2
                vaddsd  xmm4, xmm5, xmm2
                vaddsd  xmm3, xmm0, xmm3
                vsubsd  xmm1, xmm5, xmm4
                vaddsd  xmm2, xmm1, xmm2
                vaddsd  xmm0, xmm3, xmm2
                vaddsd  xmm3, xmm0, xmm4
                vsubsd  xmm2, xmm3, xmm5
                vucomisd xmm2, xmm6
                vmovsd  [rsp+0A8h+arg_0], xmm5
              }
              if ( !__SETP__(_RCX + 0x3FE0000000000000LL, 0) && _RCX == 0xC020000000000000uLL )
              {
                _RAX = _RAX & 0x8000000000000000uLL;
                __asm { vmovq   xmm2, rax }
              }
              __asm
              {
                vmovsd  [rsp+0A8h+arg_0], xmm7
                vmovsd  xmm0, [rsp+0A8h+arg_0]
                vmulsd  xmm1, xmm0, xmm7
                vmovsd  [rsp+0A8h+arg_0], xmm1
              }
            }
            __asm { vmulsd  xmm0, xmm2, xmm7 }
            *(double *)&_XMM0 = sub_1E5DD0E7E30();
            __asm { vmovaps xmm1, xmm0 }
          }
          else
          {
            _RAX = _RCX - 0x3F10000000000000LL;
            __asm
            {
              vmovq   xmm0, rax
              vmovaps xmm1, xmm0
              vfmadd231sd xmm1, xmm5, xmm0
              vmulsd  xmm0, xmm1, cs:qword_1E5DD1F6830
            }
            *(double *)&_XMM0 = sub_1E5DD0E7DF0();
            __asm { vmovaps xmm1, xmm0 }
          }
          goto LABEL_67;
        }
        if ( _RDX == 0x3FF0000000000000LL )
          goto LABEL_7;
        if ( v27 >= 0x3BE )
        {
          LOBYTE(v9) = (unsigned int)v12 < 0x800;
          if ( _RDX > 0x3FF0000000000000LL == v9 )
          {
            _XMM0_8 = sub_1E5DD0E7F00(0, _RDX);
            __asm { vmovaps xmm1, xmm0 }
          }
          else
          {
            _XMM0_8 = sub_1E5DD0E7F50(0, _RDX);
            __asm { vmovaps xmm1, xmm0 }
          }
        }
        else if ( _RDX <= 0x3FF0000000000000LL )
        {
          __asm
          {
            vmovsd  xmm0, cs:qword_1E5DD283350
            vsubsd  xmm1, xmm0, xmm12
          }
        }
        else
        {
          __asm { vaddsd  xmm1, xmm12, cs:qword_1E5DD283350 }
        }
        goto LABEL_68;
      }
    }
    _XMM0_8 = sub_1E5DD0E7EC0(_RCX, _RDX);
    __asm { vmovaps xmm1, xmm0 }
    goto LABEL_68;
  }
  __asm { vmovq   rax, xmm0 }
  if ( !v16 )
  {
    if ( 2 * (_RAX ^ 0x8000000000000uLL) <= 0xFFF0000000000000uLL )
    {
LABEL_7:
      __asm { vmovsd  xmm1, cs:qword_1E5DD283350 }
      goto LABEL_68;
    }
LABEL_10:
    __asm { vaddsd  xmm1, xmm0, xmm12 }
    goto LABEL_68;
  }
  if ( _RAX == 0x3FF0000000000000LL )
  {
    __asm { vmovq   rax, xmm12 }
    if ( 2 * (_RAX ^ 0x8000000000000uLL) <= 0xFFF0000000000000uLL )
      goto LABEL_7;
    goto LABEL_10;
  }
  v20 = 2 * _RAX;
  if ( v20 > 0xFFE0000000000000uLL || v16 > 0xFFE0000000000000uLL )
    goto LABEL_10;
  if ( v20 == 0x7FE0000000000000LL )
    goto LABEL_7;
  LOBYTE(v9) = v20 < 0x7FE0000000000000LL;
  if ( v9 == ((_RCX & 0x8000000000000000uLL) == 0LL) )
    __asm { vxorpd  xmm1, xmm1, xmm1 }
  else
    __asm { vmulsd  xmm1, xmm12, xmm12 }
LABEL_68:
  _R11 = &v147;
  __asm
  {
    vmovaps xmm12, xmmword ptr [r11-70h]
    vmovaps xmm0, xmm1
  }
  return result;
}

