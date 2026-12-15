// RVA 0xbca50  size 50 B  kind function
// class -
// symbol sub_1E5DCCBCA50  category unclassified
// body is Hex-Rays output, unmodified: 000bca50.c
// RVA 0xBCA50  EA 0x1E5DCCBCA50  size 50
// name sub_1E5DCCBCA50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBCA50(__int64 a1)
{
  int v1; // eax
  void (__fastcall *v3)(__int64, _QWORD); // [rsp+20h] [rbp-18h]

  v3 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA420;
  v1 = sub_1E5DCDA1A50(a1);
  v3(a1, v1);
  return 1;
}

