// RVA 0x281D70  EA 0x1E5DCE81D70  size 73
// name sub_1E5DCE81D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE81D70(LPVOID lpMem, char a2)
{
  __int64 v4; // rdx
  __int64 result; // rax

  sub_1E5DCC10CE0((__int64)lpMem + 72);
  result = sub_1E5DCCCA000((__int64)lpMem + 8, v4);
  if ( a2 )
    return j_j_j__free_base(lpMem);
  return result;
}

