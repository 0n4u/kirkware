// RVA 0x1f44b0  size 387 B  kind function
// class -
// symbol sub_1E5DCDF44B0  category crt-stl
// body is Hex-Rays output, unmodified: 001f44b0.c
// RVA 0x1F44B0  EA 0x1E5DCDF44B0  size 387
// name sub_1E5DCDF44B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF44B0(__int64 *a1, __int64 a2, unsigned __int64 a3, unsigned int a4)
{
  __int64 v4; // rdi
  _QWORD *v9; // rcx
  int *v10; // rdx
  _QWORD *v11; // rcx
  unsigned __int8 *v12; // rdx
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // eax
  char *v21; // rbx
  __m128i *v22; // rax
  _BYTE v23[16]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v24[6]; // [rsp+30h] [rbp-48h] BYREF
  char v25; // [rsp+90h] [rbp+18h] BYREF

  v4 = 1;
  if ( a3 <= 1 )
    return a4;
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
      v9 = (_QWORD *)a1[1];
      if ( *(_QWORD *)v9[7] && (v10 = (int *)v9[10], *v10 > 0) )
      {
        --*v10;
        v11 = (_QWORD *)v9[7];
        v12 = (unsigned __int8 *)(*v11)++;
        v13 = *v12;
      }
      else
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD *))(*v9 + 56LL))(v9);
      }
      if ( v13 == -1 )
      {
        v14 = *a1;
        v15 = *(int *)(*(_QWORD *)*a1 + 4LL);
        v16 = 4;
        if ( *(_QWORD *)(v15 + *a1 + 72) )
          v16 = 0;
        v17 = (*(_DWORD *)(v15 + v14 + 16) | v16) & 0x16 | 1;
        *(_DWORD *)(v15 + v14 + 16) = v17;
        v18 = *(_DWORD *)(v15 + v14 + 20) & v17;
        if ( v18 )
        {
          if ( (v18 & 4) != 0 )
          {
            v21 = "ios_base::badbit set";
          }
          else
          {
            v21 = "ios_base::failbit set";
            if ( (v18 & 2) == 0 )
              v21 = "ios_base::eofbit set";
          }
          v22 = (__m128i *)sub_1E5DCC2E9D0((__int64)v23, 1);
          sub_1E5DCC2F1B0(v24, v21, v22);
          sub_1E5DD0BE040(v24, &_TI5_AVfailure_ios_base_std__);
          JUMPOUT(0x1E5DCDF4632LL);
        }
      }
      *((_DWORD *)a1 + 5) = v13;
    }
    if ( *((_DWORD *)a1 + 5) != -1 )
    {
      v25 = *((_DWORD *)a1 + 5);
      sub_1E5DCC4F570(a1 + 7, &v25);
    }
    v19 = *((_DWORD *)a1 + 5);
    if ( v19 == 10 )
    {
      ++a1[6];
      a1[5] = 0;
    }
    if ( (_BYTE)v19 != *(_BYTE *)(v4 + a2) )
      break;
    if ( ++v4 >= a3 )
      return a4;
  }
  a1[14] = (__int64)"invalid literal";
  return 14;
}

