// RVA 0x4e2e14  size 80 B  kind function
// class -
// symbol sub_1E5DD0E2E14  category unclassified
// body is Hex-Rays output, unmodified: 004e2e14.c
// RVA 0x4E2E14  EA 0x1E5DD0E2E14  size 80
// name sub_1E5DD0E2E14
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E2E14(unsigned int a1)
{
  FARPROC v2; // rax

  v2 = sub_1E5DD0E24F4(0x18u, "RoInitialize", (unsigned int *)"\v", (unsigned int *)"RoInitialize");
  if ( v2 )
    return ((__int64 (__fastcall *)(_QWORD))v2)(a1);
  else
    return 0;
}

