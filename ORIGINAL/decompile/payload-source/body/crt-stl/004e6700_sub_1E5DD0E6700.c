// RVA 0x4e6700  size 410 B  kind function
// class -
// symbol sub_1E5DD0E6700  category crt-stl
// body is Hex-Rays output, unmodified: 004e6700.c
// RVA 0x4E6700  EA 0x1E5DD0E6700  size 410
// name sub_1E5DD0E6700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E6700(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // eax
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-28h]
  __int64 v16; // [rsp+38h] [rbp-20h] BYREF
  __int64 v17; // [rsp+40h] [rbp-18h] BYREF
  char v18; // [rsp+48h] [rbp-10h]

  if ( !dword_1E5DD3E5C90 )
  {
    if ( !a1 || !a2 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0C1FD4(v6);
      return 0x7FFFFFFF;
    }
    v8 = 0x7FFFFFFF;
    if ( a3 <= 0x7FFFFFFF )
      return sub_1E5DD0E9EA0(a1, a2, a3);
LABEL_13:
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v10);
    return v8;
  }
  if ( a3 )
  {
    if ( a1 && a2 )
    {
      v8 = 0x7FFFFFFF;
      if ( a3 <= 0x7FFFFFFF )
      {
        v18 = 0;
        v15 = sub_1E5DD0DE8B8(a1, a2);
        v16 = *(_QWORD *)(v15 + 144);
        v17 = *(_QWORD *)(v15 + 136);
        sub_1E5DD0E07A0(v15, &v16);
        sub_1E5DD0E080C(v15, &v17);
        v11 = *(_DWORD *)(v15 + 936);
        if ( (v11 & 2) == 0 )
        {
          *(_DWORD *)(v15 + 936) = v11 | 2;
          v18 = 1;
        }
        v12 = *(_QWORD *)(v16 + 304);
        if ( v12 )
        {
          v14 = sub_1E5DD0EEE04(v12, 4097, a1, a3, a2, a3);
          if ( v14 )
            v8 = v14 - 2;
          else
            *(_DWORD *)sub_1E5DD0C5C70() = 22;
          if ( v18 )
            *(_DWORD *)(v15 + 936) &= ~2u;
        }
        else
        {
          v13 = sub_1E5DD0E9EA0(a1, a2, a3);
          if ( v18 )
            *(_DWORD *)(v15 + 936) &= ~2u;
          return v13;
        }
        return v8;
      }
      goto LABEL_13;
    }
    *(_DWORD *)sub_1E5DD0C5C70() = 22;
    sub_1E5DD0C1FD4(v9);
    return 0x7FFFFFFF;
  }
  else
  {
    return 0;
  }
}

