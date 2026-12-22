// RVA 0x50F00  EA 0x1E5DCC50F00  size 57
// name sub_1E5DCC50F00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC50F00(__int64 *a1)
{
  LPVOID *v1; // rbx
  __int64 result; // rax

  v1 = (LPVOID *)a1[1];
  if ( v1 )
  {
    sub_1E5DCC49AA0(a1[1], *a1, *((__int64 **)*v1 + 1));
    return j_j_j__free_base(*v1);
  }
  return result;
}

