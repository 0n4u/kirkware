// RVA 0x46ede0  size 143 B  kind function
// class -
// symbol sub_1E5DD06EDE0  category unclassified
// body is Hex-Rays output, unmodified: 0046ede0.c
// RVA 0x46EDE0  EA 0x1E5DD06EDE0  size 143
// name sub_1E5DD06EDE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD06EDE0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v7; // r10
  __int64 v8; // r9
  __int64 v9; // r11
  _DWORD v11[4]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v12[64]; // [rsp+30h] [rbp-58h] BYREF

  if ( a3 )
  {
    v11[0] = a5;
    sub_1E5DD06F5B0(v12, a6);
    sub_1E5DD06F540(v12, v7, v11);
    sub_1E5DD06EE70(v12, a2, v9, v8);
    sub_1E5DD05D0D0(v12, 0x40u);
  }
  return 0;
}

