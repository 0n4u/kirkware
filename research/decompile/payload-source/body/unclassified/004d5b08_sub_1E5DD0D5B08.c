// RVA 0x4d5b08  size 132 B  kind function
// class -
// symbol sub_1E5DD0D5B08  category unclassified
// body is Hex-Rays output, unmodified: 004d5b08.c
// RVA 0x4D5B08  EA 0x1E5DD0D5B08  size 132
// name sub_1E5DD0D5B08
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D5B08(__int64 **a1)
{
  __int64 **v1; // rbx
  __int64 *v2; // rsi
  __int64 v3; // rbp
  char v4; // di
  unsigned __int64 v5; // rax
  __int64 *v6; // rcx
  unsigned __int64 v7; // rax

  v1 = a1;
  v2 = a1[1];
  v3 = **a1;
  v4 = sub_1E5DD0E1F3C(v3);
  v5 = sub_1E5DD0CC1EC((char *)*v1[2], 1u, *v1[3], **v1, (__int64)v1[1]);
  v6 = v1[3];
  v7 = v5 - *v6;
  LOBYTE(v6) = v4;
  LODWORD(v1) = -(v7 != 0);
  sub_1E5DD0E2004(v6, v3, v2);
  return (unsigned int)v1;
}

