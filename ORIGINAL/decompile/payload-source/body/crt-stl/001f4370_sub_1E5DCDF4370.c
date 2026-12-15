// RVA 0x1f4370  size 311 B  kind function
// class -
// symbol sub_1E5DCDF4370  category crt-stl
// body is Hex-Rays output, unmodified: 001f4370.c
// RVA 0x1F4370  EA 0x1E5DCDF4370  size 311
// name sub_1E5DCDF4370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF4370(__int64 *a1)
{
  _QWORD *v2; // rcx
  int *v3; // rdx
  _QWORD *v4; // rcx
  unsigned __int8 *v5; // rdx
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  __int64 result; // rax
  char *v13; // rbx
  __m128i *v14; // rax
  _BYTE v15[16]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v16[7]; // [rsp+30h] [rbp-38h] BYREF
  char v17; // [rsp+70h] [rbp+8h] BYREF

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
        v2 = (_QWORD *)a1[1];
        if ( *(_QWORD *)v2[7] && (v3 = (int *)v2[10], *v3 > 0) )
        {
          --*v3;
          v4 = (_QWORD *)v2[7];
          v5 = (unsigned __int8 *)(*v4)++;
          v6 = *v5;
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD *))(*v2 + 56LL))(v2);
        }
        if ( v6 == -1 )
        {
          v7 = *a1;
          v8 = *(int *)(*(_QWORD *)*a1 + 4LL);
          v9 = 4;
          if ( *(_QWORD *)(v8 + *a1 + 72) )
            v9 = 0;
          v10 = (*(_DWORD *)(v8 + v7 + 16) | v9) & 0x16 | 1;
          *(_DWORD *)(v8 + v7 + 16) = v10;
          v11 = *(_DWORD *)(v8 + v7 + 20) & v10;
          if ( v11 )
          {
            if ( (v11 & 4) != 0 )
            {
              v13 = "ios_base::badbit set";
            }
            else
            {
              v13 = "ios_base::failbit set";
              if ( (v11 & 2) == 0 )
                v13 = "ios_base::eofbit set";
            }
            v14 = (__m128i *)sub_1E5DCC2E9D0((__int64)v15, 1);
            sub_1E5DCC2F1B0(v16, v13, v14);
            sub_1E5DD0BE040(v16, &_TI5_AVfailure_ios_base_std__);
            JUMPOUT(0x1E5DCDF44A6LL);
          }
        }
        *((_DWORD *)a1 + 5) = v6;
      }
      if ( *((_DWORD *)a1 + 5) != -1 )
      {
        v17 = *((_DWORD *)a1 + 5);
        sub_1E5DCC4F570(a1 + 7, &v17);
      }
      result = *((unsigned int *)a1 + 5);
      if ( (_DWORD)result != 10 )
        break;
      ++a1[6];
      a1[5] = 0;
    }
  }
  while ( (_DWORD)result == 32 || (_DWORD)result == 9 || (_DWORD)result == 13 );
  return result;
}

