// RVA 0x56a970  size 119 B  kind function
// class -
// symbol sub_1E5DD16A970  category unknown
// body is Hex-Rays output, unmodified: 0056a970.c
// RVA 0x56A970  EA 0x1E5DD16A970  size 119
// name sub_1E5DD16A970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall sub_1E5DD16A970(double _XMM0_8)
{
  __asm
  {
    vmovapd xmm1, xmm0
    vmovapd xmm4, cs:xmmword_1E5DD286380
    vmovapd xmm2, cs:xmmword_1E5DD2863A0
    vfmadd132sd xmm1, xmm2, cs:qword_1E5DD286360
    vsubsd  xmm1, xmm1, xmm2
    vcvttpd2dq xmm5, xmm1
    vmovq   rax, xmm5
    vmovapd xmm2, xmm1
    vfnmadd132sd xmm2, xmm0, cs:qword_1E5DD286370
    vmulsd  xmm3, xmm1, xmm4
    vmovapd xmm0, xmm1
    vfmsub213sd xmm0, xmm4, xmm3
    vsubsd  xmm5, xmm2, xmm3
    vsubsd  xmm4, xmm2, xmm5
    vsubsd  xmm4, xmm4, xmm3
    vfnmadd231sd xmm2, xmm1, qword ptr cs:xmmword_1E5DD286380
    vsubsd  xmm5, xmm5, xmm2
    vaddsd  xmm5, xmm5, xmm4
    vsubsd  xmm5, xmm5, xmm0
    vmovapd xmm0, xmm2
    vfnmadd132sd xmm1, xmm5, cs:qword_1E5DD286390
  }
  return _RAX & 3;
}

