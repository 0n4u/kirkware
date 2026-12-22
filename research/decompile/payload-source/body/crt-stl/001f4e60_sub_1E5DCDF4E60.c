// RVA 0x1f4e60  size 487 B  kind function
// class -
// symbol sub_1E5DCDF4E60  category crt-stl
// body is Hex-Rays output, unmodified: 001f4e60.c
// RVA 0x1F4E60  EA 0x1E5DCDF4E60  size 487
// name sub_1E5DCDF4E60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDF4E60(__int64 *a1)
{
  int v2; // eax
  _QWORD *v4; // rcx
  int *v5; // rdx
  _QWORD *v6; // rcx
  unsigned __int8 *v7; // rdx
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rax
  char *v18; // rbx
  __m128i *v19; // rax
  _BYTE v20[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v21[7]; // [rsp+30h] [rbp-38h] BYREF
  char v22; // [rsp+78h] [rbp+10h] BYREF

  v2 = sub_1E5DCDF5B40(a1);
  if ( v2 == 42 )
  {
    v15 = sub_1E5DCDF5B40(a1);
    if ( v15 != -1 )
    {
      while ( v15 )
      {
        if ( v15 == 42 )
        {
          if ( (unsigned int)sub_1E5DCDF5B40(a1) == 47 )
            return 1;
          --a1[4];
          v16 = a1[5];
          *((_BYTE *)a1 + 24) = 1;
          if ( v16 )
          {
            a1[5] = v16 - 1;
          }
          else
          {
            v17 = a1[6];
            if ( v17 )
              a1[6] = v17 - 1;
          }
          if ( *((_DWORD *)a1 + 5) != -1 )
            --a1[8];
        }
        v15 = sub_1E5DCDF5B40(a1);
        if ( v15 == -1 )
          break;
      }
    }
    a1[14] = (__int64)"invalid comment; missing closing '*/'";
    return 0;
  }
  else if ( v2 == 47 )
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
        v4 = (_QWORD *)a1[1];
        if ( *(_QWORD *)v4[7] && (v5 = (int *)v4[10], *v5 > 0) )
        {
          --*v5;
          v6 = (_QWORD *)v4[7];
          v7 = (unsigned __int8 *)(*v6)++;
          v8 = *v7;
        }
        else
        {
          v8 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 56LL))(v4);
        }
        if ( v8 == -1 )
        {
          v9 = *a1;
          v10 = *(int *)(*(_QWORD *)*a1 + 4LL);
          v11 = 4;
          if ( *(_QWORD *)(v10 + *a1 + 72) )
            v11 = 0;
          v12 = (*(_DWORD *)(v10 + v9 + 16) | v11) & 0x16 | 1;
          *(_DWORD *)(v10 + v9 + 16) = v12;
          v13 = *(_DWORD *)(v10 + v9 + 20) & v12;
          if ( v13 )
          {
            if ( (v13 & 4) != 0 )
            {
              v18 = "ios_base::badbit set";
            }
            else
            {
              v18 = "ios_base::failbit set";
              if ( (v13 & 2) == 0 )
                v18 = "ios_base::eofbit set";
            }
            v19 = (__m128i *)sub_1E5DCC2E9D0((__int64)v20, 1);
            sub_1E5DCC2F1B0(v21, v18, v19);
            sub_1E5DD0BE040(v21, &_TI5_AVfailure_ios_base_std__);
            JUMPOUT(0x1E5DCDF5046LL);
          }
        }
        *((_DWORD *)a1 + 5) = v8;
      }
      if ( *((_DWORD *)a1 + 5) != -1 )
      {
        v22 = *((_DWORD *)a1 + 5);
        sub_1E5DCC4F570(a1 + 7, &v22);
      }
      v14 = *((_DWORD *)a1 + 5);
      if ( v14 == 10 )
        break;
      if ( (unsigned int)(v14 + 1) <= 1 || v14 == 13 )
        return 1;
    }
    ++a1[6];
    a1[5] = 0;
    return 1;
  }
  else
  {
    a1[14] = (__int64)"invalid comment; expecting '/' or '*' after '/'";
    return 0;
  }
}

