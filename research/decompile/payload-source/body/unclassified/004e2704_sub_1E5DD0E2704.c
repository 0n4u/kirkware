// RVA 0x4e2704  size 92 B  kind function
// class -
// symbol sub_1E5DD0E2704  category unclassified
// body is Hex-Rays output, unmodified: 004e2704.c
// RVA 0x4E2704  EA 0x1E5DD0E2704  size 92
// name sub_1E5DD0E2704
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E2704(__int64 a1)
{
  FARPROC v2; // rax

  v2 = sub_1E5DD0E24F4(0x1Bu, "AppPolicyGetThreadInitializationType", &dword_1E5DD1F8300, &dword_1E5DD1F8304);
  if ( v2 )
    return ((__int64 (__fastcall *)(__int64, __int64))v2)(-6, a1);
  else
    return 3221226021LL;
}

