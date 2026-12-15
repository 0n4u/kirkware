// RVA 0x214AB0  EA 0x1E5DCE14AB0  size 61
// name sub_1E5DCE14AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE14AB0(__int64 a1, int a2, int a3)
{
  char *result; // rax

  result = sub_1E5DCE14660((_WORD *)(a1 + 32), 0);
  if ( result )
  {
    *(_DWORD *)result = a2;
    *((_DWORD *)result + 1) = 0;
    *((_DWORD *)result + 2) = a3;
    *((_DWORD *)result + 3) = -1;
  }
  return result;
}

