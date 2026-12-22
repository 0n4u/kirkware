// RVA 0x4bce8c  size 100 B  kind function
// class -
// symbol sub_1E5DD0BCE8C  category unclassified
// body is Hex-Rays output, unmodified: 004bce8c.c
// RVA 0x4BCE8C  EA 0x1E5DD0BCE8C  size 100
// name sub_1E5DD0BCE8C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0BCE8C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rsi
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // r9
  char v10; // [rsp+48h] [rbp+20h] BYREF

  v5 = sub_1E5DD0BCF24(a1, a2, a3, &v10);
  v6 = sub_1E5DD0BE628(a3, a2);
  v7 = sub_1E5DD0BCCC8(a3, v6);
  if ( v7 )
    v8 = *(unsigned int *)(v7 + 4);
  else
    v8 = 0xFFFFFFFFLL;
  return sub_1E5DD0C0DB4(v5, a2, a3, v8);
}

