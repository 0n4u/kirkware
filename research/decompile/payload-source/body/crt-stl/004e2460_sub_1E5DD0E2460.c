// RVA 0x4e2460  size 90 B  kind function
// class -
// symbol sub_1E5DD0E2460  category crt-stl
// body is Hex-Rays output, unmodified: 004e2460.c
// RVA 0x4E2460  EA 0x1E5DD0E2460  size 90
// name sub_1E5DD0E2460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E2460(__int64 a1, int *a2, __int64 **a3, int *a4)
{
  sub_1E5DD0DBA18(*a2);
  qword_1E5DD3E6198 = **a3;
  LODWORD(a3) = EnumSystemLocalesW((LOCALE_ENUMPROCW)LocaleEnumProc, 1u);
  qword_1E5DD3E6198 = 0;
  sub_1E5DD0DBA6C(*a4);
  return (unsigned int)a3;
}

