// RVA 0x4e26a8  size 92 B  kind function
// class -
// symbol sub_1E5DD0E26A8  category crt-stl
// body is Hex-Rays output, unmodified: 004e26a8.c
// RVA 0x4E26A8  EA 0x1E5DD0E26A8  size 92
// name sub_1E5DD0E26A8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E26A8(__int64 a1)
{
  FARPROC v2; // rax

  v2 = sub_1E5DD0E24F4(0x1Au, "AppPolicyGetProcessTerminationMethod", &dword_1E5DD1F82D0, &dword_1E5DD1F82D4);
  if ( v2 )
    return ((__int64 (__fastcall *)(__int64, __int64))v2)(-6, a1);
  else
    return 3221226021LL;
}

