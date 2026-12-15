// RVA 0x569e80  size 534 B  kind function
// class -
// symbol sub_1E5DD169E80  category unclassified
// body is Hex-Rays output, unmodified: 00569e80.c
// RVA 0x569E80  EA 0x1E5DD169E80  size 534
// name sub_1E5DD169E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
unsigned __int64 __fastcall sub_1E5DD169E80(double _XMM0_8)
{
  unsigned __int64 result; // rax

  __asm { vmovaps xmm4, xmm0 }
  __asm
  {
    vxorpd  xmm0, xmm0, xmm0
    vmovsd  xmm2, xmm0, xmm4
    vmovq   rcx, xmm2
  }
  result = _RCX & 0x7FFFFFFFFFFFFFFFLL;
  if ( _RCX != (_RCX & 0x7FFFFFFFFFFFFFFFLL) )
    __asm { vxorpd  xmm4, xmm4, cs:xmmword_1E5DD284070 }
  if ( result <= 0x4003800000000000LL )
  {
    if ( result <= 0x3FF3000000000000LL )
    {
      if ( result <= 0x3FE6000000000000LL )
      {
        if ( result <= 0x3FDC000000000000LL )
        {
          __asm
          {
            vxorpd  xmm5, xmm5, xmm5
            vxorpd  xmm6, xmm6, xmm6
          }
        }
        else
        {
          __asm
          {
            vmovsd  xmm5, cs:qword_1E5DD284218
            vmovsd  xmm6, cs:qword_1E5DD2841C8
            vaddsd  xmm0, xmm4, xmm4
            vsubsd  xmm1, xmm0, cs:qword_1E5DD283350
            vaddsd  xmm0, xmm4, cs:qword_1E5DD283368
            vdivsd  xmm4, xmm1, xmm0
          }
        }
      }
      else
      {
        __asm
        {
          vsubsd  xmm1, xmm4, cs:qword_1E5DD283350
          vaddsd  xmm0, xmm4, cs:qword_1E5DD283350
          vmovsd  xmm5, cs:qword_1E5DD284220
          vmovsd  xmm6, cs:qword_1E5DD2841D0
          vdivsd  xmm4, xmm1, xmm0
        }
      }
    }
    else
    {
      __asm
      {
        vmovsd  xmm1, cs:qword_1E5DD284240
        vfmadd213sd xmm1, xmm4, cs:qword_1E5DD283350
        vsubsd  xmm2, xmm4, cs:qword_1E5DD284240
        vmovsd  xmm5, cs:qword_1E5DD284230
        vmovsd  xmm6, cs:qword_1E5DD2841C0
        vdivsd  xmm4, xmm2, xmm1
      }
    }
  }
  else
  {
    if ( result > 0x7FF0000000000000LL )
    {
      __asm { vmovaps xmm6, [rsp+38h+var_18] }
      return sub_1E5DD16AEA0();
    }
    __asm { vcomisd xmm4, cs:qword_1E5DD284250 }
    __asm
    {
      vmovsd  xmm0, cs:qword_1E5DD283778
      vmovsd  xmm5, cs:qword_1E5DD2841B0
      vmovsd  xmm6, cs:qword_1E5DD2841D8
      vdivsd  xmm4, xmm0, xmm4
    }
  }
  __asm
  {
    vmovsd  xmm1, cs:qword_1E5DD2841E0
    vmulsd  xmm3, xmm4, xmm4
    vfmadd213sd xmm1, xmm3, cs:qword_1E5DD2841E8
    vfmadd213sd xmm1, xmm3, cs:qword_1E5DD2841F8
    vfmadd213sd xmm1, xmm3, cs:qword_1E5DD284210
    vfmadd213sd xmm1, xmm3, cs:qword_1E5DD284200
    vmulsd  xmm0, xmm3, xmm4
    vmulsd  xmm2, xmm1, xmm0
    vmovsd  xmm1, cs:qword_1E5DD2841F0
    vfmadd213sd xmm1, xmm3, cs:qword_1E5DD284208
    vfmadd213sd xmm1, xmm3, cs:qword_1E5DD284238
    vfmadd213sd xmm1, xmm3, cs:qword_1E5DD284248
    vfmadd213sd xmm1, xmm3, cs:qword_1E5DD284228
    vdivsd  xmm0, xmm2, xmm1
    vsubsd  xmm1, xmm0, xmm6
    vsubsd  xmm2, xmm1, xmm4
    vsubsd  xmm0, xmm5, xmm2
  }
  if ( _RCX != (_RCX & 0x7FFFFFFFFFFFFFFFLL) )
    __asm { vxorpd  xmm0, xmm0, cs:xmmword_1E5DD284070 }
  __asm { vmovaps xmm6, [rsp+38h+var_18] }
  return result;
}

