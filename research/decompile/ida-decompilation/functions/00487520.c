// RVA 0x487520  EA 0x1E5DD087520  size 123
// name sub_1E5DD087520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DD087520(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 *a5, __int64 a6)
{
  __int64 v7; // rdi
  unsigned __int64 v8; // r8
  __int64 v9; // rsi
  unsigned __int64 v10; // rbx

  v7 = *a2;
  v8 = a3 - *a2;
  v9 = *a5;
  v10 = a6 - *a5;
  if ( v8 < v10 )
    v10 = v8;
  if ( v10 )
    sub_1E5DD16B4D0(v9 + a4, v7 + a1, v10);
  *a2 = v7 + v10;
  *a5 = v9 + v10;
  return v10;
}

