// RVA 0x58b9c0  size 99 B  kind function
// class -
// symbol sub_1E5DD18B9C0  category unclassified
// body is Hex-Rays output, unmodified: 0058b9c0.c
// RVA 0x58B9C0  EA 0x1E5DD18B9C0  size 99
// name sub_1E5DD18B9C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18B9C0()
{
  void *v0; // rcx
  _QWORD *v1; // rbx
  void *v2; // rcx

  v0 = qword_1E5DD769A00;
  v1 = *((_QWORD **)qword_1E5DD769A00 + 1);
  if ( !*((_BYTE *)v1 + 25) )
  {
    do
    {
      sub_1E5DCDAEAB0((__int64)&qword_1E5DD769A00, (__int64)&qword_1E5DD769A00, v1[2]);
      v2 = v1;
      v1 = (_QWORD *)*v1;
      operator_delete(v2);
    }
    while ( !*((_BYTE *)v1 + 25) );
    v0 = qword_1E5DD769A00;
  }
  return operator_delete(v0);
}

