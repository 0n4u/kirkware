// RVA 0x10C780  EA 0x1E5DCD0C780  size 53
// name sub_1E5DCD0C780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD0C780(LPVOID lpMem, char a2)
{
  __int64 result; // rax

  result = sub_1E5DCCE7C10((__int64)lpMem + 8);
  if ( a2 )
    return j_j_j__free_base(lpMem);
  return result;
}

