// RVA 0x58f60  size 131 B  kind function
// class -
// symbol sub_1E5DCC58F60  category unknown
// body is Hex-Rays output, unmodified: 00058f60.c
// RVA 0x58F60  EA 0x1E5DCC58F60  size 131
// name sub_1E5DCC58F60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC58F60(__int64 a1)
{
  unsigned int v1; // eax
  void (__fastcall *v3)(__int64, _QWORD); // [rsp+20h] [rbp-28h]

  v3 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA168;
  v1 = sub_1E5DCC526D0(1);
  v3(a1, v1);
  sub_1E5DCC52F70(a1, 0xFFFFFFFF);
  qword_1E5DD3EA168(a1, 4294957294LL);
  qword_1E5DD3EA4E8(a1, 4294967294LL);
  sub_1E5DCC55E80(a1, 1u);
  return 0;
}

