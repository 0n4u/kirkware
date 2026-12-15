// RVA 0x52db40  size 140 B  kind function
// class -
// symbol sub_1E5DD12DB40  category unclassified
// body is Hex-Rays output, unmodified: 0052db40.c
// RVA 0x52DB40  EA 0x1E5DD12DB40  size 140
// name sub_1E5DD12DB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12DB40(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  char **v7; // rax
  __int64 v8; // rdi
  __int64 *v9; // rbx
  __int64 result; // rax

  v7 = sub_1E5DD12B6A0(a2, a4, 1);
  v8 = (__int64)v7;
  if ( !v7 || ((_DWORD)v7[1] & 0x1F) != 0x10 )
    return 4294967283LL;
  v9 = (__int64 *)(a1 + 72);
  sub_1E5DD12B610(v9);
  result = sub_1E5DD12B8D0(v9, v8);
  if ( !(_DWORD)result )
    return sub_1E5DD12B820(v9, a3, a4, 1u);
  return result;
}

