// RVA 0x240D0  EA 0x1E5DCC240D0  size 52
// name sub_1E5DCC240D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC240D0(LPVOID **a1)
{
  LPVOID *v1; // rbx
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    j__free_base(v1[2]);
    j__free_base(v1[4]);
    return j__free_base(v1[5]);
  }
  return result;
}

