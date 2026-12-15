// RVA 0x4a1e0  size 1039 B  kind function
// class -
// symbol sub_1E5DCC4A1E0  category unclassified
// body is Hex-Rays output, unmodified: 0004a1e0.c
// RVA 0x4A1E0  EA 0x1E5DCC4A1E0  size 1039
// name sub_1E5DCC4A1E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4A1E0(unsigned __int8 **a1)
{
  __int64 v2; // rcx
  unsigned __int8 *v3; // rax
  int v4; // edx
  unsigned __int8 **v5; // rdi
  __int64 v6; // rax
  int v7; // r9d
  _QWORD *v8; // rdx
  int v9; // r8d
  unsigned __int8 *v10; // rax
  int v11; // eax
  int v12; // ecx
  unsigned __int8 *v13; // rax
  int v14; // eax
  const char *v15; // rax
  int v16; // ecx
  unsigned __int8 *v17; // rax
  __int64 result; // rax
  __int64 v19; // r9
  _BYTE v20[5]; // [rsp+40h] [rbp+20h] BYREF

  if ( a1[4] )
    goto LABEL_37;
  a1[4] = (unsigned __int8 *)1;
  v2 = (__int64)(a1[5] + 1);
  a1[5] = (unsigned __int8 *)v2;
  if ( *((_BYTE *)a1 + 24) )
  {
    *((_BYTE *)a1 + 24) = 0;
  }
  else
  {
    v3 = *a1;
    if ( *a1 == a1[1] )
    {
      v4 = -1;
    }
    else
    {
      v4 = *v3;
      *a1 = v3 + 1;
    }
    *((_DWORD *)a1 + 5) = v4;
  }
  v5 = a1 + 7;
  v6 = 1;
  if ( *((_DWORD *)a1 + 5) != -1 )
  {
    v20[0] = *((_DWORD *)a1 + 5);
    sub_1E5DCC4F570(a1 + 7, v20);
    v6 = (__int64)a1[4];
    v2 = (__int64)a1[5];
  }
  v7 = *((_DWORD *)a1 + 5);
  v8 = a1 + 6;
  if ( v7 == 10 )
  {
    ++*v8;
    a1[5] = nullptr;
    a1[4] = (unsigned __int8 *)(v6 - 1);
    *((_BYTE *)a1 + 24) = 1;
    goto LABEL_32;
  }
  LOBYTE(v9) = -17;
  if ( v7 != 239 )
  {
    *((_BYTE *)a1 + 24) = 1;
    a1[4] = (unsigned __int8 *)(v6 - 1);
    if ( v2 )
    {
      a1[5] = (unsigned __int8 *)(v2 - 1);
LABEL_35:
      if ( v7 != -1 )
        --a1[8];
      goto LABEL_37;
    }
LABEL_32:
    if ( *v8 )
      --*v8;
    goto LABEL_35;
  }
  a1[4] = (unsigned __int8 *)(v6 + 1);
  a1[5] = (unsigned __int8 *)(v2 + 1);
  if ( *((_BYTE *)a1 + 24) )
  {
    *((_BYTE *)a1 + 24) = 0;
LABEL_17:
    v20[0] = v9;
    sub_1E5DCC4F570(v5, v20);
    goto LABEL_19;
  }
  v10 = *a1;
  if ( *a1 != a1[1] )
  {
    v9 = *v10;
    v5 = a1 + 7;
    *a1 = v10 + 1;
    *((_DWORD *)a1 + 5) = v9;
    goto LABEL_17;
  }
  *((_DWORD *)a1 + 5) = -1;
LABEL_19:
  v11 = *((_DWORD *)a1 + 5);
  if ( v11 == 10 )
  {
LABEL_28:
    ++a1[6];
    v15 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
    a1[5] = nullptr;
    goto LABEL_70;
  }
  LOBYTE(v12) = -69;
  if ( v11 != 187 )
  {
LABEL_30:
    v15 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
LABEL_70:
    a1[14] = (unsigned __int8 *)v15;
    return 14;
  }
  ++a1[4];
  ++a1[5];
  if ( *((_BYTE *)a1 + 24) )
  {
    *((_BYTE *)a1 + 24) = 0;
LABEL_25:
    v20[0] = v12;
    sub_1E5DCC4F570(a1 + 7, v20);
    goto LABEL_27;
  }
  v13 = *a1;
  if ( *a1 != a1[1] )
  {
    v12 = *v13;
    *a1 = v13 + 1;
    *((_DWORD *)a1 + 5) = v12;
    goto LABEL_25;
  }
  *((_DWORD *)a1 + 5) = -1;
LABEL_27:
  v14 = *((_DWORD *)a1 + 5);
  if ( v14 == 10 )
    goto LABEL_28;
  if ( v14 != 191 )
    goto LABEL_30;
LABEL_37:
  sub_1E5DCC4D160(a1);
  while ( *((_BYTE *)a1 + 16) )
  {
    if ( *((_DWORD *)a1 + 5) != 47 )
      break;
    if ( !(unsigned __int8)sub_1E5DCC4D9E0(a1) )
      return 14;
    v16 = *((_DWORD *)a1 + 5);
    do
    {
      while ( 1 )
      {
        ++a1[4];
        ++a1[5];
        if ( *((_BYTE *)a1 + 24) )
        {
          *((_BYTE *)a1 + 24) = 0;
        }
        else
        {
          v17 = *a1;
          if ( *a1 == a1[1] )
          {
            v16 = -1;
          }
          else
          {
            v16 = *v17;
            *a1 = v17 + 1;
          }
          *((_DWORD *)a1 + 5) = v16;
        }
        if ( v16 != -1 )
        {
          v20[0] = v16;
          sub_1E5DCC4F570(a1 + 7, v20);
        }
        v16 = *((_DWORD *)a1 + 5);
        if ( v16 != 10 )
          break;
        ++a1[6];
        a1[5] = nullptr;
      }
    }
    while ( v16 == 32 || v16 == 9 || v16 == 13 );
  }
  switch ( *((_DWORD *)a1 + 5) )
  {
    case 0xFFFFFFFF:
    case 0:
      return 15;
    case 0x22:
      return sub_1E5DCC4DBD0(a1);
    case 0x2C:
      return 13;
    case 0x2D:
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
      return sub_1E5DCC4D2D0(a1);
    case 0x3A:
      return 12;
    case 0x5B:
      return 8;
    case 0x5D:
      return 10;
    case 0x66:
      qmemcpy(v20, "false", sizeof(v20));
      return sub_1E5DCC4D1F0(a1, v20, 5, 2);
    case 0x6E:
      *(_DWORD *)v20 = 1819047278;
      v19 = 3;
      goto LABEL_63;
    case 0x74:
      *(_DWORD *)v20 = 1702195828;
      v19 = 1;
LABEL_63:
      result = sub_1E5DCC4D1F0(a1, v20, 4, v19);
      break;
    case 0x7B:
      result = 9;
      break;
    case 0x7D:
      result = 11;
      break;
    default:
      v15 = "invalid literal";
      goto LABEL_70;
  }
  return result;
}

