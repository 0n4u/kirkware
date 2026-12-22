// RVA 0x98f50  size 102 B  kind function
// class -
// symbol sub_1E5DCC98F50  category unclassified
// body is Hex-Rays output, unmodified: 00098f50.c
// RVA 0x98F50  EA 0x1E5DCC98F50  size 102
// name sub_1E5DCC98F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC98F50(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v3; // eax
  __int64 (__fastcall *v5)(__int64, _QWORD); // [rsp+30h] [rbp-18h]

  qword_1E5DD3EA168(a1, a3);
  qword_1E5DD3EA458(a1);
  v5 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA498;
  v3 = sub_1E5DCC526D0(a2);
  return v5(a1, v3);
}

