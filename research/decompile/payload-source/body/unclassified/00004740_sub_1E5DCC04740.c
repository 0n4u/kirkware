// RVA 0x4740  size 35 B  kind function
// class -
// symbol sub_1E5DCC04740  category unclassified
// body is Hex-Rays output, unmodified: 00004740.c
// RVA 0x4740  EA 0x1E5DCC04740  size 35
// name sub_1E5DCC04740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 (__fastcall **sub_1E5DCC04740())()
{
  sub_1E5DCEF1AD0(&qword_1E5DD76A2C8);
  qword_1E5DD76A2C8 = (__int64)PlayerEyeDirectionHook::vtable;
  return PlayerEyeDirectionHook::vtable;
}

