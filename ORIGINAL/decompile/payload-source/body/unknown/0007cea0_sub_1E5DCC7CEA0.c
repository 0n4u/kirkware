// RVA 0x7cea0  size 259 B  kind function
// class -
// symbol sub_1E5DCC7CEA0  category unknown
// body is Hex-Rays output, unmodified: 0007cea0.c
// RVA 0x7CEA0  EA 0x1E5DCC7CEA0  size 259
// name sub_1E5DCC7CEA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCC7CEA0(_DWORD *a1, __int64 a2)
{
  int v2; // edi
  const WCHAR *v3; // rax
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int16 v10; // [rsp+30h] [rbp-18h]
  int v11; // [rsp+34h] [rbp-14h]

  v2 = 0;
  a1[1] = 0xFFFF;
  *a1 = 0;
  v3 = (const WCHAR *)a2;
  if ( *(_QWORD *)(a2 + 24) > 7u )
    v3 = *(const WCHAR **)a2;
  v5 = sub_1E5DD0A1128(v3);
  a1[2] = v5;
  if ( v5 )
  {
    a1[1] = 0xFFFF;
    if ( v5 > 0x40 )
    {
      if ( v5 != 123 && v5 != 267 )
        goto LABEL_21;
    }
    else if ( v5 != 64 )
    {
      v8 = v5 - 2;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 != 50 )
          {
            *a1 = 0;
            return a1;
          }
        }
      }
    }
    v2 = 1;
LABEL_21:
    *a1 = v2;
    return a1;
  }
  v6 = 511;
  if ( (v10 & 1) != 0 )
    v6 = 365;
  a1[1] = v6;
  if ( (v10 & 0x400) == 0 )
    goto LABEL_11;
  if ( v11 == -1610612724 )
  {
    *a1 = 4;
    return a1;
  }
  if ( v11 == -1610612733 )
  {
    *a1 = 10;
    return a1;
  }
  else
  {
LABEL_11:
    *a1 = (v10 & 0x10 | 0x20u) >> 4;
    return a1;
  }
}

