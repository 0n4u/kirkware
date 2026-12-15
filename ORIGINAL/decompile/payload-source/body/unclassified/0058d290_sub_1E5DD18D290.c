// RVA 0x58d290  size 138 B  kind function
// class -
// symbol sub_1E5DD18D290  category unclassified
// body is Hex-Rays output, unmodified: 0058d290.c
// RVA 0x58D290  EA 0x1E5DD18D290  size 138
// name sub_1E5DD18D290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18D290()
{
  void *v0; // rcx

  v0 = (void *)qword_1E5DD3D6070;
  if ( qword_1E5DD3D6070 )
  {
    if ( (unsigned __int64)(4 * ((*((_QWORD *)&xmmword_1E5DD3D6078 + 1) - qword_1E5DD3D6070) >> 2)) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD3D6070 - *(_QWORD *)(qword_1E5DD3D6070 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v0 = *(void **)(qword_1E5DD3D6070 - 8);
    }
    operator_delete(v0);
    qword_1E5DD3D6070 = 0;
    xmmword_1E5DD3D6078 = 0;
  }
}

