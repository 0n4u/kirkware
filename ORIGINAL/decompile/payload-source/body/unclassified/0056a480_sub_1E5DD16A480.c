// RVA 0x56a480  size 430 B  kind function
// class -
// symbol sub_1E5DD16A480  category unclassified
// body is Hex-Rays output, unmodified: 0056a480.c
// RVA 0x56A480  EA 0x1E5DD16A480  size 430
// name sub_1E5DD16A480
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
double __fastcall sub_1E5DD16A480(double result, double _XMM1_8)
{
  unsigned __int64 v7; // rax

  __asm
  {
    vcvtss2sd xmm4, xmm0, xmm0
    vxorpd  xmm1, xmm1, xmm1
    vmovsd  xmm3, xmm1, xmm4
    vmovq   rcx, xmm3
  }
  v7 = _RCX & 0x7FFFFFFFFFFFFFFFLL;
  if ( _RCX < 0 )
    __asm { vxorpd  xmm4, xmm4, cs:xmmword_1E5DD284070 }
  if ( v7 >= 0x3FDC000000000000LL )
  {
    if ( v7 >= 0x3FE6000000000000LL )
    {
      if ( v7 >= 0x3FF3000000000000LL )
      {
        if ( v7 >= 0x4003800000000000LL )
        {
          if ( v7 > 0x7FF0000000000000LL )
          {
            __asm { vmovd   ecx, xmm0 }
            sub_1E5DD16AEC0(_RCX, 0x7FF0000000000000LL);
            return result;
          }
          __asm { vcomisd xmm4, cs:qword_1E5DD284A70 }
          __asm
          {
            vmovsd  xmm0, cs:qword_1E5DD283778
            vmovsd  xmm5, cs:qword_1E5DD2841B0
            vdivsd  xmm4, xmm0, xmm4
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
            vdivsd  xmm4, xmm2, xmm1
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
          vdivsd  xmm4, xmm1, xmm0
        }
      }
    }
    else
    {
      __asm
      {
        vmovsd  xmm5, cs:qword_1E5DD284218
        vaddsd  xmm0, xmm4, xmm4
        vsubsd  xmm1, xmm0, cs:qword_1E5DD283350
        vaddsd  xmm0, xmm4, cs:qword_1E5DD283368
        vdivsd  xmm4, xmm1, xmm0
      }
    }
  }
  else
  {
    __asm { vxorpd  xmm5, xmm5, xmm5 }
  }
  __asm
  {
    vmovsd  xmm1, cs:qword_1E5DD284A40
    vmulsd  xmm3, xmm4, xmm4
    vfmadd213sd xmm1, xmm3, cs:qword_1E5DD284A48
    vfmadd213sd xmm1, xmm3, cs:qword_1E5DD284A50
    vmulsd  xmm0, xmm4, xmm3
    vmulsd  xmm2, xmm1, xmm0
    vmovsd  xmm1, cs:qword_1E5DD284A58
    vfmadd213sd xmm1, xmm3, cs:qword_1E5DD284A68
    vfmadd213sd xmm1, xmm3, cs:qword_1E5DD284A60
    vdivsd  xmm0, xmm2, xmm1
    vsubsd  xmm1, xmm0, xmm4
    vsubsd  xmm3, xmm5, xmm1
  }
  if ( _RCX < 0 )
    __asm { vxorpd  xmm3, xmm3, cs:xmmword_1E5DD284070 }
  __asm { vcvtsd2ss xmm0, xmm3, xmm3 }
  return result;
}

