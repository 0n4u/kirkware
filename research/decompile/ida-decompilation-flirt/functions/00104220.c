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
    return j_j_j__free_base(v1);
  }
  return result;
}

