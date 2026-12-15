// RVA 0x10dfd0  size 93 B  kind function
// class -
// symbol sub_1E5DCD0DFD0  category unclassified
// body is Hex-Rays output, unmodified: 0010dfd0.c
// RVA 0x10DFD0  EA 0x1E5DCD0DFD0  size 93
// name sub_1E5DCD0DFD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0DFD0(__int64 a1)
{
  __int64 result; // rax
  _QWORD *v2; // rcx

  result = a1;
  v2 = *(_QWORD **)(a1 + 8);
  if ( v2 )
  {
    if ( (unsigned __int64)(56LL * *(_QWORD *)(result + 16)) >= 0x1000 )
    {
      if ( (unsigned __int64)v2 - *(v2 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v2 = (_QWORD *)*(v2 - 1);
    }
    return operator_delete(v2);
  }
  return result;
}

