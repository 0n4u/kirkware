// RVA 0x58e120  size 116 B  kind function
// class -
// symbol sub_1E5DD18E120  category unclassified
// body is Hex-Rays output, unmodified: 0058e120.c
// RVA 0x58E120  EA 0x1E5DD18E120  size 116
// name sub_1E5DD18E120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18E120()
{
  void *v0; // rcx
  _QWORD *v1; // rbx
  void *v2; // rdi

  v0 = qword_1E5DD3E3D20;
  v1 = *((_QWORD **)qword_1E5DD3E3D20 + 1);
  if ( !*((_BYTE *)v1 + 25) )
  {
    do
    {
      sub_1E5DCC633E0((__int64)&qword_1E5DD3E3D20, (__int64)&qword_1E5DD3E3D20, v1[2]);
      v2 = v1;
      v1 = (_QWORD *)*v1;
      sub_1E5DCC07670((__int64)v2 + 32);
      operator_delete(v2);
    }
    while ( !*((_BYTE *)v1 + 25) );
    v0 = qword_1E5DD3E3D20;
  }
  return operator_delete(v0);
}

