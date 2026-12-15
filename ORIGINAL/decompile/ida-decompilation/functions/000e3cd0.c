// RVA 0xE3CD0  EA 0x1E5DCCE3CD0  size 520
// name sub_1E5DCCE3CD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCE3CD0(unsigned __int64 *a1, __int64 a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  int v6; // ecx
  int v8; // ecx
  int v9; // ecx
  unsigned __int64 *v10; // rcx
  _BYTE *v11; // rax
  bool v12; // zf
  char v13; // dl
  char v14; // r8d^3
  char v15; // r8^1
  char v16; // r8d^2
  char v17; // r8
  _BYTE v18[40]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v19; // [rsp+50h] [rbp+8h]

  if ( *((_DWORD *)a1 + 1) )
  {
    sub_1E5DCCD9BF0((__int64)v18, (__int64)"another frame is processing now");
    sub_1E5DD0BE040(v18, &_TI3_AVexception_t_restinio__);
    __debugbreak();
  }
  *(_DWORD *)a1 = 1;
  v4 = *(unsigned __int8 *)(a2 + 4);
  switch ( v4 )
  {
    case 0LL:
    case 1LL:
    case 2LL:
    case 8LL:
    case 9LL:
    case 10LL:
      if ( (unsigned __int8)(v4 - 8) > 2u || *(_BYTE *)a2 )
      {
        if ( *(_BYTE *)(a2 + 5) )
        {
          if ( *(_BYTE *)(a2 + 1) || *(_BYTE *)(a2 + 2) || *(_BYTE *)(a2 + 3) )
          {
            *(_DWORD *)a1 = 7;
          }
          else if ( (unsigned __int8)(v4 - 8) <= 2u )
          {
            v5 = *(unsigned __int8 *)(a2 + 6);
            if ( (unsigned __int8)v5 > 0x7Du )
              v5 = *(_QWORD *)(a2 + 8);
            if ( v5 > 0x7D )
              *(_DWORD *)a1 = 8;
          }
        }
        else
        {
          *(_DWORD *)a1 = 5;
        }
      }
      else
      {
        *(_DWORD *)a1 = 6;
      }
      break;
    default:
      *(_DWORD *)a1 = 4;
      break;
  }
  if ( *(_DWORD *)a1 == 1 )
  {
    v6 = *(unsigned __int8 *)(a2 + 4);
    if ( *((_DWORD *)a1 + 2) )
    {
      if ( (unsigned __int8)(v6 - 1) <= 1u )
      {
        *(_DWORD *)a1 = 10;
        return *(unsigned int *)a1;
      }
    }
    else if ( !(_BYTE)v6 )
    {
      *(_DWORD *)a1 = 9;
      return *(unsigned int *)a1;
    }
    v8 = v6 - 1;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        if ( v9 == 6 )
        {
          v10 = a1 + 6;
          a1[5] = 2;
          a1[8] = 0;
          v11 = a1 + 6;
          if ( a1[9] > 0xF )
            v11 = (_BYTE *)*v10;
          *v11 = 0;
          sub_1E5DCC1E9F0(v10, 2u);
        }
      }
      else if ( !*(_BYTE *)a2 )
      {
        *((_DWORD *)a1 + 2) = 2;
      }
    }
    else if ( !*(_BYTE *)a2 )
    {
      *((_DWORD *)a1 + 2) = 1;
    }
    v12 = *((_BYTE *)a1 + 88) == 0;
    *((_OWORD *)a1 + 1) = *(_OWORD *)a2;
    a1[4] = *(_QWORD *)(a2 + 16);
    *((_DWORD *)a1 + 1) = 1;
    if ( !v12 )
    {
      a1[13] = 0;
      v13 = (2 * sub_1E5DCD05420(7)) | 1;
      LOBYTE(v19) = v13 & v14;
      BYTE2(v19) = v13 & v15;
      BYTE1(v19) = v13 & v16;
      HIBYTE(v19) = v17 & v13;
      *((_DWORD *)a1 + 24) = v19;
    }
  }
  return *(unsigned int *)a1;
}

