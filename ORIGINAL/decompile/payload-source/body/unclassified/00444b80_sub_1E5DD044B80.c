// RVA 0x444b80  size 233 B  kind function
// class -
// symbol sub_1E5DD044B80  category unclassified
// body is Hex-Rays output, unmodified: 00444b80.c
// RVA 0x444B80  EA 0x1E5DD044B80  size 233
// name sub_1E5DD044B80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD044B80(__int64 a1, __int64 a2)
{
  int v4; // ecx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(__int64, _BYTE *); // r8
  _BYTE *v7; // rdi
  int v8; // eax
  int v9; // eax
  _BYTE v10[224]; // [rsp+20h] [rbp-F8h] BYREF

  if ( !a1 )
    return sub_1E5DD045270(0, a2);
  sub_1E5DD044D00(a1, v10, a2);
  v4 = 0;
  if ( v10[0] == 35 )
  {
    v4 = 1;
    v5 = 1;
    while ( v10[v5] != 32 )
    {
      if ( v10[v5 + 1] == 32 )
      {
        ++v4;
        break;
      }
      v5 += 2;
      v4 += 2;
      if ( v5 >= 15 )
        break;
    }
  }
  v6 = *(__int64 (__fastcall **)(__int64, _BYTE *))(a1 + 288);
  v7 = &v10[v4];
  if ( v6 )
    return v6(a1, &v10[v4]);
  v8 = sub_1E5DD0CBFC0(2);
  sub_1E5DCDC43C0(v8, (int)"libpng warning: %s", v7);
  v9 = sub_1E5DD0CBFC0(2);
  return sub_1E5DCDC43C0(v9, (int)"\n");
}

