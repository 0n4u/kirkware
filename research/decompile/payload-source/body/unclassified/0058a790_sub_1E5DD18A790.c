// RVA 0x58a790  size 198 B  kind function
// class -
// symbol sub_1E5DD18A790  category unclassified
// body is Hex-Rays output, unmodified: 0058a790.c
// RVA 0x58A790  EA 0x1E5DD18A790  size 198
// name sub_1E5DD18A790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18A790()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rdi

  v0 = qword_1E5DD76B368;
  if ( qword_1E5DD76B368 )
  {
    v1 = (_QWORD *)xmmword_1E5DD76B370;
    if ( qword_1E5DD76B368 != (LPVOID)xmmword_1E5DD76B370 )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v0);
        v0 += 6;
      }
      while ( v0 != v1 );
      v0 = qword_1E5DD76B368;
    }
    if ( (unsigned __int64)(16 * ((__int64)(*((_QWORD *)&xmmword_1E5DD76B370 + 1) - (_QWORD)v0) >> 4)) >= 0x1000 )
    {
      if ( (unsigned __int64)v0 - *(v0 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v0 = (_QWORD *)*(v0 - 1);
    }
    operator_delete(v0);
    qword_1E5DD76B368 = nullptr;
    xmmword_1E5DD76B370 = 0;
  }
}

