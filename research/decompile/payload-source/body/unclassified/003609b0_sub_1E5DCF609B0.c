// RVA 0x3609b0  size 179 B  kind function
// class -
// symbol sub_1E5DCF609B0  category unclassified
// body is Hex-Rays output, unmodified: 003609b0.c
// RVA 0x3609B0  EA 0x1E5DCF609B0  size 179
// name sub_1E5DCF609B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

ULONG_PTR *sub_1E5DCF609B0()
{
  if ( dword_1E5DD3E3D80 <= *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                      + 16LL) )
    return &Parameter;
  sub_1E5DD09BE68(&dword_1E5DD3E3D80);
  if ( dword_1E5DD3E3D80 != -1 )
    return &Parameter;
  LODWORD(Parameter) = 0;
  qword_1E5DD3E3D38 = 0;
  qword_1E5DD3E3D40 = 0;
  qword_1E5DD3E3D78 = 0;
  xmmword_1E5DD3E3D48 = 0;
  xmmword_1E5DD3E3D58 = 0;
  xmmword_1E5DD3E3D68 = 0;
  sub_1E5DD0A02B0(&Parameter, 2);
  sub_1E5DD09C278(sub_1E5DD18E1A0);
  sub_1E5DD09BDFC(&dword_1E5DD3E3D80);
  return &Parameter;
}

