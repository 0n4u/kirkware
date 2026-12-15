// RVA 0x4c1f1c  size 183 B  kind function
// class -
// symbol sub_1E5DD0C1F1C  category unknown
// body is Hex-Rays output, unmodified: 004c1f1c.c
// RVA 0x4C1F1C  EA 0x1E5DD0C1F1C  size 183
// name sub_1E5DD0C1F1C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C1F1C(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, __int64 a6)
{
  __int64 v10; // rax
  __int64 (__fastcall *v11)(__int64, __int64, __int64, _QWORD, __int64); // rax
  __int64 (__fastcall *v13)(__int64, __int64, __int64, _QWORD, __int64); // r10

  v10 = sub_1E5DD0C1C50(a6);
  if ( v10 )
  {
    v11 = *(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64))(v10 + 952);
    if ( v11 )
      return v11(a1, a2, a3, a4, a5);
  }
  v13 = (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64))__ROR8__(
                                                                              _security_cookie
                                                                            ^ *(_QWORD *)sub_1E5DD0C1CBC(
                                                                                           (__int64)&qword_1E5DD3E5868,
                                                                                           a6),
                                                                              _security_cookie & 0x3F);
  if ( !v13 )
    invalid_parameter_noinfo_noreturn();
  return v13(a1, a2, a3, a4, a5);
}

