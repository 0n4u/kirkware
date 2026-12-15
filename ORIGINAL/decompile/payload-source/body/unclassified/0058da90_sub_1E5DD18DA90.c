// RVA 0x58da90  size 160 B  kind function
// class -
// symbol sub_1E5DD18DA90  category unclassified
// body is Hex-Rays output, unmodified: 0058da90.c
// RVA 0x58DA90  EA 0x1E5DD18DA90  size 160
// name sub_1E5DD18DA90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18DA90()
{
  void *v0; // rcx

  if ( qword_1E5DD76BAF8 )
  {
    sub_1E5DCEE6870(qword_1E5DD76BAF8, xmmword_1E5DD76BB00);
    v0 = (void *)qword_1E5DD76BAF8;
    if ( (unsigned __int64)(8 * ((*((_QWORD *)&xmmword_1E5DD76BB00 + 1) - qword_1E5DD76BAF8) >> 3)) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD76BAF8 - *(_QWORD *)(qword_1E5DD76BAF8 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v0 = *(void **)(qword_1E5DD76BAF8 - 8);
    }
    operator_delete(v0);
    qword_1E5DD76BAF8 = 0;
    xmmword_1E5DD76BB00 = 0;
  }
}

