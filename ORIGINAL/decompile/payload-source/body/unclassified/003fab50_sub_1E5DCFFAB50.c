// RVA 0x3fab50  size 516 B  kind function
// class -
// symbol sub_1E5DCFFAB50  category unclassified
// body is Hex-Rays output, unmodified: 003fab50.c
// RVA 0x3FAB50  EA 0x1E5DCFFAB50  size 516
// name sub_1E5DCFFAB50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFFAB50(char *lpMem)
{
  __int64 v3; // rsi
  __int64 v4; // rax
  __int64 v5; // rbp
  char *v6; // r14
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 i; // rsi
  _DWORD *v10; // rax
  _DWORD *v11; // rbx
  __int64 v12; // r8
  __int64 j; // rax
  _BYTE v14[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( !lpMem || *(_DWORD *)lpMem != 764702 )
    return 1;
  if ( lpMem[619] )
    return 8;
  v3 = sub_1E5DCC0EAB0((__int64)(lpMem + 112));
  if ( v3 )
  {
    do
    {
      v4 = bxz::detail::bz_stream_wrapper::vfunc5(v3);
      v5 = v4;
      if ( v4 )
      {
        sub_1E5DCFFDD10(v4 + 32);
        v6 = lpMem + 48;
        sub_1E5DCFFDB20(lpMem + 48, v5, v5 + 32);
      }
      else
      {
        v6 = lpMem + 48;
      }
      v3 = bxz::detail::z_stream_wrapper::vfunc7(v3);
    }
    while ( v3 );
  }
  else
  {
    v6 = lpMem + 48;
  }
  v7 = sub_1E5DCC0EAB0((__int64)(lpMem + 80));
  if ( v7 )
  {
    v8 = bxz::detail::bz_stream_wrapper::vfunc5(v7);
    sub_1E5DCFFB6B0(lpMem, v8);
  }
  for ( i = sub_1E5DCC0EAB0((__int64)v6); i; *((_QWORD *)v11 + 29) = 0 )
  {
    v10 = (_DWORD *)bxz::detail::bz_stream_wrapper::vfunc5(i);
    v11 = v10;
    if ( !v10 || *v10 != -1059136595 )
      return 1;
    i = bxz::detail::z_stream_wrapper::vfunc7(i);
    if ( !*((_BYTE *)v11 + 4962) && *((_QWORD *)v11 + 3) )
    {
      LOBYTE(v12) = 1;
      sub_1E5DCFFB790(v11, 0, v12);
    }
    if ( v11[56] == 1 )
    {
      sub_1E5DD0137A0(v11, *((_QWORD *)v11 + 27));
      *((_QWORD *)v11 + 27) = 0;
      v11[56] = 0;
    }
  }
  sub_1E5DD000210(lpMem + 392);
  *(_DWORD *)lpMem = 0;
  sub_1E5DD036550(lpMem + 296, v14);
  for ( j = sub_1E5DD0363D0(v14); j; j = sub_1E5DD0363D0(v14) )
    sub_1E5DD036320(*(_QWORD *)(j + 32));
  sub_1E5DD036320(lpMem + 296);
  sub_1E5DD036320(lpMem + 344);
  sub_1E5DD036320(lpMem + 184);
  sub_1E5DD011410(*((LPVOID *)lpMem + 29));
  WSACloseEvent(*((HANDLE *)lpMem + 75));
  sub_1E5DCFFD210(lpMem);
  off_1E5DD2F6DA0(lpMem);
  return 0;
}

