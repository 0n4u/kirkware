// RVA 0x531790  size 170 B  kind function
// class -
// symbol sub_1E5DD131790  category unclassified
// body is Hex-Rays output, unmodified: 00531790.c
// RVA 0x531790  EA 0x1E5DD131790  size 170
// name sub_1E5DD131790
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD131790(__int64 *a1, int a2, __int64 a3, unsigned int a4, int a5)
{
  char **v9; // rax
  __int64 v10; // rbx
  __int64 result; // rax

  v9 = sub_1E5DD12B6A0(a2, a4, 1);
  v10 = (__int64)v9;
  if ( !v9 || ((_DWORD)v9[1] & 0x1F) != 0x10 )
    return 4294942464LL;
  if ( a2 != 2 )
    return 4294942592LL;
  sub_1E5DD12B610(a1);
  result = sub_1E5DD12B8D0(a1, v10);
  if ( !(_DWORD)result )
    return sub_1E5DD12B820(a1, a3, a4, a5 != 0);
  return result;
}

