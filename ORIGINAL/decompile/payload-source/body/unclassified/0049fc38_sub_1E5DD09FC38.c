// RVA 0x49fc38  size 59 B  kind function
// class -
// symbol sub_1E5DD09FC38  category unclassified
// body is Hex-Rays output, unmodified: 0049fc38.c
// RVA 0x49FC38  EA 0x1E5DD09FC38  size 59
// name sub_1E5DD09FC38
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *sub_1E5DD09FC38()
{
  int *result; // rax
  struct _RTL_CRITICAL_SECTION *v1; // rbx

  result = (int *)(unsigned int)_InterlockedExchangeAdd(&dword_1E5DD2F8BF0, 0xFFFFFFFF);
  if ( (int)result - 1 < 0 )
  {
    v1 = &stru_1E5DD3E47C0;
    do
    {
      DeleteCriticalSection(v1);
      result = &dword_1E5DD3E4900;
      ++v1;
    }
    while ( v1 != (struct _RTL_CRITICAL_SECTION *)&dword_1E5DD3E4900 );
  }
  return result;
}

