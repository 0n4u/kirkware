// RVA 0x260670  size 239 B  kind function
// class -
// symbol sub_1E5DCE60670  category unknown
// body is Hex-Rays output, unmodified: 00260670.c
// RVA 0x260670  EA 0x1E5DCE60670  size 239
// name sub_1E5DCE60670
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE60670(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rcx
  __int64 v3; // rcx
  int v4; // edx
  unsigned __int64 v5; // r8
  int v6; // ecx
  int v7; // edx

  if ( DWORD2(xmmword_1E5DD769EA0) != (_DWORD)xmmword_1E5DD769EA0
    || (result = DWORD1(xmmword_1E5DD769EA0), HIDWORD(xmmword_1E5DD769EA0) != DWORD1(xmmword_1E5DD769EA0)) )
  {
    sub_1E5DCE578A0(a1, (int *)&xmmword_1E5DD769EA0, (unsigned int *)&xmmword_1E5DD769EA0 + 2);
    sub_1E5DCE60190(v2, (unsigned int *)&xmmword_1E5DD769EA0, (unsigned int *)&xmmword_1E5DD769EA0, 0);
    v4 = xmmword_1E5DD769EA0;
    if ( qword_1E5DD769EB0 != (_QWORD)xmmword_1E5DD769EA0 )
    {
      qword_1E5DD769EB0 = xmmword_1E5DD769EA0;
      byte_1E5DD769EE8 = 1;
      sub_1E5DCE639A0(v3, (unsigned int)xmmword_1E5DD769EA0);
      v4 = xmmword_1E5DD769EA0;
    }
    v5 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
    v6 = qword_1E5DD769EEC;
    byte_1E5DD76A1C8 = 1;
    if ( v4 + 1 < (int)v5 )
      LODWORD(v5) = v4 + 1;
    if ( v4 < (int)qword_1E5DD769EEC )
      v6 = v4;
    v7 = HIDWORD(qword_1E5DD769EEC);
    if ( SHIDWORD(qword_1E5DD769EEC) < (int)v5 )
      v7 = v5;
    result = 0;
    if ( v6 > 0 )
      result = (unsigned int)v6;
    LODWORD(qword_1E5DD769EEC) = result;
    if ( (int)result < v7 )
      result = (unsigned int)v7;
    HIDWORD(qword_1E5DD769EEC) = result;
  }
  return result;
}

