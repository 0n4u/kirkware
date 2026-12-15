// RVA 0x3fae00  size 486 B  kind function
// class -
// symbol sub_1E5DCFFAE00  category unclassified
// body is Hex-Rays output, unmodified: 003fae00.c
// RVA 0x3FAE00  EA 0x1E5DCFFAE00  size 486
// name sub_1E5DCFFAE00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFAE00(__int64 a1, _DWORD *a2)
{
  int v3; // esi
  __int64 v6; // rdi
  __int64 v7; // rbp
  int v8; // eax
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdi
  __int64 v17; // rax
  _BYTE v18[8]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v19; // [rsp+28h] [rbp-60h] BYREF
  __int128 v20; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v21[16]; // [rsp+40h] [rbp-48h] BYREF
  __int128 v22; // [rsp+50h] [rbp-38h] BYREF

  v3 = 0;
  v19 = 0;
  v22 = *(_OWORD *)sub_1E5DD010AE0(&v20);
  if ( !a1 || *(_DWORD *)a1 != 764702 )
    return 1;
  if ( *(_BYTE *)(a1 + 619) )
    return 8;
  v6 = sub_1E5DCC0EAB0(a1 + 48);
  while ( v6 )
  {
    v7 = bxz::detail::bz_stream_wrapper::vfunc5(v6);
    v6 = bxz::detail::z_stream_wrapper::vfunc7(v6);
    if ( v7 != *(_QWORD *)(a1 + 512) )
    {
      v8 = sub_1E5DCFFBD50(a1, &v22, v7);
      if ( v8 )
        v3 = v8;
    }
  }
  sub_1E5DD000A50(a1);
  v9 = *(_BYTE *)(a1 + 618);
  *(_BYTE *)(a1 + 618) = 0;
  if ( v9 )
  {
    v10 = sub_1E5DCC0EAB0(a1 + 80);
    if ( v10 )
    {
      v11 = bxz::detail::bz_stream_wrapper::vfunc5(v10);
      sub_1E5DCFFB6B0(a1, v11);
    }
  }
  do
  {
    v12 = *(_QWORD *)(a1 + 240);
    v20 = v22;
    v13 = sub_1E5DD0369F0(&v20, v12, &v19);
    v14 = v19;
    *(_QWORD *)(a1 + 240) = v13;
    if ( !v14 )
      break;
    v15 = ((__int64 (*)(void))sub_1E5DD0369E0)();
    v16 = v15;
    if ( *(_DWORD *)(v15 + 96) == 1 && (unsigned __int8)sub_1E5DCFFBBF0(v15, &v22, v18, v21) )
    {
      sub_1E5DCFE9190(v16, "PENDING handle timeout");
      sub_1E5DCFFB6B0(a1, v16);
    }
    v20 = v22;
    v17 = sub_1E5DD0369E0(v19);
    sub_1E5DCFFA830(&v20, a1, v17);
  }
  while ( v19 );
  if ( a2 )
    *a2 = *(_DWORD *)(a1 + 8);
  if ( v3 <= 0 )
    return (unsigned int)sub_1E5DCFFA740(a1);
  return (unsigned int)v3;
}

