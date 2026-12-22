// RVA 0x29110  EA 0x1E5DCC29110  size 170
// name sub_1E5DCC29110
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCC29110()
{
  int v0; // eax
  __int64 v1; // rbx
  __int64 v2; // rdi

  byte_1E5DD76CCB8 = 1;
  __ExceptionPtrDestroy(&xmmword_1E5DD76CC28);
  if ( v0 )
    std::_Throw_Cpp_error(5);
  if ( HIDWORD(xmmword_1E5DD76CC68) == 0x7FFFFFFF )
  {
    HIDWORD(xmmword_1E5DD76CC68) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v2 = *((_QWORD *)&xmmword_1E5DD76CC10 + 1);
  v1 = xmmword_1E5DD76CC10;
  if ( (_QWORD)xmmword_1E5DD76CC10 != *((_QWORD *)&xmmword_1E5DD76CC10 + 1) )
  {
    do
    {
      sub_1E5DCC10CE0(v1 + 8);
      v1 += 40;
    }
    while ( v1 != v2 );
    *((_QWORD *)&xmmword_1E5DD76CC10 + 1) = xmmword_1E5DD76CC10;
  }
  return Mtx_unlock((_Mtx_t)&xmmword_1E5DD76CC28);
}

