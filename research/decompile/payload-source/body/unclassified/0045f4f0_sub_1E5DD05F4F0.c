// RVA 0x45f4f0  size 432 B  kind function
// class -
// symbol sub_1E5DD05F4F0  category unclassified
// body is Hex-Rays output, unmodified: 0045f4f0.c
// RVA 0x45F4F0  EA 0x1E5DD05F4F0  size 432
// name sub_1E5DD05F4F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD05F4F0(_BYTE *a1, _QWORD *a2, _BYTE *a3, unsigned __int64 a4, __int64 a5, unsigned int a6)
{
  __int64 result; // rax
  char v11[208]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v12[160]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v13[31]; // [rsp+190h] [rbp+90h] BYREF
  char v14; // [rsp+1AFh] [rbp+AFh]
  _BYTE v15[32]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE v16[64]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v17[64]; // [rsp+210h] [rbp+110h] BYREF

  sub_1E5DD05F6A0(v11, a6);
  sub_1E5DD05BAE0((__int64)v13, a5, 32);
  sub_1E5DD05BC10(v11, v15, 0x20u);
  sub_1E5DD05BC10(v11, a3, a4);
  sub_1E5DD05BB50((__int64)v11, (__int64)v16);
  memmove(a1 + 32, (const void *)(a5 + 32), 0x20u);
  sub_1E5DD066C10(v16);
  sub_1E5DD064160(v12, v16);
  sub_1E5DD0640A0(a1, v12);
  sub_1E5DD05F6A0(v11, a6);
  sub_1E5DD05BC10(v11, a1, 0x40u);
  sub_1E5DD05BC10(v11, a3, a4);
  sub_1E5DD05BB50((__int64)v11, (__int64)v17);
  sub_1E5DD066C10(v17);
  v13[0] &= 0xF8u;
  v14 = v14 & 0x3F | 0x40;
  sub_1E5DD064F30(a1 + 32, v17, v13, v16);
  sub_1E5DD05D0D0(v13, 0x40u);
  sub_1E5DD05D0D0(v16, 0x40u);
  result = 0;
  if ( a2 )
    *a2 = 64;
  return result;
}

