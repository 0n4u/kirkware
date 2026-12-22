// RVA 0x7C280  EA 0x1E5DCC7C280  size 388
// name sub_1E5DCC7C280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCC7C280(_DWORD *a1, _DWORD *a2, int a3)
{
  int v3; // ebx
  int v5; // eax
  int v6; // edx
  int v7; // eax
  _DWORD *result; // rax
  _DWORD *v9; // rcx
  unsigned int stats; // eax
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int16 v14; // [rsp+30h] [rbp-18h]
  int v15; // [rsp+34h] [rbp-14h]

  v3 = 0;
  a2[1] = 0xFFFF;
  *a2 = 0;
  if ( (a3 & a1[7]) == a3 )
  {
    a2[2] = 0;
    v5 = 365;
    v6 = a1[4];
    if ( (v6 & 1) == 0 )
      v5 = 511;
    a2[1] = v5;
    if ( (v6 & 0x400) != 0 )
    {
      v7 = a1[5];
      if ( v7 == -1610612724 )
      {
LABEL_6:
        *a2 = 4;
        return a2;
      }
      if ( v7 == -1610612733 )
        goto LABEL_8;
    }
    result = a2;
    if ( (v6 & 0x10) != 0 )
    {
      *a2 = 3;
    }
    else
    {
      *a2 = 2;
      return a2;
    }
    return result;
  }
  v9 = a1 + 8;
  if ( *((_QWORD *)v9 + 3) > 7u )
    v9 = *(_DWORD **)v9;
  stats = _std_fs_get_stats((LPCWSTR)v9);
  a2[2] = stats;
  if ( stats )
  {
    a2[1] = 0xFFFF;
    if ( stats > 0x40 )
    {
      if ( stats != 123 && stats != 267 )
        goto LABEL_30;
    }
    else if ( stats != 64 )
    {
      v12 = stats - 2;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 != 50 )
          {
            *a2 = 0;
            return a2;
          }
        }
      }
    }
    v3 = 1;
LABEL_30:
    *a2 = v3;
    return a2;
  }
  v11 = 365;
  if ( (v14 & 1) == 0 )
    v11 = 511;
  a2[1] = v11;
  if ( (v14 & 0x400) != 0 )
  {
    if ( v15 == -1610612724 )
      goto LABEL_6;
    if ( v15 == -1610612733 )
    {
LABEL_8:
      *a2 = 10;
      return a2;
    }
  }
  *a2 = (v14 & 0x10 | 0x20u) >> 4;
  return a2;
}

