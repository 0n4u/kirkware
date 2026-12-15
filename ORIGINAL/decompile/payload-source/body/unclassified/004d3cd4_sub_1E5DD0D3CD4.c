// RVA 0x4d3cd4  size 80 B  kind function
// class -
// symbol sub_1E5DD0D3CD4  category unclassified
// body is Hex-Rays output, unmodified: 004d3cd4.c
// RVA 0x4D3CD4  EA 0x1E5DD0D3CD4  size 80
// name sub_1E5DD0D3CD4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D3CD4(char *lpCriticalSection)
{
  struct _RTL_CRITICAL_SECTION *v1; // rsi
  struct _RTL_CRITICAL_SECTION *v3; // rdi
  __int64 result; // rax

  if ( lpCriticalSection )
  {
    v1 = (struct _RTL_CRITICAL_SECTION *)(lpCriticalSection + 4608);
    v3 = (struct _RTL_CRITICAL_SECTION *)lpCriticalSection;
    do
    {
      DeleteCriticalSection(v3);
      v3 = (struct _RTL_CRITICAL_SECTION *)((char *)v3 + 72);
    }
    while ( v3 != v1 );
    return sub_1E5DD0E06E0(lpCriticalSection);
  }
  return result;
}

