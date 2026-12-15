// RVA 0x4d1c74  size 182 B  kind function
// class -
// symbol sub_1E5DD0D1C74  category crt-stl
// body is Hex-Rays output, unmodified: 004d1c74.c
// RVA 0x4D1C74  EA 0x1E5DD0D1C74  size 182
// name sub_1E5DD0D1C74
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D1C74(__int64 a1, signed int a2, char a3)
{
  _QWORD *v4; // rdi
  int v7; // ecx
  __int64 v8; // rax
  __int128 *v9; // rcx
  __int64 v10; // rax
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF
  char v13; // [rsp+50h] [rbp+8h] BYREF

  v4 = (_QWORD *)(a1 + 8);
  v7 = sub_1E5DD0D16BC(a1 + 8, *(__int64 **)(a1 + 120));
  v8 = v4[2];
  if ( v8 != *v4 && (v8 != v4[1] || v7 != -1) )
    v4[2] = v8 - 1;
  v9 = *(__int128 **)(a1 + 120);
  v12[1] = *(_QWORD *)(a1 + 64);
  v12[0] = v4;
  v12[3] = &v13;
  v12[2] = 0;
  v13 = 1;
  v10 = sub_1E5DD0D10EC(v9, v12, a2, a3);
  if ( !v13 )
    return 0;
  if ( *(_BYTE *)(a1 + 58) )
    return 1;
  return sub_1E5DD0D24A4(a1, v10);
}

