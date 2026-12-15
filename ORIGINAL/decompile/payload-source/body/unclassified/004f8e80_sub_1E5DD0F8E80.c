// RVA 0x4f8e80  size 245 B  kind function
// class -
// symbol sub_1E5DD0F8E80  category unclassified
// body is Hex-Rays output, unmodified: 004f8e80.c
// RVA 0x4F8E80  EA 0x1E5DD0F8E80  size 245
// name sub_1E5DD0F8E80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0F8E80(__int64 a1, char a2, _BYTE *a3, unsigned __int64 a4)
{
  __int64 v4; // rsi
  __int64 v8; // rax
  unsigned int v9; // ebx
  bool v10; // zf
  __int64 v11; // rax
  _BYTE v13[16]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v14[64]; // [rsp+30h] [rbp-78h] BYREF

  v4 = a4;
  if ( a4 > 0x40 )
  {
    v8 = sub_1E5DD101E70(11);
    v9 = sub_1E5DD101710(v8, a3, v4, v14);
    if ( v9 )
      goto LABEL_10;
    a3 = v14;
    v4 = 64;
  }
  v10 = *(_DWORD *)(a1 + 24) == 0;
  v13[0] = a2;
  v13[1] = v4;
  if ( v10 )
  {
    v11 = sub_1E5DD101E70(11);
    v9 = sub_1E5DD101F40(a1, v11, 0);
    if ( v9 )
      goto LABEL_10;
    v9 = sub_1E5DD1021D0(a1);
    if ( v9 )
      goto LABEL_10;
    *(_DWORD *)(a1 + 24) = 1;
  }
  v9 = sub_1E5DD1022E0(a1, v13, 2);
  if ( !v9 )
    v9 = sub_1E5DD1022E0(a1, a3, v4);
LABEL_10:
  sub_1E5DD1016B0(v14, 64);
  return v9;
}

