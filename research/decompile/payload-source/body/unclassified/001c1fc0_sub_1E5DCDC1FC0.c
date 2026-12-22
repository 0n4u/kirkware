// RVA 0x1c1fc0  size 188 B  kind function
// class -
// symbol sub_1E5DCDC1FC0  category unclassified
// body is Hex-Rays output, unmodified: 001c1fc0.c
// RVA 0x1C1FC0  EA 0x1E5DCDC1FC0  size 188
// name sub_1E5DCDC1FC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 *sub_1E5DCDC1FC0()
{
  if ( dword_1E5DD76E800 <= *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 16LL) )
    return &xmmword_1E5DD76E810;
  sub_1E5DD09BE68(&dword_1E5DD76E800);
  if ( dword_1E5DD76E800 != -1 )
    return &xmmword_1E5DD76E810;
  xmmword_1E5DD76E868 = 0;
  *(_QWORD *)&xmmword_1E5DD76E868 = 0;
  xmmword_1E5DD76E878 = 0;
  BYTE8(xmmword_1E5DD76E868) = 0;
  *(_QWORD *)&xmmword_1E5DD76E878 = 0;
  BYTE8(xmmword_1E5DD76E878) = 0;
  xmmword_1E5DD76E810 = 0;
  qword_1E5DD76E850 = 0;
  xmmword_1E5DD76E820 = 0;
  xmmword_1E5DD76E830 = 0;
  xmmword_1E5DD76E840 = 0;
  sub_1E5DD09C278(sub_1E5DD18BCB0);
  sub_1E5DD09BDFC(&dword_1E5DD76E800);
  return &xmmword_1E5DD76E810;
}

