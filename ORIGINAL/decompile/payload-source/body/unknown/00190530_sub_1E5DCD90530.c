// RVA 0x190530  size 170 B  kind function
// class -
// symbol sub_1E5DCD90530  category unknown
// body is Hex-Rays output, unmodified: 00190530.c
// RVA 0x190530  EA 0x1E5DCD90530  size 170
// name sub_1E5DCD90530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD90530(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rax
  __int64 v7; // rbp
  __int64 v8; // r15
  __int64 i; // rdi

  if ( a3 == a4 )
  {
    *a2 = a3;
    return a2;
  }
  else
  {
    v6 = sub_1E5DCD905E0(a4, xmmword_1E5DD3D5F38);
    v7 = xmmword_1E5DD3D5F38;
    v8 = v6;
    for ( i = v6; i != v7; i += 104 )
    {
      std::string::_Tidy_deallocate(i + 72);
      std::string::_Tidy_deallocate(i + 32);
      std::string::_Tidy_deallocate(i);
    }
    *(_QWORD *)&xmmword_1E5DD3D5F38 = v8;
    *a2 = a3;
    return a2;
  }
}

