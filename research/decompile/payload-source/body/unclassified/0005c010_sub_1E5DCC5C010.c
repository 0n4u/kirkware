// RVA 0x5c010  size 89 B  kind function
// class -
// symbol sub_1E5DCC5C010  category unclassified
// body is Hex-Rays output, unmodified: 0005c010.c
// RVA 0x5C010  EA 0x1E5DCC5C010  size 89
// name sub_1E5DCC5C010
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5C010(__int64 a1)
{
  bool v2; // al
  __int64 v3; // [rsp+20h] [rbp-18h]
  void (__fastcall *v4)(__int64, bool); // [rsp+28h] [rbp-10h]

  v3 = sub_1E5DCC5B0C0(a1);
  if ( v3 )
  {
    v4 = (void (__fastcall *)(__int64, bool))qword_1E5DD3EA598;
    v2 = sub_1E5DCC52DC0(a1, 2u);
    v4(v3, v2);
  }
  return 0;
}

