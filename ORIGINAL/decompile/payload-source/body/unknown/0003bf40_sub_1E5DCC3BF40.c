// RVA 0x3bf40  size 109 B  kind function
// class -
// symbol sub_1E5DCC3BF40  category unknown
// body is Hex-Rays output, unmodified: 0003bf40.c
// RVA 0x3BF40  EA 0x1E5DCC3BF40  size 109
// name sub_1E5DCC3BF40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCC3BF40(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rdx
  _QWORD *v5; // rcx
  _QWORD *result; // rax

  if ( a1 != a2 )
  {
    v3 = a1 + 12;
    do
    {
      std::string::_Tidy_deallocate((__int64)(v3 + 4));
      v5 = (_QWORD *)*v3;
      if ( *v3 )
      {
        LOBYTE(v4) = v5 != v3 - 7;
        (*(void (__fastcall **)(_QWORD *, __int64))(*v5 + 32LL))(v5, v4);
        *v3 = 0;
      }
      std::string::_Tidy_deallocate((__int64)(v3 - 12));
      v3 += 20;
      result = v3 - 12;
    }
    while ( v3 - 12 != a2 );
  }
  return result;
}

