// RVA 0x5cd50  size 164 B  kind function
// class -
// symbol sub_1E5DCC5CD50  category unclassified
// body is Hex-Rays output, unmodified: 0005cd50.c
// RVA 0x5CD50  EA 0x1E5DCC5CD50  size 164
// name sub_1E5DCC5CD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC5CD50(__int64 a1)
{
  bool v2; // al
  int v3; // [rsp+20h] [rbp-38h]
  unsigned int v4; // [rsp+24h] [rbp-34h]
  __int64 v5; // [rsp+28h] [rbp-30h]
  void (__fastcall *v6)(__int64, bool); // [rsp+40h] [rbp-18h]

  v5 = sub_1E5DCC5B0C0(a1);
  if ( !v5 )
    return 0;
  v4 = (int)qword_1E5DD3EA108(a1, 2);
  v3 = (int)qword_1E5DD3EA108(a1, 3);
  v6 = (void (__fastcall *)(__int64, bool))qword_1E5DD3EA598;
  v2 = sub_1E5DCC55B50(v5, v4, v3);
  v6(a1, v2);
  return 1;
}

