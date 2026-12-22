// RVA 0x2A6A40  EA 0x1E5DCEA6A40  size 102
// name sub_1E5DCEA6A40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEA6A40(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  result = sub_1E5DD09F6C0(qword_1E5DD76B828, xmmword_1E5DD76B830, *a1);
  if ( result == (_QWORD)xmmword_1E5DD76B830 )
  {
    result = sub_1E5DD09F6C0(qword_1E5DD76B810, xmmword_1E5DD76B818, *a1);
    if ( result == (_QWORD)xmmword_1E5DD76B818 )
    {
      v3 = *a1;
      return sub_1E5DCC4D040((char **)&qword_1E5DD76B828, &v3);
    }
  }
  return result;
}

