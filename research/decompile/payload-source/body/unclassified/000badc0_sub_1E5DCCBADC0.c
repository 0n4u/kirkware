// RVA 0xbadc0  size 85 B  kind function
// class -
// symbol sub_1E5DCCBADC0  category unclassified
// body is Hex-Rays output, unmodified: 000badc0.c
// RVA 0xBADC0  EA 0x1E5DCCBADC0  size 85
// name sub_1E5DCCBADC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCBADC0(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v3; // [rsp+20h] [rbp-18h]
  void (__fastcall *v4)(__int64, _QWORD); // [rsp+28h] [rbp-10h]

  v3 = sub_1E5DCCBA5D0(a1, 1u);
  v4 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA420;
  v1 = sub_1E5DCC154B0(*(_QWORD *)(v3 + 24) + 32LL);
  v4(a1, v1);
  return 1;
}

