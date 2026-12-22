// RVA 0x450f50  size 258 B  kind function
// class -
// symbol sub_1E5DD050F50  category unclassified
// body is Hex-Rays output, unmodified: 00450f50.c
// RVA 0x450F50  EA 0x1E5DD050F50  size 258
// name sub_1E5DD050F50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD050F50(unsigned int *a1, __int64 a2, unsigned int a3)
{
  unsigned int v3; // eax
  int v6; // r8d
  unsigned __int8 v7; // [rsp+30h] [rbp+8h] BYREF
  unsigned __int8 v8; // [rsp+31h] [rbp+9h]
  unsigned __int8 v9; // [rsp+32h] [rbp+Ah]
  unsigned __int8 v10; // [rsp+33h] [rbp+Bh]

  v3 = a1[89];
  if ( (v3 & 1) == 0 )
    sub_1E5DD044AE0((__int64)a1, (__int64)"missing IHDR");
  if ( (v3 & 6) != 0 )
  {
    sub_1E5DD04F980(a1, a3);
    sub_1E5DD044AC0((__int64)a1, (__int64)"out of place");
  }
  else if ( a3 == 4 )
  {
    sub_1E5DD04DB90((__int64)a1);
    sub_1E5DD0460F0(a1, (__int64)&v7, 4);
    if ( !(unsigned int)sub_1E5DD04F980(a1, 0) )
    {
      v6 = -1;
      if ( v10 + ((v9 + ((v8 + (v7 << 8)) << 8)) << 8) <= 0x7FFFFFFFu )
        v6 = v10 + ((v9 + ((v8 + (v7 << 8)) << 8)) << 8);
      sub_1E5DD046920((__int64)a1, (__int64)(a1 + 304), v6);
      sub_1E5DD046E90((__int64)a1, a2);
    }
  }
  else
  {
    sub_1E5DD04F980(a1, a3);
    sub_1E5DD044AC0((__int64)a1, (__int64)"invalid");
  }
}

