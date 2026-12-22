// RVA 0x4c1a5c  size 97 B  kind function
// class -
// symbol sub_1E5DD0C1A5C  category unclassified
// body is Hex-Rays output, unmodified: 004c1a5c.c
// RVA 0x4C1A5C  EA 0x1E5DD0C1A5C  size 97
// name sub_1E5DD0C1A5C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD0C1A5C(LPCRITICAL_SECTION lpCriticalSection, DWORD dwSpinCount, unsigned int a3)
{
  FARPROC v6; // rax

  v6 = sub_1E5DD0C17E0(
         4u,
         "InitializeCriticalSectionEx",
         (unsigned int *)&unk_1E5DD1F5080,
         (unsigned int *)"InitializeCriticalSectionEx");
  if ( v6 )
    return ((__int64 (__fastcall *)(LPCRITICAL_SECTION, _QWORD, _QWORD))v6)(lpCriticalSection, dwSpinCount, a3);
  else
    return InitializeCriticalSectionAndSpinCount(lpCriticalSection, dwSpinCount);
}

