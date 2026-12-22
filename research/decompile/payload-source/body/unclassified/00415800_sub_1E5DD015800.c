// RVA 0x415800  size 989 B  kind function
// class -
// symbol sub_1E5DD015800  category unclassified
// body is Hex-Rays output, unmodified: 00415800.c
// RVA 0x415800  EA 0x1E5DD015800  size 989
// name sub_1E5DD015800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD015800(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rsi
  unsigned int v5; // edx
  _QWORD *v6; // rax
  int v8; // ebx
  _WORD *v9; // rdi
  u_int v10; // r9d
  unsigned int v11; // r15d
  u_int v12; // r10d
  __int64 v13; // r8
  SOCKET v14; // rdx
  __int16 v15; // r11
  u_int i; // ecx
  u_int j; // ecx
  unsigned int k; // ecx
  DWORD v19; // ecx
  const struct timeval *timeout; // rax
  fd_set *v21; // r9
  fd_set *v22; // r8
  fd_set *v23; // rdx
  unsigned int v24; // edi
  _WORD *v25; // rbx
  SOCKET v26; // rcx
  __int16 v27; // ax
  __int16 v28; // ax
  DWORD v29; // ecx
  _BYTE v31[8]; // [rsp+38h] [rbp-C8h] BYREF
  fd_set v32; // [rsp+40h] [rbp-C0h] BYREF
  fd_set v33; // [rsp+250h] [rbp+150h] BYREF
  fd_set v34; // [rsp+460h] [rbp+360h] BYREF

  v3 = a2;
  if ( a1 && (v5 = 0, (_DWORD)v3) )
  {
    v6 = (_QWORD *)a1;
    while ( *v6 == -1 )
    {
      ++v5;
      v6 += 2;
      if ( v5 >= (unsigned int)v3 )
        goto LABEL_6;
    }
    v8 = -1;
    v9 = (_WORD *)(a1 + 8);
    v10 = 0;
    v11 = 0;
    v32.fd_count = 0;
    v12 = 0;
    v33.fd_count = 0;
    v13 = 0;
    v34.fd_count = 0;
    do
    {
      v14 = *((_QWORD *)v9 - 1);
      v9[1] = 0;
      if ( v14 != -1 )
      {
        v15 = *v9;
        if ( (*v9 & 0x710) != 0 )
        {
          if ( (v15 & 0x300) != 0 )
          {
            for ( i = 0; i < v10; ++i )
            {
              if ( v32.fd_array[i] == v14 )
                break;
            }
            if ( i == v10 && v10 < 0x40 )
            {
              v32.fd_array[i] = v14;
              v10 = ++v32.fd_count;
            }
          }
          if ( (v15 & 0x10) != 0 )
          {
            for ( j = 0; j < v12; ++j )
            {
              if ( v33.fd_array[j] == v14 )
                break;
            }
            if ( j == v12 && v12 < 0x40 )
            {
              v33.fd_array[j] = v14;
              v12 = ++v33.fd_count;
            }
          }
          if ( (v15 & 0x600) != 0 )
          {
            for ( k = 0; k < (unsigned int)v13; ++k )
            {
              if ( v34.fd_array[k] == v14 )
                break;
            }
            if ( k == (_DWORD)v13 && (unsigned int)v13 < 0x40 )
            {
              v34.fd_array[k] = v14;
              v13 = ++v34.fd_count;
            }
          }
        }
      }
      ++v11;
      v9 += 8;
    }
    while ( v11 < (unsigned int)v3 );
    if ( v10 || v12 || (_DWORD)v13 )
    {
      timeout = (const struct timeval *)sub_1E5DD03E120(v31, a3, v13);
      v21 = &v34;
      v22 = &v33;
      if ( !v34.fd_count )
        v21 = nullptr;
      v23 = &v32;
      if ( !v33.fd_count )
        v22 = nullptr;
      if ( !v32.fd_count )
        v23 = nullptr;
      v8 = select(0, v23, v22, v21, timeout);
    }
    else if ( a3 )
    {
      if ( a3 >= 0 )
      {
        v19 = -2;
        if ( a3 < 0xFFFFFFFFLL )
          v19 = a3;
        Sleep(v19);
        v8 = 0;
      }
      else
      {
        WSASetLastError(10022);
      }
    }
    else
    {
      v8 = 0;
    }
    if ( v8 > 0 )
    {
      v24 = 0;
      v25 = (_WORD *)(a1 + 10);
      do
      {
        v26 = *(_QWORD *)(v25 - 5);
        *v25 = 0;
        if ( v26 != -1 )
        {
          if ( _WSAFDIsSet(v26, &v32) )
          {
            v27 = *(v25 - 1);
            if ( (v27 & 0x100) != 0 )
              *v25 |= 0x100u;
            if ( (v27 & 0x300) != 0 )
              *v25 |= 0x300u;
          }
          if ( _WSAFDIsSet(*(_QWORD *)(v25 - 5), &v33) && (*(_BYTE *)(v25 - 1) & 0x10) != 0 )
            *v25 |= 0x10u;
          if ( _WSAFDIsSet(*(_QWORD *)(v25 - 5), &v34) )
          {
            v28 = *(v25 - 1);
            if ( (v28 & 0x200) != 0 )
              *v25 |= 0x200u;
            if ( (v28 & 0x400) != 0 )
              *v25 |= 0x400u;
          }
          if ( *v25 )
            ++v24;
        }
        v25 += 8;
        --v3;
      }
      while ( v3 );
      return v24;
    }
    else
    {
      if ( v8 == -1 && WSAGetLastError() == 10004 )
        return 0;
      return (unsigned int)v8;
    }
  }
  else
  {
LABEL_6:
    if ( a3 )
    {
      if ( a3 < 0 )
      {
        WSASetLastError(10022);
        return 0xFFFFFFFFLL;
      }
      v29 = -2;
      if ( a3 < 0xFFFFFFFFLL )
        v29 = a3;
      Sleep(v29);
    }
    return 0;
  }
}

