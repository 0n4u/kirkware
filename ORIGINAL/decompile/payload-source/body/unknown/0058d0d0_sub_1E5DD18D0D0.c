// RVA 0x58d0d0  size 120 B  kind function
// class -
// symbol sub_1E5DD18D0D0  category unknown
// body is Hex-Rays output, unmodified: 0058d0d0.c
// RVA 0x58D0D0  EA 0x1E5DD18D0D0  size 120
// name sub_1E5DD18D0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18D0D0()
{
  void *v0; // rcx

  v0 = (void *)qword_1E5DD76C408;
  if ( qword_1E5DD76C408 )
  {
    if ( ((*((_QWORD *)&xmmword_1E5DD76C410 + 1) - qword_1E5DD76C408) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      v0 = *(void **)(qword_1E5DD76C408 - 8);
      if ( (unsigned __int64)(qword_1E5DD76C408 - (_QWORD)v0 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v0);
    qword_1E5DD76C408 = 0;
    xmmword_1E5DD76C410 = 0;
  }
}

