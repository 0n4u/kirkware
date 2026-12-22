// RVA 0x88d00  size 85 B  kind function
// class -
// symbol sub_1E5DCC88D00  category unknown
// body is Hex-Rays output, unmodified: 00088d00.c
// RVA 0x88D00  EA 0x1E5DCC88D00  size 85
// name sub_1E5DCC88D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC88D00(__int64 a1, void *a2, __int64 a3)
{
  void *v3; // rax

  v3 = a2;
  if ( (unsigned __int64)(2 * a3 + 2) >= 0x1000 )
  {
    if ( (unsigned __int64)a2 - *((_QWORD *)a2 - 1) - 8 > 0x1F )
      invalid_parameter_noinfo_noreturn();
    v3 = *((void **)a2 - 1);
  }
  return operator_delete(v3);
}

