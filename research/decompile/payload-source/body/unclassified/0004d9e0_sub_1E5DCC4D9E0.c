// RVA 0x4d9e0  size 488 B  kind function
// class -
// symbol sub_1E5DCC4D9E0  category unclassified
// body is Hex-Rays output, unmodified: 0004d9e0.c
// RVA 0x4D9E0  EA 0x1E5DCC4D9E0  size 488
// name sub_1E5DCC4D9E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC4D9E0(unsigned __int8 **a1)
{
  int v2; // eax
  int v4; // ecx
  unsigned __int8 *v5; // rax
  int v6; // ecx
  unsigned __int8 *v7; // rax
  int v8; // ecx
  unsigned __int8 *v9; // rax
  int v10; // edx
  _QWORD *v11; // rcx
  unsigned __int8 *v12; // rax
  char v13; // [rsp+38h] [rbp+10h] BYREF

  v2 = sub_1E5DCC4ECD0(a1);
  if ( v2 == 42 )
  {
    while ( 1 )
    {
      do
      {
        while ( 1 )
        {
          ++a1[4];
          ++a1[5];
          if ( *((_BYTE *)a1 + 24) )
          {
            v6 = *((_DWORD *)a1 + 5);
            *((_BYTE *)a1 + 24) = 0;
          }
          else
          {
            v7 = *a1;
            if ( *a1 == a1[1] )
            {
              v6 = -1;
            }
            else
            {
              v6 = *v7;
              *a1 = v7 + 1;
            }
            *((_DWORD *)a1 + 5) = v6;
          }
          if ( v6 != -1 )
          {
            v13 = v6;
            sub_1E5DCC4F570(a1 + 7, &v13);
          }
          v8 = *((_DWORD *)a1 + 5);
          if ( v8 != 10 )
            break;
          ++a1[6];
          a1[5] = nullptr;
        }
        if ( (unsigned int)(v8 + 1) <= 1 )
        {
          a1[14] = "invalid comment; missing closing '*/'";
          return 0;
        }
      }
      while ( v8 != 42 );
      ++a1[4];
      ++a1[5];
      if ( *((_BYTE *)a1 + 24) )
        break;
      v9 = *a1;
      if ( *a1 != a1[1] )
      {
        v8 = *v9;
        *a1 = v9 + 1;
        *((_DWORD *)a1 + 5) = v8;
        goto LABEL_34;
      }
      *((_DWORD *)a1 + 5) = -1;
LABEL_36:
      v10 = *((_DWORD *)a1 + 5);
      if ( v10 == 10 )
      {
        ++a1[6];
        v11 = a1 + 6;
        a1[5] = nullptr;
      }
      else
      {
        if ( v10 == 47 )
          return 1;
        v11 = a1 + 6;
      }
      --a1[4];
      v12 = a1[5];
      *((_BYTE *)a1 + 24) = 1;
      if ( v12 )
      {
        a1[5] = v12 - 1;
      }
      else if ( *v11 )
      {
        --*v11;
      }
      if ( v10 != -1 )
        --a1[8];
    }
    *((_BYTE *)a1 + 24) = 0;
LABEL_34:
    v13 = v8;
    sub_1E5DCC4F570(a1 + 7, &v13);
    goto LABEL_36;
  }
  if ( v2 == 47 )
  {
    v4 = *((_DWORD *)a1 + 5);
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
        v5 = *a1;
        if ( *a1 == a1[1] )
        {
          v4 = -1;
        }
        else
        {
          v4 = *v5;
          *a1 = v5 + 1;
        }
        *((_DWORD *)a1 + 5) = v4;
      }
      if ( v4 != -1 )
      {
        v13 = v4;
        sub_1E5DCC4F570(a1 + 7, &v13);
      }
      v4 = *((_DWORD *)a1 + 5);
      if ( v4 == 10 )
        break;
      if ( (unsigned int)(v4 + 1) <= 1 || v4 == 13 )
        return 1;
    }
    ++a1[6];
    a1[5] = nullptr;
    return 1;
  }
  else
  {
    a1[14] = "invalid comment; expecting '/' or '*' after '/'";
    return 0;
  }
}

