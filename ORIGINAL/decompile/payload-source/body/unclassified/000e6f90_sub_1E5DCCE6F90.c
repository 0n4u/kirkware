// RVA 0xe6f90  size 81 B  kind function
// class -
// symbol sub_1E5DCCE6F90  category unclassified
// body is Hex-Rays output, unmodified: 000e6f90.c
// RVA 0xE6F90  EA 0x1E5DCCE6F90  size 81
// name sub_1E5DCCE6F90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCE6F90(_QWORD *a1, _BYTE *a2)
{
  _QWORD *v3; // rcx
  size_t v4; // r8

  *a1 = &cpr::StringHolder_class_cpr::Body_::vtable;
  v3 = a1 + 1;
  v4 = -1;
  *(_OWORD *)v3 = 0;
  v3[2] = 0;
  v3[3] = 0;
  do
    ++v4;
  while ( a2[v4] );
  std::string::string(v3, a2, v4);
  *a1 = &cpr::Body::vtable;
  return a1;
}

