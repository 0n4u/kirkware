// RVA 0x29110  size 170 B  kind function
// class -
// symbol sub_1E5DCC29110  category unclassified
// body is Hex-Rays output, unmodified: 00029110.c
// RVA 0x29110  EA 0x1E5DCC29110  size 170
// name sub_1E5DCC29110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC29110()
{
  __int64 v0; // rbx
  __int64 v1; // rdi

  byte_1E5DD76CCB8 = 1;
  if ( (unsigned int)sub_1E5DD0A02C8(&xmmword_1E5DD76CC28) )
    sub_1E5DD0A0268(5);
  if ( HIDWORD(xmmword_1E5DD76CC68) == 0x7FFFFFFF )
  {
    HIDWORD(xmmword_1E5DD76CC68) = 2147483646;
    sub_1E5DD0A0268(6);
  }
  v1 = *((_QWORD *)&xmmword_1E5DD76CC10 + 1);
  v0 = xmmword_1E5DD76CC10;
  if ( (_QWORD)xmmword_1E5DD76CC10 != *((_QWORD *)&xmmword_1E5DD76CC10 + 1) )
  {
    do
    {
      std::string::_Tidy_deallocate(v0 + 8);
      v0 += 40;
    }
    while ( v0 != v1 );
    *((_QWORD *)&xmmword_1E5DD76CC10 + 1) = xmmword_1E5DD76CC10;
  }
  return sub_1E5DD0A02D0(&xmmword_1E5DD76CC28);
}

