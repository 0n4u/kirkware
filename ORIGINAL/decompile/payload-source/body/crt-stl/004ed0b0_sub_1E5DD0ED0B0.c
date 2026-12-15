// RVA 0x4ed0b0  size 640 B  kind function
// class -
// symbol sub_1E5DD0ED0B0  category crt-stl
// body is Hex-Rays output, unmodified: 004ed0b0.c
// RVA 0x4ED0B0  EA 0x1E5DD0ED0B0  size 640
// name sub_1E5DD0ED0B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ED0B0(__int64 a1, signed int *a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  LCID *v11; // rcx
  _QWORD *v12; // rbx
  _WORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  UINT v17; // eax
  signed int v18; // ebx
  LCID Locale[2]; // [rsp+20h] [rbp-20h] BYREF
  LCID UserDefaultLCID; // [rsp+28h] [rbp-18h]

  v6 = sub_1E5DD0DE8B8(a1, (__int64)a2);
  *(_QWORD *)Locale = 0;
  UserDefaultLCID = 0;
  v9 = sub_1E5DD0DE8B8(v8, v7);
  v11 = Locale;
  v12 = (_QWORD *)(v6 + 160);
  *(_QWORD *)(v9 + 928) = Locale;
  *(_QWORD *)(v6 + 152) = a1;
  *(_QWORD *)(v6 + 160) = a1 + 128;
  if ( a1 != -128 && *(_WORD *)(a1 + 128) )
    sub_1E5DD0ED028((__int64)&off_1E5DD1FABE0, 22, (__int64 *)(v6 + 160));
  Locale[0] = 0;
  v13 = *(_WORD **)(v6 + 152);
  if ( !v13 || !*v13 )
  {
    if ( *v12 && *(_WORD *)*v12 )
    {
      v15 = sub_1E5DD0DE8B8((__int64)v11, v10);
      v16 = -1;
      do
        ++v16;
      while ( *(_WORD *)(*(_QWORD *)(v15 + 160) + 2 * v16) );
      *(_DWORD *)(v15 + 180) = v16 == 3;
      EnumSystemLocalesW((LOCALE_ENUMPROCW)sub_1E5DD0EC8CC, 1u);
      if ( (Locale[0] & 4) == 0 )
        Locale[0] = 0;
    }
    else
    {
      Locale[0] = 260;
      UserDefaultLCID = GetUserDefaultLCID();
      Locale[1] = UserDefaultLCID;
    }
LABEL_23:
    if ( !Locale[0] )
      return 0;
    goto LABEL_24;
  }
  if ( *v12 && *(_WORD *)*v12 )
    sub_1E5DD0EC9B4(Locale, v10);
  else
    sub_1E5DD0ECA84(Locale, v10);
  if ( !Locale[0] )
  {
    if ( sub_1E5DD0ED028((__int64)&off_1E5DD1FA7C0, 64, (__int64 *)(v6 + 152)) )
    {
      if ( *v12 && *(_WORD *)*v12 )
        sub_1E5DD0EC9B4(Locale, v14);
      else
        sub_1E5DD0ECA84(Locale, v14);
    }
    goto LABEL_23;
  }
LABEL_24:
  v17 = sub_1E5DD0ECEB8((__int16 *)((a1 + 256) & -(__int64)(a1 != 0)), (__int64)Locale);
  v18 = v17;
  if ( v17 && IsValidCodePage((unsigned __int16)v17) && IsValidLocale(Locale[1], 1u) )
  {
    if ( a2 )
      *a2 = v18;
    sub_1E5DD0E2C34(Locale[1], v6 + 752, 0x55u, 0);
    if ( !a3 )
      return 1;
    sub_1E5DD0E2C34(Locale[1], a3 + 288, 0x55u, 0);
    if ( GetLocaleInfoW(Locale[1], 0x1001u, (LPWSTR)a3, 64)
      && GetLocaleInfoW(UserDefaultLCID, 0x1002u, (LPWSTR)(a3 + 128), 64) )
    {
      sub_1E5DD0CD2E8(v18, (__int16 *)(a3 + 256), 0x10u, 0xAu);
      return 1;
    }
  }
  return 0;
}

