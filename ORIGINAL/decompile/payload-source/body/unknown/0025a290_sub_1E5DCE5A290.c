// RVA 0x25a290  size 182 B  kind function
// class -
// symbol sub_1E5DCE5A290  category unknown
// body is Hex-Rays output, unmodified: 0025a290.c
// RVA 0x25A290  EA 0x1E5DCE5A290  size 182
// name sub_1E5DCE5A290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int128 *sub_1E5DCE5A290()
{
  __int64 v0; // rdi
  __int64 v1; // rbx
  __int128 *result; // rax
  __int64 v3; // rdi
  __int64 v4; // rbx

  v0 = *((_QWORD *)&xmmword_1E5DD769F10 + 1);
  v1 = xmmword_1E5DD769F10;
  byte_1E5DD769EFE = 0;
  if ( (_QWORD)xmmword_1E5DD769F10 != *((_QWORD *)&xmmword_1E5DD769F10 + 1) )
  {
    do
    {
      std::string::_Tidy_deallocate(v1);
      v1 += 32;
    }
    while ( v1 != v0 );
    *((_QWORD *)&xmmword_1E5DD769F10 + 1) = xmmword_1E5DD769F10;
  }
  LODWORD(qword_1E5DD769F00) = 0;
  byte_1E5DD769F08 = 0;
  qword_1E5DD769F38 = 0;
  result = &xmmword_1E5DD769F28;
  if ( (unsigned __int64)qword_1E5DD769F40 > 0xF )
    result = (__int128 *)xmmword_1E5DD769F28;
  *(_BYTE *)result = 0;
  v3 = xmmword_1E5DD769F50;
  v4 = qword_1E5DD769F48;
  if ( qword_1E5DD769F48 != (_QWORD)xmmword_1E5DD769F50 )
  {
    do
    {
      std::string::_Tidy_deallocate(v4);
      v4 += 32;
    }
    while ( v4 != v3 );
    result = (__int128 *)qword_1E5DD769F48;
    *(_QWORD *)&xmmword_1E5DD769F50 = qword_1E5DD769F48;
  }
  byte_1E5DD769F88 = 0;
  return result;
}

