// RVA 0x443c50  size 88 B  kind function
// class -
// symbol sub_1E5DD043C50  category unclassified
// body is Hex-Rays output, unmodified: 00443c50.c
// RVA 0x443C50  EA 0x1E5DD043C50  size 88
// name sub_1E5DD043C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DD043C50(int a1, int a2, int a3, int a4)
{
  _DWORD *result; // rax
  _DWORD *v5; // rbx

  result = (_DWORD *)sub_1E5DD0471C0(a1, a2, a3, a4, 0, 0, 0);
  v5 = result;
  if ( result )
  {
    result[90] |= 0x300000u;
    result[89] = 0x8000;
    result[292] = 0x2000;
    sub_1E5DD04DBC0(result, 0, 0);
    return v5;
  }
  return result;
}

