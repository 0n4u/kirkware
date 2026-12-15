// RVA 0x4ed36c  size 208 B  kind function
// class -
// symbol sub_1E5DD0ED36C  category crt-stl
// body is Hex-Rays output, unmodified: 004ed36c.c
// RVA 0x4ED36C  EA 0x1E5DD0ED36C  size 208
// name sub_1E5DD0ED36C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0ED36C(char *a1, char *a2, int a3, int a4, int a5)
{
  char *v7; // rbx
  int v10; // eax
  char v11; // cl
  _BYTE *v12; // rax

  v7 = a2;
  if ( !a5 )
    return *a2 >= 53;
  v10 = sub_1E5DD0E44C0();
  if ( v10 )
  {
    if ( v10 == 512 )
    {
      v11 = 1;
      if ( !a4 )
        goto LABEL_19;
      while ( *v7 == 48 )
        ++v7;
      if ( *v7 )
      {
LABEL_19:
        if ( a3 != 45 )
          return v11;
      }
    }
    else
    {
      if ( v10 != 256 )
        return 0;
      v11 = 1;
      if ( !a4 )
        goto LABEL_27;
      while ( *v7 == 48 )
        ++v7;
      if ( *v7 )
      {
LABEL_27:
        if ( a3 == 45 )
          return v11;
      }
    }
    return 0;
  }
  v11 = 1;
  if ( *v7 > 53 )
    return v11;
  if ( *v7 < 53 )
    return 0;
  v12 = v7 + 1;
  if ( !a4 )
    return v11;
  while ( *v12 == 48 )
    ++v12;
  if ( *v12 )
    return v11;
  if ( v7 != a1 )
    return *(v7 - 1) & 1;
  return 0;
}

