// RVA 0x58db40  size 120 B  kind function
// class -
// symbol sub_1E5DD18DB40  category unclassified
// body is Hex-Rays output, unmodified: 0058db40.c
// RVA 0x58DB40  EA 0x1E5DD18DB40  size 120
// name sub_1E5DD18DB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18DB40()
{
  void *v0; // rcx

  v0 = (void *)qword_1E5DD76BAB0;
  if ( qword_1E5DD76BAB0 )
  {
    if ( ((*((_QWORD *)&xmmword_1E5DD76BAB8 + 1) - qword_1E5DD76BAB0) & 0xFFFFFFFFFFFFFFF0uLL) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD76BAB0 - *(_QWORD *)(qword_1E5DD76BAB0 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v0 = *(void **)(qword_1E5DD76BAB0 - 8);
    }
    operator_delete(v0);
    qword_1E5DD76BAB0 = 0;
    xmmword_1E5DD76BAB8 = 0;
  }
}

