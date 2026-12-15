// RVA 0x70660  size 75 B  kind function
// class -
// symbol sub_1E5DCC70660  category unclassified
// body is Hex-Rays output, unmodified: 00070660.c
// RVA 0x70660  EA 0x1E5DCC70660  size 75
// name sub_1E5DCC70660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC70660(__int64 a1)
{
  bool v1; // al
  void (__fastcall *v3)(__int64, bool); // [rsp+20h] [rbp-18h]

  sub_1E5DCC52E20(a1, 1u);
  v3 = (void (__fastcall *)(__int64, bool))qword_1E5DD3EA598;
  v1 = sub_1E5DCC6D4F0(a1, 1u);
  v3(a1, v1);
  return 1;
}

