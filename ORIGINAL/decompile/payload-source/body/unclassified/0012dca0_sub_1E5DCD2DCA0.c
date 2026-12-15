// RVA 0x12dca0  size 307 B  kind function
// class -
// symbol sub_1E5DCD2DCA0  category unclassified
// body is Hex-Rays output, unmodified: 0012dca0.c
// RVA 0x12DCA0  EA 0x1E5DCD2DCA0  size 307
// name sub_1E5DCD2DCA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD2DCA0(__int64 a1)
{
  _QWORD *v2; // rbx

  sub_1E5DCF00360();
  sub_1E5DCF003F0(qword_1E5DD3EA408, sub_1E5DCD2DAB0);
  sub_1E5DCF00870(qword_1E5DD3EA408, 1);
  sub_1E5DCC56770(a1);
  qword_1E5DD3EA310(a1);
  sub_1E5DCC56810(a1);
  v2 = (_QWORD *)((__int64 (__fastcall *)(__int64, __int64))qword_1E5DD3EA408)(a1, 32);
  *v2 = 0xA0D277570A345B8CuLL;
  v2[1] = 0x764A296C5D4AA64FLL;
  v2[2] = 0x51220704070ADEAALL;
  v2[3] = 0x2A2717B5A7B7B927LL;
  qword_1E5DD3EA470(a1, v2);
  qword_1E5DD3EA388(a1, sub_1E5DCD2DAC0, 1);
  qword_1E5DD3EA158(a1, 4294967294LL, "random");
  qword_1E5DD3EA470(a1, v2);
  qword_1E5DD3EA388(a1, sub_1E5DCD2DBA0, 1);
  qword_1E5DD3EA158(a1, 4294967294LL, "randomseed");
  sub_1E5DCF00870(qword_1E5DD3EA408, 0);
  return sub_1E5DCF006D0(qword_1E5DD3EA408);
}

