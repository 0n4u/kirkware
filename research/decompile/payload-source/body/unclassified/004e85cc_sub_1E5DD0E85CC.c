// RVA 0x4e85cc  size 862 B  kind function
// class -
// symbol sub_1E5DD0E85CC  category unclassified
// body is Hex-Rays output, unmodified: 004e85cc.c
// RVA 0x4E85CC  EA 0x1E5DD0E85CC  size 862
// name sub_1E5DD0E85CC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E85CC(_BYTE *a1, _BYTE *a2, __int64 a3)
{
  __int64 i; // rbx
  unsigned __int8 v6; // al
  unsigned __int8 v8; // r8
  char v9; // al
  __int64 v10; // r13
  unsigned int v11; // r9d
  int v12; // eax
  const WCHAR *v13; // rcx
  HANDLE FirstFile; // rbx
  unsigned int v15; // ebx
  __int64 v16; // rsi
  UINT v17; // r9d
  int v18; // eax
  void *v19; // r14
  _BYTE *v20; // rcx
  char v21; // al
  unsigned int v22; // r13d
  __int64 v23; // rdx
  _BYTE v24[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h]
  _QWORD v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpMem; // [rsp+50h] [rbp-B0h]
  __int64 v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h]
  char v30; // [rsp+68h] [rbp-98h]
  _QWORD v31[3]; // [rsp+70h] [rbp-90h] BYREF
  char v32; // [rsp+88h] [rbp-78h]
  _QWORD v33[3]; // [rsp+90h] [rbp-70h] BYREF
  char v34; // [rsp+A8h] [rbp-58h]
  _QWORD v35[2]; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  __int64 v38; // [rsp+D0h] [rbp-30h]
  char v39; // [rsp+D8h] [rbp-28h]
  struct _WIN32_FIND_DATAW FindFileData; // [rsp+E0h] [rbp-20h] BYREF

  for ( i = 0x200000000801LL; a2 != a1; a2 = (_BYTE *)sub_1E5DD0EEFC0(a1) )
  {
    v6 = *a2 - 47;
    if ( v6 <= 0x2Du && _bittest64(&i, (char)v6) )
      break;
  }
  if ( *a2 == 58 && a2 != a1 + 1 )
    return sub_1E5DD0E8448((__int64)a1, 0, 0, (LPVOID *)a3);
  v8 = *a2 - 47;
  if ( v8 > 0x2Du || (v9 = 1, !_bittest64(&i, (char)v8)) )
    v9 = 0;
  v10 = (a2 - a1 + 1) & -(__int64)(v9 != 0);
  v25 = v10;
  memset(&FindFileData, 0, sizeof(FindFileData));
  v26[0] = 0;
  v26[1] = 0;
  lpMem = nullptr;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  sub_1E5DD0C6E88(v31, nullptr);
  if ( *(_DWORD *)(v31[1] + 12LL) == 65001 )
  {
    if ( v32 )
      *(_DWORD *)(v31[0] + 936LL) &= ~2u;
    v11 = 65001;
  }
  else if ( (unsigned int)sub_1E5DD0E2760() )
  {
    if ( v32 )
      *(_DWORD *)(v31[0] + 936LL) &= ~2u;
    v11 = 0;
  }
  else
  {
    if ( v32 )
      *(_DWORD *)(v31[0] + 936LL) &= ~2u;
    v11 = 1;
  }
  v12 = sub_1E5DD0D2E50(a1, (__int64)v26, (__int64)v24, v11);
  v13 = (const WCHAR *)lpMem;
  if ( v12 )
    v13 = nullptr;
  FirstFile = FindFirstFileExW(v13, FindExInfoStandard, &FindFileData, FindExSearchNameMatch, nullptr, 0);
  if ( FirstFile == (HANDLE)-1LL )
  {
    v15 = sub_1E5DD0E8448((__int64)a1, 0, 0, (LPVOID *)a3);
    if ( v30 )
      sub_1E5DD0E06E0(lpMem);
    return v15;
  }
  v16 = (__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 3;
  while ( 1 )
  {
    v35[0] = 0;
    v35[1] = 0;
    v36 = nullptr;
    v37 = 0;
    v38 = 0;
    v39 = 0;
    sub_1E5DD0C6E88(v33, nullptr);
    if ( *(_DWORD *)(v33[1] + 12LL) == 65001 )
    {
      if ( v34 )
        *(_DWORD *)(v33[0] + 936LL) &= ~2u;
      v17 = 65001;
    }
    else if ( (unsigned int)sub_1E5DD0E2760() )
    {
      if ( v34 )
        *(_DWORD *)(v33[0] + 936LL) &= ~2u;
      v17 = 0;
    }
    else
    {
      if ( v34 )
        *(_DWORD *)(v33[0] + 936LL) &= ~2u;
      v17 = 1;
    }
    v18 = sub_1E5DD0E8060(FindFileData.cFileName, (__int64)v35, (__int64)v24, v17);
    v19 = v36;
    v20 = v36;
    if ( v18 )
      v20 = nullptr;
    if ( *v20 == 46 )
    {
      v21 = v20[1];
      if ( !v21 || v21 == 46 && !v20[2] )
      {
        if ( v39 )
          sub_1E5DD0E06E0(v36);
        goto LABEL_52;
      }
    }
    v22 = sub_1E5DD0E8448((__int64)v20, (__int64)a1, v10, (LPVOID *)a3);
    if ( v22 )
      break;
    if ( v39 )
      sub_1E5DD0E06E0(v19);
    v10 = v25;
LABEL_52:
    if ( !FindNextFileW(FirstFile, &FindFileData) )
    {
      v23 = (__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 3;
      if ( v16 != v23 )
        sub_1E5DD0CFB00(
          *(_QWORD *)a3 + 8 * v16,
          v23 - v16,
          8u,
          (__int64 (__fastcall *)(unsigned __int64, _BYTE *))sub_1E5DD0E804C);
      FindClose(FirstFile);
      if ( v30 )
        sub_1E5DD0E06E0(lpMem);
      return 0;
    }
  }
  if ( v39 )
    sub_1E5DD0E06E0(v19);
  FindClose(FirstFile);
  if ( v30 )
    sub_1E5DD0E06E0(lpMem);
  return v22;
}

