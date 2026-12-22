// RVA 0x491600  size 72 B  kind function
// class -
// symbol sub_1E5DD091600  category unclassified
// body is Hex-Rays output, unmodified: 00491600.c
// RVA 0x491600  EA 0x1E5DD091600  size 72
// name sub_1E5DD091600
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD091600(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v9)(); // rax

  _RAX = 1;
  __asm { cpuid }
  v9 = sub_1E5DD091850;
  if ( (_RCX & 0x80202) == 0x80202 )
    v9 = sub_1E5DD091650;
  off_1E5DD2F8B38 = v9;
  return ((__int64 (__fastcall *)(__int64, __int64))v9)(a1, a2);
}

