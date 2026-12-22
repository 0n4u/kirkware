// RVA 0x262790  size 117 B  kind function
// class -
// symbol sub_1E5DCE62790  category unknown
// body is Hex-Rays output, unmodified: 00262790.c
// RVA 0x262790  EA 0x1E5DCE62790  size 117
// name sub_1E5DCE62790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE62790(__int64 a1, int a2, int a3)
{
  __int64 v3; // rax
  int v4; // eax
  int v5; // ecx
  int v6; // edx
  __int64 result; // rax

  v3 = ((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3;
  if ( a3 == -1 )
  {
    v4 = -1431655765 * v3;
  }
  else
  {
    v4 = -1431655765 * v3;
    if ( a2 + a3 < v4 )
      v4 = a2 + a3;
  }
  v5 = qword_1E5DD769EEC;
  byte_1E5DD76A1C8 = 1;
  if ( a2 < (int)qword_1E5DD769EEC )
    v5 = a2;
  v6 = HIDWORD(qword_1E5DD769EEC);
  if ( SHIDWORD(qword_1E5DD769EEC) < v4 )
    v6 = v4;
  result = 0;
  if ( v5 > 0 )
    result = (unsigned int)v5;
  LODWORD(qword_1E5DD769EEC) = result;
  if ( (int)result < v6 )
    result = (unsigned int)v6;
  HIDWORD(qword_1E5DD769EEC) = result;
  return result;
}

