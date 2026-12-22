// RVA 0x58d150  size 120 B  kind function
// class -
// symbol sub_1E5DD18D150  category unknown
// body is Hex-Rays output, unmodified: 0058d150.c
// RVA 0x58D150  EA 0x1E5DD18D150  size 120
// name sub_1E5DD18D150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18D150()
{
  void *v0; // rcx

  v0 = (void *)qword_1E5DD76C718;
  if ( qword_1E5DD76C718 )
  {
    if ( ((*((_QWORD *)&xmmword_1E5DD76C720 + 1) - qword_1E5DD76C718) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      v0 = *(void **)(qword_1E5DD76C718 - 8);
      if ( (unsigned __int64)(qword_1E5DD76C718 - (_QWORD)v0 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v0);
    qword_1E5DD76C718 = 0;
    xmmword_1E5DD76C720 = 0;
  }
}

