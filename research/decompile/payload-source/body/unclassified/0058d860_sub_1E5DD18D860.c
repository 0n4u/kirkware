// RVA 0x58d860  size 161 B  kind function
// class -
// symbol sub_1E5DD18D860  category unclassified
// body is Hex-Rays output, unmodified: 0058d860.c
// RVA 0x58D860  EA 0x1E5DD18D860  size 161
// name sub_1E5DD18D860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18D860()
{
  void *v0; // rcx

  if ( qword_1E5DD76BAC8 )
  {
    sub_1E5DCEE68E0(qword_1E5DD76BAC8, xmmword_1E5DD76BAD0);
    v0 = (void *)qword_1E5DD76BAC8;
    if ( (unsigned __int64)((*((_QWORD *)&xmmword_1E5DD76BAD0 + 1) - qword_1E5DD76BAC8) >> 6 << 6) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD76BAC8 - *(_QWORD *)(qword_1E5DD76BAC8 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v0 = *(void **)(qword_1E5DD76BAC8 - 8);
    }
    operator_delete(v0);
    qword_1E5DD76BAC8 = 0;
    xmmword_1E5DD76BAD0 = 0;
  }
}

