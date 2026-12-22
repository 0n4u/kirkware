// RVA 0x589f00  size 116 B  kind function
// class -
// symbol sub_1E5DD189F00  category unclassified
// body is Hex-Rays output, unmodified: 00589f00.c
// RVA 0x589F00  EA 0x1E5DD189F00  size 116
// name sub_1E5DD189F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DD189F00()
{
  void *v0; // rcx

  v0 = (void *)qword_1E5DD3CE8A0;
  if ( qword_1E5DD3CE8A0 )
  {
    if ( (unsigned __int64)(qword_1E5DD3CE8B0 - qword_1E5DD3CE8A0) >= 0x1000 )
    {
      if ( (unsigned __int64)(qword_1E5DD3CE8A0 - *(_QWORD *)(qword_1E5DD3CE8A0 - 8) - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
      v0 = *(void **)(qword_1E5DD3CE8A0 - 8);
    }
    operator_delete(v0);
    qword_1E5DD3CE8A0 = 0;
    unk_1E5DD3CE8A8 = 0;
  }
}

