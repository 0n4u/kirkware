// RVA 0x31a540  size 182 B  kind function
// class -
// symbol sub_1E5DCF1A540  category unclassified
// body is Hex-Rays output, unmodified: 0031a540.c
// RVA 0x31A540  EA 0x1E5DCF1A540  size 182
// name sub_1E5DCF1A540
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF1A540(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  void *v4; // rcx
  __int64 result; // rax

  v4 = (void *)qword_1E5DD3D6070;
  if ( qword_1E5DD3D6070 )
  {
    if ( (unsigned __int64)(4 * ((*((_QWORD *)&xmmword_1E5DD3D6078 + 1) - qword_1E5DD3D6070) >> 2)) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD3D6070 - *(_QWORD *)(qword_1E5DD3D6070 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v4 = *(void **)(qword_1E5DD3D6070 - 8);
    }
    operator_delete(v4);
  }
  qword_1E5DD3D6070 = a2;
  *(_QWORD *)&xmmword_1E5DD3D6078 = a2 + 28 * a3;
  result = a2 + 28 * a4;
  *((_QWORD *)&xmmword_1E5DD3D6078 + 1) = result;
  return result;
}

