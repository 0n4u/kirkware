// RVA 0x58bdf0  size 221 B  kind function
// class -
// symbol sub_1E5DD18BDF0  category unclassified
// body is Hex-Rays output, unmodified: 0058bdf0.c
// RVA 0x58BDF0  EA 0x1E5DD18BDF0  size 221
// name sub_1E5DD18BDF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18BDF0()
{
  char *v0; // rcx
  LPVOID *v1; // rdi
  LPVOID *v2; // rbx
  char *v3; // rax

  v0 = (char *)qword_1E5DD76BD78;
  if ( qword_1E5DD76BD78 )
  {
    v1 = (LPVOID *)xmmword_1E5DD76BD80;
    if ( qword_1E5DD76BD78 != (LPVOID)xmmword_1E5DD76BD80 )
    {
      v2 = (LPVOID *)((char *)qword_1E5DD76BD78 + 24);
      do
      {
        sub_1E5DCC0E9C0((__int64)(v2 + 2));
        sub_1E5DCC0EC70(v2);
        v2 += 10;
      }
      while ( v2 - 3 != v1 );
      v0 = (char *)qword_1E5DD76BD78;
    }
    v3 = v0;
    if ( (unsigned __int64)(16 * ((__int64)(*((_QWORD *)&xmmword_1E5DD76BD80 + 1) - (_QWORD)v0) >> 4)) >= 0x1000 )
    {
      v0 = *((char **)v0 - 1);
      if ( (unsigned __int64)(v3 - v0 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v0);
    qword_1E5DD76BD78 = nullptr;
    xmmword_1E5DD76BD80 = 0;
  }
}

