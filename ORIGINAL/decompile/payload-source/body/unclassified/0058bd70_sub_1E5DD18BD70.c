// RVA 0x58bd70  size 120 B  kind function
// class -
// symbol sub_1E5DD18BD70  category unclassified
// body is Hex-Rays output, unmodified: 0058bd70.c
// RVA 0x58BD70  EA 0x1E5DD18BD70  size 120
// name sub_1E5DD18BD70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18BD70()
{
  void *v0; // rcx

  v0 = (void *)xmmword_1E5DD76E8A0;
  if ( (_QWORD)xmmword_1E5DD76E8A0 )
  {
    if ( ((qword_1E5DD76E8B0 - (_QWORD)xmmword_1E5DD76E8A0) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      v0 = *(void **)(xmmword_1E5DD76E8A0 - 8);
      if ( (unsigned __int64)(xmmword_1E5DD76E8A0 - (_QWORD)v0 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v0);
    *(_QWORD *)&xmmword_1E5DD76E8A0 = 0;
    *(__int128 *)((char *)&xmmword_1E5DD76E8A0 + 8) = 0;
  }
}

