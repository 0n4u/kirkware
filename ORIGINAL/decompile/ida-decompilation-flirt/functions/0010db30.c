// RVA 0x10DB30  EA 0x1E5DCD0DB30  size 145
// name sub_1E5DCD0DB30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD0DB30(__int64 a1)
{
  _Thrd_t *v2; // rbx
  _Thrd_t *i; // rsi
  _Thrd_t v4; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_BYTE *)(a1 + 32) == 1 )
  {
    v2 = *(_Thrd_t **)(a1 + 8);
    for ( i = *(_Thrd_t **)(a1 + 16); v2 != i; ++v2 )
    {
      if ( !v2->_Id )
        std::_Throw_Cpp_error(1);
      if ( v2->_Id == GetCurrentThreadId() )
        std::_Throw_Cpp_error(5);
      v4 = *v2;
      if ( Thrd_join(&v4, nullptr) )
        std::_Throw_Cpp_error(2);
      *v2 = 0;
    }
    *(_BYTE *)(a1 + 32) = 0;
  }
}

