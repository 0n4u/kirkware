// RVA 0x4d59d8  size 230 B  kind function
// class -
// symbol sub_1E5DD0D59D8  category unclassified
// body is Hex-Rays output, unmodified: 004d59d8.c
// RVA 0x4D59D8  EA 0x1E5DD0D59D8  size 230
// name sub_1E5DD0D59D8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D59D8(int a1, __int64 a2)
{
  __int64 v2; // rcx
  __int64 v4; // [rsp+20h] [rbp-50h] BYREF
  int *v5[8]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v6; // [rsp+68h] [rbp-8h]
  char v7; // [rsp+80h] [rbp+10h] BYREF
  int v8; // [rsp+88h] [rbp+18h] BYREF
  int v9; // [rsp+90h] [rbp+20h] BYREF
  int v10; // [rsp+98h] [rbp+28h] BYREF

  v4 = a2;
  v8 = a1;
  if ( !a2 )
  {
    *(_DWORD *)sub_1E5DD0C5C4C() = 0;
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
LABEL_10:
    sub_1E5DD0C1FD4(v2);
    return 0xFFFFFFFFLL;
  }
  v6 = 0;
  *(_OWORD *)a2 = 0;
  *(_OWORD *)(a2 + 16) = 0;
  *(_OWORD *)(a2 + 32) = 0;
  *(_QWORD *)(a2 + 48) = v6;
  if ( a1 != -2 )
  {
    if ( a1 >= 0
      && a1 < dword_1E5DD3E60D0
      && (*(_BYTE *)(qword_1E5DD3E5CD0[(__int64)v8 >> 6] + 72LL * (v8 & 0x3F) + 56) & 1) != 0 )
    {
      v9 = v8;
      v5[0] = &v8;
      v10 = v8;
      v5[1] = (int *)&v4;
      return sub_1E5DD0D51E4((__int64)&v7, &v10, v5, &v9);
    }
    *(_DWORD *)sub_1E5DD0C5C4C() = 0;
    *(_DWORD *)sub_1E5DD0C5C70() = 9;
    goto LABEL_10;
  }
  *(_DWORD *)sub_1E5DD0C5C4C() = 0;
  *(_DWORD *)sub_1E5DD0C5C70() = 9;
  return 0xFFFFFFFFLL;
}

