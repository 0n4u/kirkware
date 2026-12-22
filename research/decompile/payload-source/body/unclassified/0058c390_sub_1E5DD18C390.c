// RVA 0x58c390  size 194 B  kind function
// class -
// symbol sub_1E5DD18C390  category unclassified
// body is Hex-Rays output, unmodified: 0058c390.c
// RVA 0x58C390  EA 0x1E5DD18C390  size 194
// name sub_1E5DD18C390
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18C390()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rdi

  v0 = qword_1E5DD76B7E0;
  if ( qword_1E5DD76B7E0 )
  {
    v1 = (_QWORD *)xmmword_1E5DD76B7E8;
    if ( qword_1E5DD76B7E0 != (LPVOID)xmmword_1E5DD76B7E8 )
    {
      do
      {
        std::string::_Tidy_deallocate((__int64)v0);
        v0 += 7;
      }
      while ( v0 != v1 );
      v0 = qword_1E5DD76B7E0;
    }
    if ( (unsigned __int64)(8 * ((__int64)(*((_QWORD *)&xmmword_1E5DD76B7E8 + 1) - (_QWORD)v0) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)v0 - *(v0 - 1) - 8 > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v0 = (_QWORD *)*(v0 - 1);
    }
    operator_delete(v0);
    qword_1E5DD76B7E0 = nullptr;
    xmmword_1E5DD76B7E8 = 0;
  }
}

