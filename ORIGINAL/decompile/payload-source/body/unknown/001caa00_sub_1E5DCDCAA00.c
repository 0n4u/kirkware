// RVA 0x1caa00  size 37 B  kind function
// class -
// symbol sub_1E5DCDCAA00  category unknown
// body is Hex-Rays output, unmodified: 001caa00.c
// RVA 0x1CAA00  EA 0x1E5DCDCAA00  size 37
// name sub_1E5DCDCAA00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BYTE *sub_1E5DCDCAA00()
{
  __int64 (__fastcall *v0)(_QWORD); // rax

  v0 = *(__int64 (__fastcall **)(_QWORD))(qword_1E5DD3EA8C8 + 168);
  if ( v0 )
    return (_BYTE *)v0(*(_QWORD *)(qword_1E5DD3EA8C8 + 184));
  else
    return byte_1E5DD243C45;
}

