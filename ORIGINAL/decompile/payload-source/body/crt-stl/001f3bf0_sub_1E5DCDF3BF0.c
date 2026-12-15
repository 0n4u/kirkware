// RVA 0x1f3bf0  size 999 B  kind function
// class -
// symbol sub_1E5DCDF3BF0  category crt-stl
// body is Hex-Rays output, unmodified: 001f3bf0.c
// RVA 0x1F3BF0  EA 0x1E5DCDF3BF0  size 999
// name sub_1E5DCDF3BF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF3BF0(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  _QWORD *v5; // rcx
  int *v6; // rdx
  _QWORD *v7; // rcx
  unsigned __int8 *v8; // rdx
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // eax
  __int64 v16; // r9
  char *v17; // rbx
  __m128i *v18; // rax
  _BYTE v19[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v20[7]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v21[5]; // [rsp+70h] [rbp+8h] BYREF

  if ( !a1[4] )
  {
    if ( (unsigned int)((__int64 (*)(void))sub_1E5DCDF5B40)() == 239 )
    {
      if ( (unsigned int)sub_1E5DCDF5B40(a1) != 187 || (unsigned int)sub_1E5DCDF5B40(a1) != 191 )
      {
        a1[14] = (__int64)"invalid BOM; must be 0xEF 0xBB 0xBF if given";
        return 14;
      }
    }
    else
    {
      --a1[4];
      v3 = a1[5];
      *((_BYTE *)a1 + 24) = 1;
      if ( v3 )
      {
        a1[5] = v3 - 1;
      }
      else
      {
        v4 = a1[6];
        if ( v4 )
          a1[6] = v4 - 1;
      }
      if ( *((_DWORD *)a1 + 5) != -1 )
        --a1[8];
    }
  }
  sub_1E5DCDF4370(a1);
  if ( *((_BYTE *)a1 + 16) )
  {
    while ( *((_DWORD *)a1 + 5) == 47 )
    {
      if ( !(unsigned __int8)sub_1E5DCDF4E60(a1) )
        return 14;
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
            v5 = (_QWORD *)a1[1];
            if ( *(_QWORD *)v5[7] && (v6 = (int *)v5[10], *v6 > 0) )
            {
              --*v6;
              v7 = (_QWORD *)v5[7];
              v8 = (unsigned __int8 *)(*v7)++;
              v9 = *v8;
            }
            else
            {
              v9 = (*(__int64 (__fastcall **)(_QWORD *))(*v5 + 56LL))(v5);
            }
            if ( v9 == -1 )
            {
              v10 = *a1;
              v11 = *(int *)(*(_QWORD *)*a1 + 4LL);
              v12 = 4;
              if ( *(_QWORD *)(v11 + *a1 + 72) )
                v12 = 0;
              v13 = (*(_DWORD *)(v11 + v10 + 16) | v12) & 0x16 | 1;
              *(_DWORD *)(v11 + v10 + 16) = v13;
              v14 = *(_DWORD *)(v11 + v10 + 20) & v13;
              if ( v14 )
              {
                if ( (v14 & 4) != 0 )
                {
                  v17 = "ios_base::badbit set";
                }
                else
                {
                  v17 = "ios_base::failbit set";
                  if ( (v14 & 2) == 0 )
                    v17 = "ios_base::eofbit set";
                }
                v18 = (__m128i *)sub_1E5DCC2E9D0((__int64)v19, 1);
                sub_1E5DCC2F1B0(v20, v17, v18);
                sub_1E5DD0BE040(v20, &_TI5_AVfailure_ios_base_std__);
                __debugbreak();
              }
            }
            *((_DWORD *)a1 + 5) = v9;
          }
          if ( *((_DWORD *)a1 + 5) != -1 )
          {
            v21[0] = *((_DWORD *)a1 + 5);
            sub_1E5DCC4F570(a1 + 7, v21);
          }
          v15 = *((_DWORD *)a1 + 5);
          if ( v15 != 10 )
            break;
          ++a1[6];
          a1[5] = 0;
        }
      }
      while ( v15 == 32 || v15 == 9 || v15 == 13 );
      if ( !*((_BYTE *)a1 + 16) )
        break;
    }
  }
  switch ( *((_DWORD *)a1 + 5) )
  {
    case 0xFFFFFFFF:
    case 0:
      return 15;
    case 0x22:
      return sub_1E5DCDF5050(a1);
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
      return sub_1E5DCDF4640(a1);
    case 0x3A:
      return 12;
    case 0x5B:
      return 8;
    case 0x5D:
      return 10;
    case 0x66:
      qmemcpy(v21, "false", sizeof(v21));
      return sub_1E5DCDF44B0(a1, v21, 5, 2);
    case 0x6E:
      *(_DWORD *)v21 = 1819047278;
      v16 = 3;
      goto LABEL_44;
    case 0x74:
      *(_DWORD *)v21 = 1702195828;
      v16 = 1;
LABEL_44:
      result = sub_1E5DCDF44B0(a1, v21, 4, v16);
      break;
    case 0x7B:
      result = 9;
      break;
    case 0x7D:
      result = 11;
      break;
    default:
      a1[14] = (__int64)"invalid literal";
      return 14;
  }
  return result;
}

