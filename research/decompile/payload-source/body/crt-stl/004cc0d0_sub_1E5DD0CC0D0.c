// RVA 0x4cc0d0  size 126 B  kind function
// class -
// symbol sub_1E5DD0CC0D0  category crt-stl
// body is Hex-Rays output, unmodified: 004cc0d0.c
// RVA 0x4CC0D0  EA 0x1E5DD0CC0D0  size 126
// name sub_1E5DD0CC0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0CC0D0(__int64 **a1)
{
  __int64 *v2; // rsi
  __int64 v3; // rbp
  char v4; // di
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx

  v2 = a1[1];
  v3 = **a1;
  v4 = sub_1E5DD0E1F3C(v3);
  v5 = sub_1E5DD0CC1EC(*a1[2], *a1[3], *a1[4], **a1, (__int64)a1[1]);
  LOBYTE(v6) = v4;
  v7 = v5;
  sub_1E5DD0E2004(v6, v3, v2);
  return v7;
}

