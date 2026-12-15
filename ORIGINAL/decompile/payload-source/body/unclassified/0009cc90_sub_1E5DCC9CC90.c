// RVA 0x9cc90  size 77 B  kind function
// class -
// symbol sub_1E5DCC9CC90  category unclassified
// body is Hex-Rays output, unmodified: 0009cc90.c
// RVA 0x9CC90  EA 0x1E5DCC9CC90  size 77
// name sub_1E5DCC9CC90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC9CC90(__int64 a1)
{
  bool v1; // al
  __int64 v3; // [rsp+20h] [rbp-18h]
  void (__fastcall *v4)(__int64, bool); // [rsp+28h] [rbp-10h]

  v3 = sub_1E5DCC5B0A0();
  v4 = (void (__fastcall *)(__int64, bool))qword_1E5DD3EA598;
  v1 = sub_1E5DCC52DC0(a1, 1u);
  v4(v3, v1);
  sub_1E5DCC99BE0(a1);
  return 0;
}

