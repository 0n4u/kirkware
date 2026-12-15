// RVA 0x1ace20  size 85 B  kind function
// class -
// symbol sub_1E5DCDACE20  category unclassified
// body is Hex-Rays output, unmodified: 001ace20.c
// RVA 0x1ACE20  EA 0x1E5DCDACE20  size 85
// name sub_1E5DCDACE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDACE20(__int64 a1, char *a2)
{
  char v3; // bl
  __int64 v5; // [rsp+30h] [rbp+8h]

  *(_BYTE *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  v3 = *a2;
  sub_1E5DCC454C0((__int64 *)(a1 + 8), *(_BYTE *)a1);
  *(_BYTE *)a1 = 4;
  LOBYTE(v5) = v3;
  *(_QWORD *)(a1 + 8) = v5;
  *(_QWORD *)(a1 + 16) = 0;
  return a1;
}

