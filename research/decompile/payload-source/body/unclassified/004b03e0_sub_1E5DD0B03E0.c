// RVA 0x4b03e0  size 362 B  kind function
// class -
// symbol sub_1E5DD0B03E0  category unclassified
// body is Hex-Rays output, unmodified: 004b03e0.c
// RVA 0x4B03E0  EA 0x1E5DD0B03E0  size 362
// name sub_1E5DD0B03E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0B03E0(__int64 a1, int a2, __int64 a3, char a4, __int64 a5)
{
  __int64 v5; // r14
  char v9; // di
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD v13[5]; // [rsp+30h] [rbp-28h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF
  char v15; // [rsp+78h] [rbp+20h] BYREF

  v5 = *(_QWORD *)(a3 + 16);
  if ( a4 )
  {
    if ( a2 != 4 )
    {
      v9 = sub_1E5DD0B2730(*(_QWORD *)(a1 + 600), a3, a1 + 616);
      if ( !a2 && !(unsigned __int8)sub_1E5DD0B1AC0(a1 + 616) )
        return sub_1E5DD0AD9C0(a1, 0x3EFu, (__int64)&qword_1E5DD3E52D0, 0, 0);
      v14 = a2;
      v15 = v9 ^ 1;
      v13[0] = v5;
      v11 = *(_QWORD *)(a5 + 56);
      if ( !v11 )
        sub_1E5DD09D5FC();
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, char *, int *))(*(_QWORD *)v11 + 16LL))(
               v11,
               a1 + 616,
               v13,
               &v15,
               &v14);
    }
  }
  else if ( !a2 && !(unsigned __int8)sub_1E5DD0B1AC0(a3) )
  {
    return sub_1E5DD0AD9C0(a1, 0x3EFu, (__int64)&qword_1E5DD3E52D0, 0, 0);
  }
  v14 = a2;
  v15 = 0;
  v13[0] = v5;
  v12 = *(_QWORD *)(a5 + 56);
  if ( !v12 )
    sub_1E5DD09D5FC();
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, char *, int *))(*(_QWORD *)v12 + 16LL))(
           v12,
           a3,
           v13,
           &v15,
           &v14);
}

