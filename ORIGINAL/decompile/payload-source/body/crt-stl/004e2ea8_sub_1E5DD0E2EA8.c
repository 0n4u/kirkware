// RVA 0x4e2ea8  size 93 B  kind function
// class -
// symbol sub_1E5DD0E2EA8  category crt-stl
// body is Hex-Rays output, unmodified: 004e2ea8.c
// RVA 0x4E2EA8  EA 0x1E5DD0E2EA8  size 93
// name sub_1E5DD0E2EA8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E2EA8(__int64 a1, unsigned int a2)
{
  FARPROC v4; // rax

  v4 = sub_1E5DD0E24F4(
         0x1Fu,
         "SystemFunction036",
         (unsigned int *)&unk_1E5DD1F8330,
         (unsigned int *)"SystemFunction036");
  if ( !v4 )
    sub_1E5DD0CEBC4();
  return ((__int64 (__fastcall *)(__int64, _QWORD))v4)(a1, a2);
}

