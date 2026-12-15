// RVA 0x1928A0  EA 0x1E5DCD928A0  size 517
// name sub_1E5DCD928A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int sub_1E5DCD928A0()
{
  int v0; // eax
  __int64 *v1; // r8
  __int64 v2; // rdx
  __int64 *v3; // rbx
  int v4; // eax

  __ExceptionPtrDestroy(&unk_1E5DD2FA910);
  if ( v0 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FA95C == 0x7FFFFFFF )
  {
    dword_1E5DD2FA95C = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  if ( byte_1E5DD76967B )
  {
    v1 = &qword_1E5DD76B590;
    v2 = qword_1E5DD76B590;
  }
  else
  {
    sub_1E5DCD975B0();
    v1 = &qword_1E5DD76B650;
    v2 = qword_1E5DD76B650;
  }
  sub_1E5DCDAF010(&unk_1E5DD2FA800, v2, 0x4EC4EC4EC4EC4EC5LL * ((v1[1] - v2) >> 5));
  v3 = &qword_1E5DD76B700;
  if ( byte_1E5DD76967B )
    v3 = (__int64 *)&qword_1E5DD76B740;
  if ( &unk_1E5DD2FA818 != (_UNKNOWN *)v3 )
  {
    sub_1E5DCC8D9B0((void **)&unk_1E5DD2FA818, (const void **)v3);
    qword_1E5DD2FA830 = v3[3];
  }
  sub_1E5DCD4A5E0(
    (char **)&unk_1E5DD2FA838,
    *((char **)&xmmword_1E5DD769BC0 + 1),
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(xmmword_1E5DD769BD0 - *((_QWORD *)&xmmword_1E5DD769BC0 + 1)) >> 2));
  sub_1E5DCD4A5E0(
    (char **)&unk_1E5DD2FA850,
    (char *)qword_1E5DD769AD8,
    0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769AE0 - qword_1E5DD769AD8) >> 2));
  sub_1E5DCC8D9B0((void **)&unk_1E5DD2FA868, (const void **)&xmmword_1E5DD769AF0);
  qword_1E5DD2FA880 = qword_1E5DD769B08;
  sub_1E5DCC8D9B0((void **)&unk_1E5DD2FA888, (const void **)&qword_1E5DD769B28);
  sub_1E5DCD4A5E0(
    (char **)&unk_1E5DD2FA8A0,
    (char *)xmmword_1E5DD769BB0,
    0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&xmmword_1E5DD769BB0 + 1) - xmmword_1E5DD769BB0) >> 2));
  dword_1E5DD2FA8B8 = dword_1E5DD769C54;
  qword_1E5DD2FA8BC = qword_1E5DD769BA0;
  dword_1E5DD2FA8C4 = dword_1E5DD769BA8;
  if ( byte_1E5DD76967B || (byte_1E5DD2FA8C8 = 0, byte_1E5DD76970C) )
    byte_1E5DD2FA8C8 = 1;
  dword_1E5DD2FA8CC = dword_1E5DD2FA908;
  v4 = -1;
  if ( byte_1E5DD76967B )
    v4 = dword_1E5DD76A2F8;
  dword_1E5DD2FA8D0 = v4;
  return Mtx_unlock((_Mtx_t)&unk_1E5DD2FA910);
}

