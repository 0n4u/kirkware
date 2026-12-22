// RVA 0x3dee20  size 304 B  kind function
// class -
// symbol sub_1E5DCFDEE20  category unclassified
// body is Hex-Rays output, unmodified: 003dee20.c
// RVA 0x3DEE20  EA 0x1E5DCFDEE20  size 304
// name sub_1E5DCFDEE20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDEE20(_QWORD *a1)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v3)(_QWORD, _QWORD, _QWORD *, __int64); // r10
  __int64 v4; // rax
  _QWORD *v5; // rbp
  unsigned int v6; // ebx
  int v8; // eax
  __int64 v9; // rax
  bool v10; // zf
  unsigned int v11; // ecx

  a1[1038] = a1 + 525;
  a1[6] = a1 + 525;
  *((_DWORD *)a1 + 14) = 4096;
  while ( 1 )
  {
    if ( !*((_DWORD *)a1 + 8) )
    {
      v2 = *a1;
      v3 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, __int64))(*a1 + 32LL);
      v4 = *(unsigned int *)(*a1 + 12LL);
      if ( v3 )
      {
        v5 = a1 + 13;
        v6 = v3(*a1, (unsigned int)v4, a1 + 13, 4096);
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
            a1[1039] = a1[1038];
            return 85;
          }
        }
        else
        {
          v6 = 4096;
        }
        v5 = a1 + 13;
        memmove(a1 + 13, (const void *)(*(_QWORD *)v2 + v4), v6);
      }
      *(_DWORD *)(v2 + 12) += v6;
      a1[3] = v5;
      *((_DWORD *)a1 + 8) = v6;
    }
    v8 = sub_1E5DCF51430((__int64)(a1 + 3));
    if ( v8 )
      break;
    if ( !*((_DWORD *)a1 + 14) )
      return 0;
  }
  *((_BYTE *)a1 + 8320) = 1;
  if ( v8 == 4 )
  {
    v9 = a1[6];
    v10 = v9 == a1[1038];
    v11 = 85;
    a1[1039] = v9;
    if ( !v10 )
      return 0;
    return v11;
  }
  else
  {
    a1[1039] = a1[1038];
    return 85;
  }
}

