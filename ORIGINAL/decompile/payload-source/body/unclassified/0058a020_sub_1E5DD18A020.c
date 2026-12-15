// RVA 0x58a020  size 212 B  kind function
// class -
// symbol sub_1E5DD18A020  category unclassified
// body is Hex-Rays output, unmodified: 0058a020.c
// RVA 0x58A020  EA 0x1E5DD18A020  size 212
// name sub_1E5DD18A020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18A020()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rdi

  v0 = qword_1E5DD3D5F30;
  if ( qword_1E5DD3D5F30 )
  {
    v1 = (_QWORD *)xmmword_1E5DD3D5F38;
    if ( qword_1E5DD3D5F30 != (LPVOID)xmmword_1E5DD3D5F38 )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)(v0 + 9));
        std::string::_Tidy_deallocate((__int64)(v0 + 4));
        std::string::_Tidy_deallocate((__int64)v0);
        v0 += 13;
      }
      while ( v0 != v1 );
      v0 = qword_1E5DD3D5F30;
    }
    if ( (unsigned __int64)(8 * ((__int64)(*((_QWORD *)&xmmword_1E5DD3D5F38 + 1) - (_QWORD)v0) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v0 - *(v0 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v0 = (_QWORD *)*(v0 - 1);
    }
    operator_delete(v0);
    qword_1E5DD3D5F30 = nullptr;
    xmmword_1E5DD3D5F38 = 0;
  }
}

