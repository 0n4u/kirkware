// RVA 0x179030  size 246 B  kind function
// class -
// symbol sub_1E5DCD79030  category unclassified
// body is Hex-Rays output, unmodified: 00179030.c
// RVA 0x179030  EA 0x1E5DCD79030  size 246
// name sub_1E5DCD79030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCD79030(__int64 a1, double *a2, double *a3)
{
  double v7; // xmm0_8
  double (__fastcall *v8)(__int64, __int64); // rax

  sub_1E5DCC55ED0(a1, qword_1E5DD76B548);
  sub_1E5DCC58280(1u);
  if ( (unsigned int)qword_1E5DD3EA4B0(a1, 0, 2, 0) )
  {
    sub_1E5DCC58280(0);
    return 0;
  }
  else
  {
    sub_1E5DCC58280(0);
    if ( (unsigned int)qword_1E5DD3EA130(a1, 0xFFFFFFFFLL) && (unsigned int)qword_1E5DD3EA130(a1, 4294967294LL) )
    {
      v7 = qword_1E5DD3EA128(a1, 4294967294LL);
      v8 = qword_1E5DD3EA128;
      *a3 = v7;
      *a2 = v8(a1, 0xFFFFFFFFLL);
      sub_1E5DCC55E80(a1, 2u);
      return 1;
    }
    else
    {
      sub_1E5DCC55E80(a1, 2u);
      return 0;
    }
  }
}

