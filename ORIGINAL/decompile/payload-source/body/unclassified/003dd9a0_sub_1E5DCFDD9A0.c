// RVA 0x3dd9a0  size 292 B  kind function
// class -
// symbol sub_1E5DCFDD9A0  category unclassified
// body is Hex-Rays output, unmodified: 003dd9a0.c
// RVA 0x3DD9A0  EA 0x1E5DCFDD9A0  size 292
// name sub_1E5DCFDD9A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDD9A0(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v3)(_QWORD, _QWORD, char *, __int64); // r10
  __int64 v4; // rax
  char *v5; // rbp
  unsigned int v6; // ebx
  __int64 result; // rax
  __int64 v8; // rcx
  bool v9; // zf

  a1[1039] = (char *)a1 + 4212;
  a1[5] = (char *)a1 + 4212;
  *((_DWORD *)a1 + 12) = 4096;
  while ( 1 )
  {
    if ( !*((_DWORD *)a1 + 8) )
    {
      v2 = *a1;
      v3 = *(__int64 (__fastcall **)(_QWORD, _QWORD, char *, __int64))(*a1 + 32LL);
      v4 = *(unsigned int *)(*a1 + 12LL);
      if ( v3 )
      {
        v5 = (char *)a1 + 116;
        v6 = v3(*a1, (unsigned int)v4, (char *)a1 + 116, 4096);
        if ( !v6 )
          goto LABEL_5;
      }
      else
      {
        v6 = *(_DWORD *)(v2 + 8) - v4;
        if ( v6 <= 0x1000 )
        {
          if ( !v6 )
          {
LABEL_5:
            a1[1040] = a1[1039];
            return 85;
          }
        }
        else
        {
          v6 = 4096;
        }
        v5 = (char *)a1 + 116;
        memmove((char *)a1 + 116, (const void *)(*(_QWORD *)v2 + v4), v6);
      }
      *(_DWORD *)(v2 + 12) += v6;
      a1[3] = v5;
      *((_DWORD *)a1 + 8) = v6;
    }
    result = sub_1E5DCF49FF0((__int64)(a1 + 3), 0);
    if ( (_DWORD)result == 1 )
      break;
    if ( (_DWORD)result )
    {
      a1[1040] = a1[1039];
      return 85;
    }
    if ( !*((_DWORD *)a1 + 12) )
      return result;
  }
  v8 = a1[5];
  result = 0;
  v9 = v8 == a1[1039];
  a1[1040] = v8;
  if ( v9 )
    return 85;
  return result;
}

