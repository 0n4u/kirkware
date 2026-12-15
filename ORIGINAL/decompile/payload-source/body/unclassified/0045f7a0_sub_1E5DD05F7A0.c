// RVA 0x45f7a0  size 389 B  kind function
// class -
// symbol sub_1E5DD05F7A0  category unclassified
// body is Hex-Rays output, unmodified: 0045f7a0.c
// RVA 0x45F7A0  EA 0x1E5DD05F7A0  size 389
// name sub_1E5DD05F7A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05F7A0(_BYTE *a1, _BYTE *a2, unsigned __int64 a3, _BYTE *a4, int a5)
{
  int v9; // ebx
  unsigned int v10; // ebx
  char v12[208]; // [rsp+20h] [rbp-288h] BYREF
  _BYTE v13[128]; // [rsp+F0h] [rbp-1B8h] BYREF
  _BYTE v14[160]; // [rsp+170h] [rbp-138h] BYREF
  _BYTE v15[32]; // [rsp+210h] [rbp-98h] BYREF
  _BYTE v16[64]; // [rsp+230h] [rbp-78h] BYREF

  if ( !(unsigned int)sub_1E5DD064B00(a1 + 32)
    || (unsigned int)sub_1E5DD0634C0(a1)
    || !(unsigned int)sub_1E5DD063660(a4)
    || (unsigned int)sub_1E5DD0634C0(a4)
    || (unsigned int)sub_1E5DD0631E0(v14, a4) )
  {
    return 0xFFFFFFFFLL;
  }
  sub_1E5DD05F6A0(v12, a5);
  sub_1E5DD05BC10(v12, a1, 0x20u);
  sub_1E5DD05BC10(v12, a4, 0x20u);
  sub_1E5DD05BC10(v12, a2, a3);
  sub_1E5DD05BB50((__int64)v12, (__int64)v16);
  sub_1E5DD066C10(v16);
  sub_1E5DD062E20(v13, v16, v14, a1 + 32);
  sub_1E5DD0640A0(v15, v13);
  v9 = sub_1E5DD05D070((__int64)a1, (__int64)v15, 0x20u);
  v10 = sub_1E5DD05CFA0((__int64)v15, (__int64)a1) | v9;
  if ( v15 == a1 )
    return (unsigned int)-1;
  return v10;
}

