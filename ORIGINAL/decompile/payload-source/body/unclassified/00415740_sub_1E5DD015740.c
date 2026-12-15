// RVA 0x415740  size 36 B  kind function
// class -
// symbol sub_1E5DD015740  category unclassified
// body is Hex-Rays output, unmodified: 00415740.c
// RVA 0x415740  EA 0x1E5DD015740  size 36
// name sub_1E5DD015740
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD015740(SOCKET a1, int a2)
{
  u_long argp; // [rsp+38h] [rbp+10h] BYREF

  argp = a2 != 0;
  return ioctlsocket(a1, -2147195266, &argp);
}

