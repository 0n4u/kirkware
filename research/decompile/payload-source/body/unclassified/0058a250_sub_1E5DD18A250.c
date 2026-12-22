// RVA 0x58a250  size 142 B  kind function
// class -
// symbol sub_1E5DD18A250  category unclassified
// body is Hex-Rays output, unmodified: 0058a250.c
// RVA 0x58A250  EA 0x1E5DD18A250  size 142
// name sub_1E5DD18A250
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD18A250()
{
  void *v0; // rcx

  v0 = (void *)qword_1E5DD3D5F60;
  if ( qword_1E5DD3D5F60 )
  {
    if ( (unsigned __int64)(4 * ((*((_QWORD *)&xmmword_1E5DD3D5F68 + 1) - qword_1E5DD3D5F60) >> 2)) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD3D5F60 - *(_QWORD *)(qword_1E5DD3D5F60 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v0 = *(void **)(qword_1E5DD3D5F60 - 8);
    }
    operator_delete(v0);
    qword_1E5DD3D5F60 = 0;
    xmmword_1E5DD3D5F68 = 0;
  }
}

