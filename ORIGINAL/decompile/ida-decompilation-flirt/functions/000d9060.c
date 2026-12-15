// RVA 0xD9060  EA 0x1E5DCCD9060  size 106
// name sub_1E5DCCD9060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCCD9060(_Thrd_t *a1)
{
  _Thrd_id_t Id; // ebx
  int result; // eax
  _Thrd_t v4; // [rsp+20h] [rbp-18h] BYREF

  if ( !a1->_Id )
    std::_Throw_Cpp_error(1);
  Id = a1->_Id;
  if ( Id == GetCurrentThreadId() )
    std::_Throw_Cpp_error(5);
  v4 = *a1;
  result = Thrd_join(&v4, nullptr);
  if ( result )
    std::_Throw_Cpp_error(2);
  *a1 = 0;
  return result;
}

