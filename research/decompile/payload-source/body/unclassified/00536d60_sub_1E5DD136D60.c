// RVA 0x536d60  size 58 B  kind function
// class -
// symbol sub_1E5DD136D60  category unclassified
// body is Hex-Rays output, unmodified: 00536d60.c
// RVA 0x536D60  EA 0x1E5DD136D60  size 58
// name sub_1E5DD136D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD136D60(__int64 a1, char a2, int a3)
{
  __int64 v3; // rax
  char v5; // [rsp+38h] [rbp+10h] BYREF
  char v6; // [rsp+39h] [rbp+11h]
  char v7; // [rsp+3Ah] [rbp+12h]
  char v8; // [rsp+3Bh] [rbp+13h]

  v5 = a2;
  v6 = BYTE2(a3);
  v7 = BYTE1(a3);
  v3 = *(_QWORD *)(a1 + 112);
  v8 = a3;
  return (*(__int64 (__fastcall **)(__int64, char *, __int64))(v3 + 24))(a1, &v5, 4);
}

