// RVA 0x1f5c60  size 392 B  kind function
// class -
// symbol sub_1E5DCDF5C60  category crt-stl
// body is Hex-Rays output, unmodified: 001f5c60.c
// RVA 0x1F5C60  EA 0x1E5DCDF5C60  size 392
// name sub_1E5DCDF5C60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCDF5C60(__int64 *a1, __int64 a2)
{
  _DWORD *v4; // rsi
  _DWORD *v5; // rdi
  _QWORD *v6; // rcx
  int *v7; // rdx
  _QWORD *v8; // rcx
  unsigned __int8 *v9; // rdx
  int v10; // eax
  char *v11; // r8
  __int64 v12; // rdx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // edx
  char *v18; // rbx
  __m128i *v19; // rax
  _BYTE v20[16]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v21[6]; // [rsp+30h] [rbp-48h] BYREF
  char v22; // [rsp+80h] [rbp+8h] BYREF

  sub_1E5DCC29E30((void **)a1 + 10, *((_BYTE *)a1 + 20));
  v4 = *(_DWORD **)a2;
  v5 = *(_DWORD **)(a2 + 8);
  if ( v4 == v5 )
    return 1;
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
      v6 = (_QWORD *)a1[1];
      if ( *(_QWORD *)v6[7] && (v7 = (int *)v6[10], *v7 > 0) )
      {
        --*v7;
        v8 = (_QWORD *)v6[7];
        v9 = (unsigned __int8 *)(*v8)++;
        v10 = *v9;
      }
      else
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD *))(*v6 + 56LL))(v6);
      }
      if ( v10 == -1 )
      {
        v11 = (char *)*a1;
        v12 = *(int *)(*(_QWORD *)*a1 + 4LL);
        v13 = 4;
        if ( *(_QWORD *)(v12 + *a1 + 72) )
          v13 = 0;
        v14 = (*(_DWORD *)&v11[v12 + 16] | v13) & 0x16 | 1;
        *(_DWORD *)&v11[v12 + 16] = v14;
        v15 = *(_DWORD *)&v11[v12 + 20] & v14;
        if ( v15 )
        {
          if ( (v15 & 4) != 0 )
          {
            v18 = "ios_base::badbit set";
          }
          else
          {
            v18 = "ios_base::failbit set";
            if ( (v15 & 2) == 0 )
              v18 = "ios_base::eofbit set";
          }
          v19 = (__m128i *)sub_1E5DCC2E9D0((__int64)v20, 1);
          sub_1E5DCC2F1B0(v21, v18, v19);
          sub_1E5DD0BE040(v21, &_TI5_AVfailure_ios_base_std__);
          JUMPOUT(0x1E5DCDF5DE7LL);
        }
      }
      *((_DWORD *)a1 + 5) = v10;
    }
    if ( *((_DWORD *)a1 + 5) != -1 )
    {
      v22 = *((_DWORD *)a1 + 5);
      sub_1E5DCC4F570(a1 + 7, &v22);
    }
    v16 = *((_DWORD *)a1 + 5);
    if ( v16 == 10 )
    {
      ++a1[6];
      a1[5] = 0;
    }
    if ( *v4 > v16 || v16 > v4[1] )
      break;
    sub_1E5DCC29E30((void **)a1 + 10, v16);
    v4 += 2;
    if ( v4 == v5 )
      return 1;
  }
  a1[14] = (__int64)"invalid string: ill-formed UTF-8 byte";
  return 0;
}

