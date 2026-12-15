// RVA 0x3ddbf0  size 351 B  kind function
// class -
// symbol sub_1E5DCFDDBF0  category unclassified
// body is Hex-Rays output, unmodified: 003ddbf0.c
// RVA 0x3DDBF0  EA 0x1E5DCFDDBF0  size 351
// name sub_1E5DCFDDBF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDDBF0(_QWORD *a1, unsigned int a2)
{
  _DWORD *v3; // r15
  unsigned int v5; // eax
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(_QWORD, _QWORD, char *, __int64); // r10
  __int64 v8; // rax
  char *v9; // rbp
  unsigned int v10; // ebx
  int v12; // eax
  __int64 v13; // rax

  v3 = a1 + 1039;
LABEL_2:
  while ( 2 )
  {
    v5 = a2;
    if ( *((_DWORD *)a1 + 2080) - *v3 < a2 )
      v5 = *((_DWORD *)a1 + 2080) - *v3;
    *(_QWORD *)v3 += v5;
    *((_DWORD *)a1 + 2077) += v5;
    a2 -= v5;
    if ( !a2 )
      return 0;
    *(_QWORD *)v3 = (char *)a1 + 4212;
    a1[5] = (char *)a1 + 4212;
    *((_DWORD *)a1 + 12) = 4096;
    while ( 1 )
    {
      if ( !*((_DWORD *)a1 + 8) )
      {
        v6 = *a1;
        v7 = *(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64))(*a1 + 32LL);
        v8 = *(unsigned int *)(*a1 + 12LL);
        if ( v7 )
        {
          v9 = (char *)a1 + 116;
          v10 = v7(*a1, (unsigned int)v8, (char *)a1 + 116, 4096);
          if ( !v10 )
            goto LABEL_9;
        }
        else
        {
          v10 = *(_DWORD *)(v6 + 8) - v8;
          if ( v10 <= 0x1000 )
          {
            if ( !v10 )
            {
LABEL_9:
              a1[1040] = *(_QWORD *)v3;
              return 85;
            }
          }
          else
          {
            v10 = 4096;
          }
          v9 = (char *)a1 + 116;
          memmove((char *)a1 + 116, (const void *)(*(_QWORD *)v6 + v8), v10);
        }
        *(_DWORD *)(v6 + 12) += v10;
        a1[3] = v9;
        *((_DWORD *)a1 + 8) = v10;
      }
      v12 = sub_1E5DCF49FF0((__int64)(a1 + 3), 0);
      if ( v12 == 1 )
        break;
      if ( v12 )
      {
        a1[1040] = *(_QWORD *)v3;
        return 85;
      }
      if ( !*((_DWORD *)a1 + 12) )
        goto LABEL_2;
    }
    v13 = a1[5];
    a1[1040] = v13;
    if ( v13 != *(_QWORD *)v3 )
      continue;
    return 85;
  }
}

