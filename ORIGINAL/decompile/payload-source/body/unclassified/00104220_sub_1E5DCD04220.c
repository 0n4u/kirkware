// RVA 0x104220  size 47 B  kind function
// class -
// symbol sub_1E5DCD04220  category unclassified
// body is Hex-Rays output, unmodified: 00104220.c
// RVA 0x104220  EA 0x1E5DCD04220  size 47
// name sub_1E5DCD04220
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD04220(LPCRITICAL_SECTION *a1)
{
  LPCRITICAL_SECTION v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    DeleteCriticalSection(*a1);
    return operator_delete(v1);
  }
  return result;
}

