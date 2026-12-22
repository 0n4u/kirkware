// RVA 0x4d6de4  size 831 B  kind function
// class -
// symbol sub_1E5DD0D6DE4  category crt-stl
// body is Hex-Rays output, unmodified: 004d6de4.c
// RVA 0x4D6DE4  EA 0x1E5DD0D6DE4  size 831
// name sub_1E5DD0D6DE4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D6DE4(__int64 a1, __int16 *a2, unsigned __int64 a3, __int64 a4)
{
  unsigned __int64 v5; // rsi
  __int64 v7; // rdi
  __int64 result; // rax
  __int64 v9; // rax
  int v10; // r10d
  __int64 v11; // rcx
  __int16 v12; // ax
  __int16 *v13; // rax
  unsigned __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  unsigned __int64 v18; // r14
  int v19; // edx
  __int64 v20; // rcx
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // rcx
  char v26; // al
  unsigned __int16 v27; // ax
  __int64 v28; // rcx
  int v29; // eax
  int v30; // [rsp+40h] [rbp-38h] BYREF
  __int16 *v31; // [rsp+48h] [rbp-30h] BYREF
  __int64 v32; // [rsp+50h] [rbp-28h] BYREF
  _BYTE v33[8]; // [rsp+58h] [rbp-20h] BYREF

  v31 = a2;
  v30 = 0;
  v5 = a3;
  v7 = 0;
  if ( a1 && !a3 )
    return 0;
  if ( !a2 )
  {
    *(_BYTE *)(a4 + 48) = 1;
    *(_DWORD *)(a4 + 44) = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, a4);
    return -1;
  }
  if ( !*(_BYTE *)(a4 + 40) )
  {
    sub_1E5DD0C5130(a4);
    a2 = v31;
  }
  v9 = *(_QWORD *)(a4 + 24);
  v10 = *(_DWORD *)(v9 + 12);
  if ( v10 == 65001 )
  {
    v32 = 0;
    return sub_1E5DD0E7418(a1, (unsigned int)&v31, v5, (unsigned int)&v32, a4);
  }
  v11 = *(_QWORD *)(v9 + 312);
  if ( !a1 )
  {
    if ( !v11 )
    {
      v27 = *a2;
      v28 = 0;
      if ( *a2 )
      {
        while ( v27 <= 0xFFu )
        {
          ++a2;
          ++v28;
          v27 = *a2;
          if ( !*a2 )
            return v28;
        }
        goto LABEL_18;
      }
      return v28;
    }
    v7 = -1;
    v29 = sub_1E5DD0E6514(v10, 0, (_DWORD)a2, -1, 0, 0, 0, (__int64)&v30);
    if ( v29 && !v30 )
      return v29 - 1LL;
    goto LABEL_57;
  }
  if ( !v11 )
  {
    if ( v5 )
    {
      while ( (unsigned __int16)*a2 <= 0xFFu )
      {
        *(_BYTE *)(a1 + v7) = *(_BYTE *)a2;
        v12 = *a2++;
        v31 = a2;
        if ( v12 )
        {
          if ( ++v7 < v5 )
            continue;
        }
        return v7;
      }
LABEL_18:
      *(_BYTE *)(a4 + 48) = 1;
      *(_DWORD *)(a4 + 44) = 42;
      return -1;
    }
    return v7;
  }
  if ( *(_DWORD *)(v9 + 8) != 1 )
  {
    v7 = -1;
    v17 = sub_1E5DD0E6514(v10, 0, (_DWORD)a2, -1, a1, v5, 0, (__int64)&v30);
    v18 = v17;
    if ( !v30 )
    {
      if ( v17 )
        return v17 - 1LL;
      if ( GetLastError() == 122 )
      {
        if ( !v5 )
          return v18;
        v19 = (int)v31;
LABEL_37:
        v20 = *(_QWORD *)(a4 + 24);
        v21 = *(_DWORD *)(v20 + 8);
        v22 = *(_DWORD *)(v20 + 12);
        if ( v21 > 5 )
          v21 = 5;
        v23 = sub_1E5DD0E6514(v22, 0, v19, 1, (unsigned int)v33, v21, 0, (__int64)&v30);
        if ( v23 )
        {
          if ( !v30 && v23 >= 0 )
          {
            v24 = v23;
            if ( (unsigned __int64)v23 <= 5 )
            {
              if ( v23 + v18 <= v5 )
              {
                v25 = 0;
                while ( 1 )
                {
                  v26 = v33[v25];
                  *(_BYTE *)(a1 + v18) = v26;
                  if ( !v26 )
                    break;
                  ++v25;
                  ++v18;
                  if ( v25 >= v24 )
                  {
                    v19 = (_DWORD)v31++ + 2;
                    if ( v18 < v5 )
                      goto LABEL_37;
                    return v18;
                  }
                }
              }
              return v18;
            }
          }
        }
      }
    }
LABEL_57:
    *(_DWORD *)(a4 + 44) = 42;
    *(_BYTE *)(a4 + 48) = 1;
    return v7;
  }
  if ( v5 )
  {
    v13 = a2;
    v14 = v5;
    while ( *v13 )
    {
      ++v13;
      if ( !--v14 )
        goto LABEL_26;
    }
    LODWORD(v5) = v13 - a2 + 1;
  }
LABEL_26:
  v15 = sub_1E5DD0E6514(v10, 0, (_DWORD)a2, v5, a1, v5, 0, (__int64)&v30);
  v16 = v15;
  if ( !v15 || v30 )
    goto LABEL_18;
  result = v15 - 1LL;
  if ( *(_BYTE *)(a1 + v16 - 1) )
    return v16;
  return result;
}

