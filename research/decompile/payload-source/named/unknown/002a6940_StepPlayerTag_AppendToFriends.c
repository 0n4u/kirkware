// RVA 0x2a6940  size 102 B  kind function
// class -
// symbol StepPlayerTag_AppendToFriends  category unknown  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 002a6940.c
// RVA 0x2A6940  EA 0x1E5DCEA6940  size 102
// name StepPlayerTag_AppendToFriends
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall StepPlayerTag_AppendToFriends(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  result = _std_find_trivial_8(qword_1E5DD76B810, xmmword_1E5DD76B818, *a1);
  if ( result == (_QWORD)xmmword_1E5DD76B818 )
  {
    result = _std_find_trivial_8(qword_1E5DD76B828, xmmword_1E5DD76B830, *a1);
    if ( result == (_QWORD)xmmword_1E5DD76B830 )
    {
      v3 = *a1;
      return std::vector_unsigned___int64_::push_back((const void **)&qword_1E5DD76B810, &v3);
    }
  }
  return result;
}

