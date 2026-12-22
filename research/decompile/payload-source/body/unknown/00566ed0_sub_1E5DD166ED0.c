// RVA 0x566ed0  size 543 B  kind function
// class -
// symbol sub_1E5DD166ED0  category unknown
// body is Hex-Rays output, unmodified: 00566ed0.c
// RVA 0x566ED0  EA 0x1E5DD166ED0  size 543
// name sub_1E5DD166ED0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD166ED0(__int64 a1)
{
  if ( dword_1E5DD3E62B4 )
  {
    __asm { vmovd   eax, xmm0 }
    LODWORD(_RAX) = _EAX & 0x7FFFFFFF;
    if ( (unsigned int)_RAX >= 0x7F800000 )
    {
      LODWORD(_RAX) = sub_1E5DD16A9F0();
    }
    else
    {
      __asm
      {
        vcvtss2sd xmm5, xmm0, xmm0
        vmovq   r9, xmm5
      }
      _R9 = _R9 & 0x7FFFFFFFFFFFFFFFLL;
      if ( (int)_RAX > 1061752795 )
      {
        __asm { vmovq   xmm0, r9 }
        if ( (int)_RAX >= 1330188251 )
        {
          __asm { vmovq   xmm0, r9 }
          _RAX = sub_1E5DD16A780();
        }
        else
        {
          __asm
          {
            vandpd  xmm1, xmm0, cs:xmmword_1E5DD284B30
            vmovapd xmm2, cs:xmmword_1E5DD284AA0
            vfmadd213sd xmm2, xmm1, cs:qword_1E5DD284A90
            vcvttpd2dq xmm2, xmm2
            vpmovsxdq xmm1, xmm2
            vandpd  xmm4, xmm1, cs:xmmword_1E5DD284B40
            vshufps xmm1, xmm1, xmm1, 8
            vcvtdq2pd xmm1, xmm1
            vmovdqa xmm2, xmm0
            vfnmadd231sd xmm2, xmm1, cs:qword_1E5DD284AD0
            vmulsd  xmm3, xmm1, cs:qword_1E5DD284AE0
            vsubsd  xmm0, xmm2, xmm3
            vsubsd  xmm2, xmm2, xmm0
            vsubsd  xmm1, xmm2, xmm3
            vmovq   rax, xmm4
          }
        }
        if ( (_RAX & 1) != 0 )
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
        else
        {
          __asm
          {
            vmovapd xmm2, cs:xmmword_1E5DD284A80
            vmulsd  xmm3, xmm0, xmm0
            vmulsd  xmm1, xmm3, cs:qword_1E5DD284A90
            vsubsd  xmm2, xmm2, xmm1
            vmovsd  xmm1, cs:qword_1E5DD2863E8
            vfmadd231sd xmm1, xmm3, cs:qword_1E5DD2863F0
            vfmadd213sd xmm1, xmm3, cs:qword_1E5DD2863E0
            vfmadd213sd xmm1, xmm3, cs:qword_1E5DD2863D8
            vmulsd  xmm3, xmm3, xmm3
            vmovdqa xmm0, xmm2
            vfmadd231sd xmm0, xmm1, xmm3
          }
        }
        _RAX = (unsigned __int64)(_RAX + 1) >> 1 << 63;
        __asm
        {
          vmovq   xmm3, rax
          vxorpd  xmm0, xmm0, xmm3
          vcvtsd2ss xmm0, xmm0, xmm0
        }
      }
      else if ( (int)_RAX >= 1006632960 )
      {
        _XMM0 = _XMM5;
        __asm
        {
          vmovapd xmm2, cs:xmmword_1E5DD284A80
          vmulsd  xmm3, xmm0, xmm0
          vmulsd  xmm1, xmm3, cs:qword_1E5DD284A90
          vsubsd  xmm2, xmm2, xmm1
          vmovsd  xmm1, cs:qword_1E5DD2863E8
          vfmadd231sd xmm1, xmm3, cs:qword_1E5DD2863F0
          vfmadd213sd xmm1, xmm3, cs:qword_1E5DD2863E0
          vfmadd213sd xmm1, xmm3, cs:qword_1E5DD2863D8
          vmulsd  xmm3, xmm3, xmm3
          vmovdqa xmm0, xmm2
          vfmadd231sd xmm0, xmm1, xmm3
          vcvtsd2ss xmm0, xmm0, xmm0
        }
      }
      else if ( (int)_RAX >= 956301312 )
      {
        __asm
        {
          vmulsd  xmm0, xmm5, cs:qword_1E5DD284A90
          vfnmadd213sd xmm0, xmm5, qword ptr cs:xmmword_1E5DD284A80
          vcvtsd2ss xmm0, xmm0, xmm0
        }
      }
      else
      {
        __asm
        {
          vaddss  xmm1, xmm0, cs:dword_1E5DD284B80
          vmovd   xmm0, cs:dword_1E5DD284B88
        }
      }
    }
  }
  else
  {
    LODWORD(_RAX) = sub_1E5DD166C30(a1);
  }
  return _RAX;
}

