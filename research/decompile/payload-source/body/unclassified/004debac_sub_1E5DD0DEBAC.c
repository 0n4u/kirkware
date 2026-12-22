// RVA 0x4debac  size 110 B  kind function
// class -
// symbol sub_1E5DD0DEBAC  category unclassified
// body is Hex-Rays output, unmodified: 004debac.c
// RVA 0x4DEBAC  EA 0x1E5DD0DEBAC  size 110
// name sub_1E5DD0DEBAC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0DEBAC(__int64 a1, int *a2, __int64 a3, int *a4)
{
  __int64 *i; // rbx

  sub_1E5DD0DBA18(*a2);
  for ( i = &qword_1E5DD3E5C98; i != &qword_1E5DD3E5CA0; ++i )
  {
    if ( (wchar_t **)*i != &off_1E5DD2F92A0 )
      *i = sub_1E5DD0EAC1C(i, &off_1E5DD2F92A0);
  }
  sub_1E5DD0DBA6C(*a4);
}

