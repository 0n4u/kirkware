// RVA 0x1f5df0  size 423 B  kind function
// class -
// symbol sub_1E5DCDF5DF0  category crt-stl
// body is Hex-Rays output, unmodified: 001f5df0.c
// RVA 0x1F5DF0  EA 0x1E5DCDF5DF0  size 423
// name sub_1E5DCDF5DF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF5DF0(__int64 *a1)
{
  int v1; // edi
  unsigned int v2; // r14d
  _BYTE *i; // rsi
  _QWORD *v5; // rcx
  int *v6; // rdx
  _QWORD *v7; // rcx
  unsigned __int8 *v8; // rdx
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // edx
  int v16; // eax
  char *v18; // rbx
  __m128i *v19; // rax
  _DWORD v20[2]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v21; // [rsp+28h] [rbp-60h]
  _BYTE v22[16]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v23[6]; // [rsp+40h] [rbp-48h] BYREF
  char v24; // [rsp+98h] [rbp+10h] BYREF

  v20[1] = 8;
  LOBYTE(v1) = 12;
  v21 = 4;
  v2 = 0;
  v20[0] = 12;
  for ( i = v20; ; v1 = *(_DWORD *)i )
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
            v18 = "ios_base::badbit set";
          }
          else
          {
            v18 = "ios_base::failbit set";
            if ( (v14 & 2) == 0 )
              v18 = "ios_base::eofbit set";
          }
          v19 = (__m128i *)sub_1E5DCC2E9D0((__int64)v22, 1);
          sub_1E5DCC2F1B0(v23, v18, v19);
          sub_1E5DD0BE040(v23, &_TI5_AVfailure_ios_base_std__);
          JUMPOUT(0x1E5DCDF5F96LL);
        }
      }
      *((_DWORD *)a1 + 5) = v9;
    }
    if ( *((_DWORD *)a1 + 5) != -1 )
    {
      v24 = *((_DWORD *)a1 + 5);
      sub_1E5DCC4F570(a1 + 7, &v24);
    }
    v15 = *((_DWORD *)a1 + 5);
    if ( v15 == 10 )
      break;
    if ( (unsigned int)(v15 - 48) > 9 )
    {
      if ( (unsigned int)(v15 - 65) > 5 )
      {
        if ( (unsigned int)(v15 - 97) > 5 )
          return 0xFFFFFFFFLL;
        v16 = v15 - 87;
      }
      else
      {
        v16 = v15 - 55;
      }
    }
    else
    {
      v16 = v15 - 48;
    }
    i += 4;
    v2 += v16 << v1;
    if ( i == v22 )
      return v2;
  }
  ++a1[6];
  a1[5] = 0;
  return 0xFFFFFFFFLL;
}

