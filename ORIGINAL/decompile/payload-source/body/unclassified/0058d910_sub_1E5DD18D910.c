// RVA 0x58d910  size 185 B  kind function
// class -
// symbol sub_1E5DD18D910  category unclassified
// body is Hex-Rays output, unmodified: 0058d910.c
// RVA 0x58D910  EA 0x1E5DD18D910  size 185
// name sub_1E5DD18D910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18D910()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rdi

  v0 = qword_1E5DD76BB10;
  if ( qword_1E5DD76BB10 )
  {
    v1 = (_QWORD *)xmmword_1E5DD76BB18;
    if ( qword_1E5DD76BB10 != (LPVOID)xmmword_1E5DD76BB18 )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)(v0 + 4));
        std::string::_Tidy_deallocate((__int64)v0);
        v0 += 8;
      }
      while ( v0 != v1 );
      v0 = qword_1E5DD76BB10;
    }
    if ( ((*((_QWORD *)&xmmword_1E5DD76BB18 + 1) - (_QWORD)v0) & 0xFFFFFFFFFFFFFFC0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)v0 - *(v0 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v0 = (_QWORD *)*(v0 - 1);
    }
    operator_delete(v0);
    qword_1E5DD76BB10 = nullptr;
    xmmword_1E5DD76BB18 = 0;
  }
}

