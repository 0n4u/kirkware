// RVA 0x58bcb0  size 124 B  kind function
// class -
// symbol sub_1E5DD18BCB0  category unclassified
// body is Hex-Rays output, unmodified: 0058bcb0.c
// RVA 0x58BCB0  EA 0x1E5DD18BCB0  size 124
// name sub_1E5DD18BCB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD18BCB0()
{
  __int64 result; // rax
  __int64 v1; // rcx
  __int64 v2; // rcx

  if ( qword_1E5DD76E850 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD76E850 + 16LL))(qword_1E5DD76E850);
  if ( qword_1E5DD76E858 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD76E858 + 16LL))(qword_1E5DD76E858);
  if ( qword_1E5DD76E860 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_1E5DD76E860 + 16LL))(qword_1E5DD76E860);
  v1 = xmmword_1E5DD76E878;
  if ( (_QWORD)xmmword_1E5DD76E878 )
  {
    *(_QWORD *)&xmmword_1E5DD76E878 = 0;
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v2 = xmmword_1E5DD76E868;
  if ( (_QWORD)xmmword_1E5DD76E868 )
  {
    *(_QWORD *)&xmmword_1E5DD76E868 = 0;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}

