// RVA 0x4ec5b4  size 153 B  kind function
// class -
// symbol sub_1E5DD0EC5B4  category crt-stl
// body is Hex-Rays output, unmodified: 004ec5b4.c
// RVA 0x4EC5B4  EA 0x1E5DD0EC5B4  size 153
// name sub_1E5DD0EC5B4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0EC5B4(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v3; // ebx
  int v5; // edi
  int v7; // eax
  int v8; // esi
  bool v9; // zf
  __int64 v10; // rbp

  v3 = 0;
  v5 = a2;
  v7 = 1;
  v8 = 0;
  if ( a2 < 0 )
  {
LABEL_9:
    v9 = v7 == 0;
  }
  else
  {
    while ( 1 )
    {
      v9 = v7 == 0;
      if ( !v7 )
        break;
      v10 = (v8 + v5) / 2;
      v7 = sub_1E5DD0E6C50(*a3, *(_QWORD *)(16 * v10 + a1));
      if ( v7 )
      {
        if ( v7 >= 0 )
          v8 = v10 + 1;
        else
          v5 = v10 - 1;
      }
      else
      {
        *a3 = 16 * v10 + a1 + 8;
      }
      if ( v8 > v5 )
        goto LABEL_9;
    }
  }
  LOBYTE(v3) = v9;
  return v3;
}

