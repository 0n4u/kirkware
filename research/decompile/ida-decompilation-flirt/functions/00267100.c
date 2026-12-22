// RVA 0x267100  EA 0x1E5DCE67100  size 209
// name sub_1E5DCE67100
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE67100(__int64 a1)
{
  int v2; // eax

  __ExceptionPtrDestroy(&unk_1E5DD2FAC70);
  if ( v2 )
    std::_Throw_Cpp_error(5);
  if ( dword_1E5DD2FACBC == 0x7FFFFFFF )
  {
    dword_1E5DD2FACBC = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  if ( dword_1E5DD76BDA4 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    Init_thread_header(&dword_1E5DD76BDA4);
    if ( dword_1E5DD76BDA4 == -1 )
    {
      atexit(sub_1E5DD18C1B0);
      Init_thread_footer(&dword_1E5DD76BDA4);
    }
  }
  sub_1E5DCC0F400(a1, (__int64)&qword_1E5DD2FABE0);
  Mtx_unlock((_Mtx_t)&unk_1E5DD2FAC70);
  return a1;
}

