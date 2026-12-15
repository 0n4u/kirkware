// RVA 0x269de0  size 85 B  kind function
// class -
// symbol sub_1E5DCE69DE0  category unclassified
// body is Hex-Rays output, unmodified: 00269de0.c
// RVA 0x269DE0  EA 0x1E5DCE69DE0  size 85
// name sub_1E5DCE69DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE69DE0(__int64 a1, void *a2, __int64 a3)
{
  void *v3; // rax

  v3 = a2;
  if ( (unsigned __int64)(24 * a3) >= 0x1000 )
  {
    if ( (unsigned __int64)a2 - *((_QWORD *)a2 - 1) - 8 > 0x1F )
      invalid_parameter_noinfo_noreturn();
    v3 = *((void **)a2 - 1);
  }
  return operator_delete(v3);
}

