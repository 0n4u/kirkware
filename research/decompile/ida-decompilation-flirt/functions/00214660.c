// RVA 0x214660  EA 0x1E5DCE14660  size 334
// name sub_1E5DCE14660
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCE14660(_WORD *a1, int a2)
{
  __int16 *v2; // rdi
  bool v3; // zf
  int v7; // edx
  int v8; // ecx
  int *v9; // rbx
  __int64 v10; // rbp
  int v11; // edx
  int v12; // edx
  __int16 v13; // cx
  _WORD *v14; // rdx
  __int64 v15; // rcx

  v2 = a1 + 1791;
  a1[1792] = 99;
  v3 = a1[1791] == 99;
  *((_DWORD *)a1 + 898) = 999;
  if ( v3 )
    sub_1E5DCE145B0(a1);
  if ( a2 <= 999 )
  {
    v7 = *((_DWORD *)a1 + 897);
    if ( v7 + a2 <= 999 )
    {
      v14 = v2;
    }
    else
    {
      do
      {
        LOWORD(v8) = *v2;
        if ( *v2 > 0 )
        {
          v9 = (int *)(a1 + 6);
          if ( *((int *)a1 + 3) >= 0 )
          {
            v10 = *((int *)a1 + 1);
            v11 = v7 - v10;
            *((_DWORD *)a1 + 897) = v11;
            memcpy(a1 + 792, &a1[v10 + 792], 2LL * v11);
            LOWORD(v8) = *v2;
            v12 = 0;
            if ( *v2 > 0 )
            {
              do
              {
                if ( *v9 >= 0 )
                  *v9 -= v10;
                v8 = *v2;
                ++v12;
                v9 += 4;
              }
              while ( v12 < v8 );
            }
          }
          v13 = v8 - 1;
          *v2 = v13;
          memcpy(a1, a1 + 8, 16LL * v13);
        }
        v7 = *((_DWORD *)a1 + 897);
      }
      while ( v7 + a2 > 999 );
      v14 = a1 + 1791;
    }
    v15 = *v2;
    *v14 = v15 + 1;
    return (char *)&a1[8 * v15];
  }
  else
  {
    *v2 = 0;
    *((_DWORD *)a1 + 897) = 0;
    return nullptr;
  }
}

