// RVA 0x58c740  size 120 B  kind function
// class -
// symbol sub_1E5DD18C740  category unclassified
// body is Hex-Rays output, unmodified: 0058c740.c
// RVA 0x58C740  EA 0x1E5DD18C740  size 120
// name sub_1E5DD18C740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18C740()
{
  void *v0; // rcx

  v0 = (void *)qword_1E5DD76B7F8;
  if ( qword_1E5DD76B7F8 )
  {
    if ( ((*((_QWORD *)&xmmword_1E5DD76B800 + 1) - qword_1E5DD76B7F8) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      v0 = *(void **)(qword_1E5DD76B7F8 - 8);
      if ( (unsigned __int64)(qword_1E5DD76B7F8 - (_QWORD)v0 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v0);
    qword_1E5DD76B7F8 = 0;
    xmmword_1E5DD76B800 = 0;
  }
}

