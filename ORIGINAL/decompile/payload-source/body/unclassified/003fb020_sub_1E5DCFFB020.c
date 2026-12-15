// RVA 0x3fb020  size 552 B  kind function
// class -
// symbol sub_1E5DCFFB020  category unclassified
// body is Hex-Rays output, unmodified: 003fb020.c
// RVA 0x3FB020  EA 0x1E5DCFFB020  size 552
// name sub_1E5DCFFB020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFB020(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  bool v6; // si
  __int64 v7; // rcx
  char v8; // bp
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || *(_DWORD *)a1 != 764702 )
    return 1;
  if ( !a2 || *(_DWORD *)a2 != -1059136595 )
    return 2;
  v4 = *(_QWORD *)(a2 + 232);
  if ( !v4 )
    return 0;
  if ( v4 != a1 )
    return 2;
  if ( !*(_DWORD *)(a1 + 4) )
    return 4;
  if ( *(_BYTE *)(a1 + 619) )
    return 8;
  v6 = *(_DWORD *)(a2 + 96) < 16;
  if ( *(int *)(a2 + 96) < 16 )
    --*(_DWORD *)(a1 + 8);
  v7 = *(_QWORD *)(a2 + 24);
  if ( v7 && (unsigned int)(*(_DWORD *)(a2 + 96) - 10) <= 5 )
    sub_1E5DD004D60(v7, 2);
  if ( *(_QWORD *)(a2 + 24) )
    sub_1E5DCFFB790(a2, *(unsigned int *)(a2 + 100), v6);
  v8 = sub_1E5DCFF9B40(a2);
  sub_1E5DCFFDD10(a2 + 32);
  if ( *(_DWORD *)(a2 + 224) == 1 )
  {
    *(_QWORD *)(a2 + 216) = 0;
    *(_DWORD *)(a2 + 224) = 0;
  }
  sub_1E5DD032960(a2 + 4976);
  *(_DWORD *)(a2 + 96) = 16;
  sub_1E5DCFFD3E0(a1, a2);
  sub_1E5DCFF9AB0(a2);
  if ( *(_BYTE *)(a2 + 2618) && !*(_QWORD *)(a2 + 240) && sub_1E5DD004DB0(a2, &v12) != -1 && v12 )
  {
    LOBYTE(v9) = 1;
    sub_1E5DD000280(a2, v12, v9);
  }
  v10 = *(_QWORD *)(a2 + 3152);
  if ( v10 != -1 )
    sub_1E5DD000470(a2, v10, sub_1E5DCFFA940, 0);
  v11 = sub_1E5DCC0EAB0(a1 + 16);
  if ( v11 )
  {
    while ( *(_QWORD *)(bxz::detail::bz_stream_wrapper::vfunc5(v11) + 40) != a2 )
    {
      v11 = bxz::detail::z_stream_wrapper::vfunc7(v11);
      if ( !v11 )
        goto LABEL_33;
    }
    sub_1E5DCFFDD10(v11);
  }
LABEL_33:
  *(_QWORD *)(a2 + 232) = 0;
  *(_QWORD *)(a2 + 16) = -1;
  --*(_DWORD *)(a1 + 4);
  sub_1E5DCFFD350(a1);
  if ( !v8 )
    return 0;
  return sub_1E5DCFFA740(a1);
}

