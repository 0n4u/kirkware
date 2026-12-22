// RVA 0x3f4910  size 841 B  kind function
// class -
// symbol sub_1E5DCFF4910  category unclassified
// body is Hex-Rays output, unmodified: 003f4910.c
// RVA 0x3F4910  EA 0x1E5DCFF4910  size 841
// name sub_1E5DCFF4910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF4910(__int64 a1, __int64 a2)
{
  LPVOID *v2; // rsi
  LPVOID *v4; // r14
  __int64 v6; // rax
  unsigned int v7; // ebp
  char v8; // r15
  int v9; // eax
  const char *v10; // r9
  __int64 result; // rax
  char *v12; // rcx
  unsigned __int8 v13; // al
  char *v14; // rcx
  unsigned __int8 v15; // al
  __int64 v16; // rax
  __int64 v17; // rax
  LPVOID v18; // rdx
  __int64 v19; // r8
  int v20; // eax
  int v21; // eax
  int v22; // eax
  unsigned int v23; // ebx
  __int64 v24; // rax
  _QWORD *v25; // rsi
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v29; // rax

  v2 = (LPVOID *)(a2 + 480);
  v4 = (LPVOID *)(a2 + 488);
  if ( *(_QWORD *)(a1 + 2168) )
  {
    off_1E5DD2F6DA0(*(LPVOID *)(a2 + 496));
    v6 = off_1E5DD2F6DB0(*(_QWORD *)(a1 + 2168));
    *(_QWORD *)(a2 + 496) = v6;
    if ( !v6 )
      return 27;
  }
  v7 = 0;
  if ( *(_BYTE *)(a1 + 2610) == 2 )
  {
    off_1E5DD2F6DA0(*v2);
    *v2 = nullptr;
    off_1E5DD2F6DA0(*v4);
    *v4 = nullptr;
  }
  *(_BYTE *)(a2 + 971) = 0;
  if ( !*(_BYTE *)(a1 + 2610) || *(_QWORD *)(a1 + 2152) )
    goto LABEL_30;
  v8 = 0;
  if ( *(_QWORD *)(a1 + 4904) && (*(_BYTE *)(a1 + 4948) & 3) != 3 )
  {
    v2 = (LPVOID *)(a1 + 4904);
    v8 = 1;
  }
  if ( !*v4 )
  {
    v9 = sub_1E5DCFFF480((int)a1 + 4784, *(_QWORD *)(a2 + 104), (_DWORD)v2, (_DWORD)v4, *(_QWORD *)(a1 + 2088));
    if ( v9 > 0 )
    {
      v10 = ".netrc";
      if ( *(_QWORD *)(a1 + 2088) )
        v10 = *(const char **)(a1 + 2088);
      sub_1E5DCFE9190(a1, "Couldn't find host %s in the %s file; using defaults", *(_QWORD *)(a2 + 104), v10);
      goto LABEL_25;
    }
    if ( v9 < 0 )
    {
      sub_1E5DCFE90A0(a1, ".netrc parser error");
      return 26;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 992) + 156LL) & 0x2000) == 0 )
    {
      v12 = (char *)*v2;
      v13 = *(_BYTE *)*v2;
      if ( v13 )
      {
        while ( v13 >= 0x20u )
        {
          v13 = *++v12;
          if ( !v13 )
            goto LABEL_21;
        }
        goto LABEL_40;
      }
LABEL_21:
      v14 = (char *)*v4;
      v15 = *(_BYTE *)*v4;
      if ( v15 )
      {
        while ( v15 >= 0x20u )
        {
          v15 = *++v14;
          if ( !v15 )
            goto LABEL_24;
        }
LABEL_40:
        sub_1E5DCFE90A0(a1, "control code detected in .netrc credentials");
        return 26;
      }
    }
LABEL_24:
    *(_BYTE *)(a2 + 971) = 1;
  }
LABEL_25:
  if ( v8 )
  {
    off_1E5DD2F6DA0(*(LPVOID *)(a2 + 480));
    *(_QWORD *)(a2 + 480) = 0;
    v16 = off_1E5DD2F6DB0(*v2);
    *(_QWORD *)(a2 + 480) = v16;
    if ( !v16 )
      return 27;
  }
  if ( !*v2 )
  {
    if ( *v4 )
    {
      v17 = off_1E5DD2F6DB0(byte_1E5DD243C45);
      *v2 = (LPVOID)v17;
      if ( !v17 )
        return 27;
    }
  }
LABEL_30:
  v18 = *v2;
  if ( *v2 && *(LPVOID *)(a1 + 4904) != v18 )
  {
    result = sub_1E5DCFE21F0((LPVOID *)(a1 + 4904), (__int64)v18);
    if ( (_DWORD)result )
      return result;
    *(_DWORD *)(a1 + 4948) |= 3u;
  }
  v19 = *(_QWORD *)(a1 + 4904);
  if ( v19 )
  {
    v20 = sub_1E5DD02F9E0(*(_QWORD *)(a1 + 4472), 2, v19);
    if ( v20 )
    {
      v21 = v20 - 5;
      if ( v21 )
      {
        v22 = v21 - 2;
        if ( v22 )
        {
          if ( v22 != 1 )
            return 3;
          return 67;
        }
        return 27;
      }
      return 1;
    }
    if ( !*v2 )
    {
      v24 = off_1E5DD2F6DB0(*(_QWORD *)(a1 + 4904));
      *v2 = (LPVOID)v24;
      if ( !v24 )
        return 27;
    }
  }
  v25 = (_QWORD *)(a1 + 4912);
  if ( *v4 )
  {
    result = sub_1E5DCFE21F0((LPVOID *)(a1 + 4912), (__int64)*v4);
    if ( (_DWORD)result )
      return result;
    *(_DWORD *)(a1 + 4948) |= 3u;
  }
  if ( !*v25 )
    return 0;
  v23 = 3;
  v26 = sub_1E5DD02F9E0(*(_QWORD *)(a1 + 4472), 3, *v25);
  if ( v26 )
  {
    v27 = v26 - 5;
    if ( v27 )
    {
      v28 = v27 - 2;
      if ( !v28 )
        return 27;
      if ( v28 == 1 )
        return 67;
      return v23;
    }
    return 1;
  }
  if ( *v4 )
    return 0;
  v29 = off_1E5DD2F6DB0(*v25);
  *v4 = (LPVOID)v29;
  if ( !v29 )
    return 27;
  return v7;
}

