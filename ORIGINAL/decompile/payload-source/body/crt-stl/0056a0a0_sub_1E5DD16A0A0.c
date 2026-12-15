// RVA 0x56a0a0  size 987 B  kind function
// class -
// symbol sub_1E5DD16A0A0  category crt-stl
// body is Hex-Rays output, unmodified: 0056a0a0.c
// RVA 0x56A0A0  EA 0x1E5DD16A0A0  size 987
// name sub_1E5DD16A0A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_1E5DD16A0A0(__int64 _RCX, __int64 a2, double _XMM2_8)
{
  __int64 result; // rax
  int v14; // esi
  __int64 v15; // r14
  unsigned __int64 v16; // rbp
  __int64 v32; // r8
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rcx

  __asm { vxorpd  xmm2, xmm2, xmm2 }
  __asm
  {
    vcvtss2sd xmm7, xmm1, xmm1
    vmovsd  xmm4, xmm2, xmm7
    vmovq   rdi, xmm4
    vcvtss2sd xmm6, xmm0, xmm0
    vmovsd  xmm4, xmm2, xmm6
    vmovq   rbx, xmm4
  }
  result = ((unsigned __int64)_RDI >> 52) & 0x7FF;
  v14 = (((unsigned __int64)_RBX >> 52) & 0x7FF) - result;
  v15 = _RDI & 0x7FFFFFFFFFFFFFFFLL;
  v16 = _RBX & 0x7FFFFFFFFFFFFFFFLL;
  if ( (_RDI & 0x7FFFFFFFFFFFFFFFuLL) > 0x7FF0000000000000LL )
    goto LABEL_4;
  if ( v16 > 0x7FF0000000000000LL )
  {
    __asm { vmovaps xmm1, xmm0 }
LABEL_4:
    __asm
    {
      vxorps  xmm0, xmm0, xmm0
      vmovss  xmm1, xmm0, xmm1
      vmovd   ecx, xmm1
    }
    result = sub_1E5DD16AEC0(_RCX, a2);
    goto LABEL_53;
  }
  if ( !v16 )
  {
    if ( _RDI >= 0 )
    {
      __asm { vcvtsd2ss xmm0, xmm6, xmm6 }
      goto LABEL_53;
    }
    goto LABEL_7;
  }
  if ( !v15 )
  {
    result = sub_1E5DD0E4490(32);
    if ( _RBX < 0 )
    {
LABEL_13:
      __asm { vmovss  xmm0, cs:dword_1E5DD284A30 }
      goto LABEL_53;
    }
  }
  if ( v14 > 26 )
  {
    result = sub_1E5DD0E4490(32);
    if ( _RBX >= 0 )
    {
      __asm { vmovss  xmm0, cs:dword_1E5DD2832FC }
      goto LABEL_53;
    }
    goto LABEL_13;
  }
  if ( v14 >= -13 || _RDI < 0 )
  {
    if ( v14 < -26 && _RDI < 0 )
    {
LABEL_7:
      result = sub_1E5DD0E4490(32);
      if ( _RBX >= 0 )
        __asm { vmovss  xmm0, cs:dword_1E5DD2833F8 }
      else
        __asm { vmovss  xmm0, cs:dword_1E5DD284A38 }
      goto LABEL_53;
    }
    if ( v16 == 0x7FF0000000000000LL && v15 == 0x7FF0000000000000LL )
    {
      result = sub_1E5DD0E4490(32);
      if ( _RDI >= 0 )
      {
        if ( _RBX >= 0 )
          __asm { vmovss  xmm0, cs:dword_1E5DD28326C }
        else
          __asm { vmovss  xmm0, cs:dword_1E5DD284A2C }
      }
      else if ( _RBX >= 0 )
      {
        __asm { vmovss  xmm0, cs:dword_1E5DD284A18 }
      }
      else
      {
        __asm { vmovss  xmm0, cs:dword_1E5DD284A34 }
      }
    }
    else
    {
      __asm
      {
        vmovaps [rsp+78h+var_58], xmm8
        vmovsd  xmm4, qword ptr cs:xmmword_1E5DD284070
      }
      if ( _RDI < 0 )
        __asm { vxorpd  xmm7, xmm7, xmm4 }
      if ( _RBX < 0 )
        __asm { vxorpd  xmm6, xmm6, xmm4 }
      _ECX = 0;
      _EDX = 0;
      __asm
      {
        vcomisd xmm6, xmm7
        vmovd   xmm1, ecx
      }
      _EDX = 0;
      __asm
      {
        vmovd   xmm0, edx
        vpcmpeqq xmm2, xmm0, xmm1
        vblendvpd xmm8, xmm7, xmm6, xmm2
        vmovd   xmm1, ecx
        vmovd   xmm0, edx
        vpcmpeqq xmm2, xmm0, xmm1
        vblendvpd xmm5, xmm6, xmm7, xmm2
        vdivsd  xmm2, xmm8, xmm5
        vcomisd xmm2, cs:qword_1E5DD2849F0
      }
      __asm
      {
        vmovsd  xmm0, cs:qword_1E5DD2849E8
        vcomisd xmm0, xmm2
      }
      __asm
      {
        vmovsd  xmm1, cs:qword_1E5DD2849F8
        vmulsd  xmm0, xmm2, xmm2
        vfnmadd213sd xmm1, xmm0, cs:qword_1E5DD284A00
        vfnmadd213sd xmm1, xmm0, cs:qword_1E5DD284A10
        vmulsd  xmm0, xmm0, xmm2
        vfnmadd231sd xmm2, xmm0, xmm1
        vmovaps xmm8, [rsp+78h+var_58]
      }
      if ( _RDI < 0 )
      {
        __asm
        {
          vmovsd  xmm0, cs:qword_1E5DD283388
          vsubsd  xmm2, xmm0, xmm2
        }
      }
      if ( _RBX < 0 )
        __asm { vxorpd  xmm2, xmm2, xmm4 }
      __asm { vcvtsd2ss xmm0, xmm2, xmm2 }
    }
  }
  else if ( v14 >= -150 )
  {
    if ( v14 >= -126 )
    {
      __asm
      {
        vdivsd  xmm0, xmm6, xmm7
        vcvtsd2ss xmm0, xmm0, xmm0
      }
    }
    else
    {
      _RAX = 0x4630000000000000LL;
      __asm
      {
        vmovq   xmm0, rax
        vmulsd  xmm0, xmm0, xmm6
        vdivsd  xmm2, xmm0, xmm7
        vmovq   rdx, xmm2
      }
      v32 = _RDX;
      v33 = _RDX & 0x7FFFFFFFFFFFFFFFLL;
      v34 = v32 & 0x8000000000000000uLL;
      v35 = v33 >> 52;
      if ( (unsigned int)(v33 >> 52) <= 0x64 )
      {
        v37 = v33 & 0x800FFFFFFFFFFFFFuLL | 0x10000000000000LL;
        result = (unsigned int)(101 - v35);
        if ( (int)result <= 54 )
        {
          v38 = v37 >> (100 - (unsigned __int8)v35);
          result = v38 & 1;
          v36 = result + (v38 >> 1);
        }
        else
        {
          v36 = 0;
        }
      }
      else
      {
        result = 0x800FFFFFFFFFFFFFuLL;
        v36 = v33 & 0x800FFFFFFFFFFFFFuLL | (((unsigned int)v35 - 100LL) << 52);
      }
      _R8 = v36 | v34;
      __asm { vmovq   xmm6, r8 }
      if ( (_R8 & 0x7FF0000000000000LL) == 0 )
        result = sub_1E5DD0E4490(48);
      __asm { vcvtsd2ss xmm0, xmm6, xmm6 }
    }
  }
  else
  {
    result = sub_1E5DD0E4490(48);
    if ( _RBX >= 0 )
      __asm { vxorps  xmm0, xmm0, xmm0 }
    else
      __asm { vmovss  xmm0, cs:dword_1E5DD284A28 }
  }
LABEL_53:
  __asm { vmovaps xmm6, [rsp+78h+var_38] }
  __asm { vmovaps xmm7, [rsp+78h+var_48] }
  return result;
}

