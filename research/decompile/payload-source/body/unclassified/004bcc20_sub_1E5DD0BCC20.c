// RVA 0x4bcc20  size 84 B  kind function
// class -
// symbol sub_1E5DD0BCC20  category unclassified
// body is Hex-Rays output, unmodified: 004bcc20.c
// RVA 0x4BCC20  EA 0x1E5DD0BCC20  size 84
// name sub_1E5DD0BCC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BCC20(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  _QWORD v6[3]; // [rsp+50h] [rbp-18h] BYREF

  v6[0] = a1;
  v6[1] = a3;
  v4 = sub_1E5DD0BE3E4();
  (*(void (__fastcall **)(_QWORD, _QWORD *))(v4 + 16))(*a1, v6);
  return 0;
}

