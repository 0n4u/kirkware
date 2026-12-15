// RVA 0x58b350  size 120 B  kind function
// class -
// symbol sub_1E5DD18B350  category unclassified
// body is Hex-Rays output, unmodified: 0058b350.c
// RVA 0x58B350  EA 0x1E5DD18B350  size 120
// name sub_1E5DD18B350
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18B350()
{
  void *v0; // rcx

  v0 = (void *)qword_1E5DD76B510;
  if ( qword_1E5DD76B510 )
  {
    if ( ((*((_QWORD *)&xmmword_1E5DD76B518 + 1) - qword_1E5DD76B510) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD76B510 - *(_QWORD *)(qword_1E5DD76B510 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v0 = *(void **)(qword_1E5DD76B510 - 8);
    }
    operator_delete(v0);
    qword_1E5DD76B510 = 0;
    xmmword_1E5DD76B518 = 0;
  }
}

