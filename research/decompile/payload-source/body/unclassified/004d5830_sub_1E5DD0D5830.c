// RVA 0x4d5830  size 421 B  kind function
// class -
// symbol sub_1E5DD0D5830  category unclassified
// body is Hex-Rays output, unmodified: 004d5830.c
// RVA 0x4D5830  EA 0x1E5DD0D5830  size 421
// name sub_1E5DD0D5830
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0D5830(LPCWSTR lpRootPathName)
{
  char v2; // di
  void *v3; // rbx
  int v4; // ebp
  _WORD *v5; // rsi
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int16 *i; // rcx
  __int16 v9; // ax
  __int16 *v10; // rcx
  __int16 v11; // ax
  _BYTE v13[528]; // [rsp+30h] [rbp-238h] BYREF

  v2 = 0;
  if ( !sub_1E5DD0D6240(lpRootPathName, L"./\\") )
    return 0;
  v3 = nullptr;
  v4 = *(_DWORD *)sub_1E5DD0C5C70();
  *(_DWORD *)sub_1E5DD0C5C70() = 0;
  v5 = (_WORD *)sub_1E5DD0D6C0C(v13, lpRootPathName, 260);
  if ( v5 )
  {
    *(_DWORD *)sub_1E5DD0C5C70() = v4;
  }
  else if ( *(_DWORD *)sub_1E5DD0C5C70() != 34
         || (*(_DWORD *)sub_1E5DD0C5C70() = v4, v3 = (void *)sub_1E5DD0D6C0C(0, lpRootPathName, 0), (v5 = v3) == nullptr) )
  {
LABEL_32:
    sub_1E5DD0C58E0(v3);
    return 0;
  }
  v6 = -1;
  v7 = -1;
  do
    ++v7;
  while ( v5[v7] );
  if ( v7 != 3 )
  {
    do
      ++v6;
    while ( v5[v6] );
    if ( v6 < 5 || *v5 != 92 && *v5 != 47 )
      goto LABEL_32;
    if ( v5[1] != 92 && v5[1] != 47 )
      goto LABEL_32;
    if ( v5[2] == 92 || v5[2] == 47 )
      goto LABEL_32;
    for ( i = v5 + 3; ; ++i )
    {
      v9 = *i;
      if ( !*i || v9 == 92 || v9 == 47 )
        break;
    }
    if ( !v9 )
      goto LABEL_32;
    v10 = i + 1;
    v11 = *v10;
    if ( !*v10 )
      goto LABEL_32;
    do
    {
      if ( v11 == 92 )
        break;
      if ( v11 == 47 )
        break;
      v11 = *++v10;
    }
    while ( *v10 );
    if ( v11 && v10[1] )
      goto LABEL_32;
  }
  if ( GetDriveTypeW(lpRootPathName) > 1 )
    v2 = 1;
  sub_1E5DD0C58E0(v3);
  return v2;
}

