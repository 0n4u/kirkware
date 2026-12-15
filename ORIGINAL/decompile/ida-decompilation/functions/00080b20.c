// RVA 0x80B20  EA 0x1E5DCC80B20  size 63
// name sub_1E5DCC80B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC80B20(__int64 a1)
{
  __int64 *v2; // rax
  unsigned __int64 *v3; // rax
  __int64 v5[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v6[5]; // [rsp+40h] [rbp-28h] BYREF

  v2 = sub_1E5DCC52D50(v5, a1, 1u);
  v3 = sub_1E5DCC80140(v6, v2);
  sub_1E5DCC55850(a1, v3);
  return 1;
}

