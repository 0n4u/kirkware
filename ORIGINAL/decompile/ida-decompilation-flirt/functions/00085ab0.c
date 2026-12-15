// RVA 0x85AB0  EA 0x1E5DCC85AB0  size 92
// name sub_1E5DCC85AB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC85AB0(__int64 a1, char *a2, size_t a3)
{
  int v5; // r8d
  FILE *v6; // rcx

  if ( a2 || a3 )
    v5 = 0;
  else
    v5 = 4;
  v6 = *(FILE **)(a1 + 128);
  if ( !v6 || setvbuf(v6, a2, v5, a3) )
    return 0;
  sub_1E5DCC87F10(a1, *(_QWORD *)(a1 + 128), 1);
  return a1;
}

