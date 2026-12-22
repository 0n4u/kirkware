// RVA 0x13acf0  size 365 B  kind function
// class -
// symbol sub_1E5DCD3ACF0  category unclassified
// body is Hex-Rays output, unmodified: 0013acf0.c
// RVA 0x13ACF0  EA 0x1E5DCD3ACF0  size 365
// name sub_1E5DCD3ACF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD3ACF0(__int64 a1)
{
  char *v1; // rax
  char v3; // cl
  char *v4; // rax
  char v5; // cl
  char *v6; // rax
  char v7; // cl
  char *v8; // rax
  char v9; // cl
  char *v10; // rax
  char v11; // cl
  char *v12; // rax
  char v13; // cl

  v1 = *(char **)(a1 + 192);
  if ( (unsigned __int64)v1 >= *(_QWORD *)(a1 + 200) )
  {
    if ( !*(_DWORD *)(a1 + 48) )
      return 0;
    sub_1E5DCD2EF60(a1);
    v1 = *(char **)(a1 + 192);
  }
  v3 = *v1;
  v4 = v1 + 1;
  *(_QWORD *)(a1 + 192) = v4;
  if ( v3 == 71 )
  {
    if ( (unsigned __int64)v4 >= *(_QWORD *)(a1 + 200) )
    {
      if ( !*(_DWORD *)(a1 + 48) )
        return 0;
      sub_1E5DCD2EF60(a1);
      v4 = *(char **)(a1 + 192);
    }
    v5 = *v4;
    v6 = v4 + 1;
    *(_QWORD *)(a1 + 192) = v6;
    if ( v5 == 73 )
    {
      if ( (unsigned __int64)v6 >= *(_QWORD *)(a1 + 200) )
      {
        if ( !*(_DWORD *)(a1 + 48) )
          return 0;
        sub_1E5DCD2EF60(a1);
        v6 = *(char **)(a1 + 192);
      }
      v7 = *v6;
      v8 = v6 + 1;
      *(_QWORD *)(a1 + 192) = v8;
      if ( v7 == 70 )
      {
        if ( (unsigned __int64)v8 >= *(_QWORD *)(a1 + 200) )
        {
          if ( !*(_DWORD *)(a1 + 48) )
            return 0;
          sub_1E5DCD2EF60(a1);
          v8 = *(char **)(a1 + 192);
        }
        v9 = *v8;
        v10 = v8 + 1;
        *(_QWORD *)(a1 + 192) = v10;
        if ( v9 == 56 )
        {
          if ( (unsigned __int64)v10 >= *(_QWORD *)(a1 + 200) )
          {
            if ( !*(_DWORD *)(a1 + 48) )
              return 0;
            sub_1E5DCD2EF60(a1);
            v10 = *(char **)(a1 + 192);
          }
          v11 = *v10;
          v12 = v10 + 1;
          *(_QWORD *)(a1 + 192) = v12;
          if ( ((v11 - 55) & 0xFD) == 0 )
          {
            if ( (unsigned __int64)v12 >= *(_QWORD *)(a1 + 200) )
            {
              if ( !*(_DWORD *)(a1 + 48) )
                return 0;
              sub_1E5DCD2EF60(a1);
              v12 = *(char **)(a1 + 192);
            }
            v13 = *v12;
            *(_QWORD *)(a1 + 192) = v12 + 1;
            if ( v13 == 97 )
              return 1;
          }
        }
      }
    }
  }
  return 0;
}

