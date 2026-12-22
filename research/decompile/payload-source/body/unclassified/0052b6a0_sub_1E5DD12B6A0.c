// RVA 0x52b6a0  size 158 B  kind function
// class -
// symbol sub_1E5DD12B6A0  category unclassified
// body is Hex-Rays output, unmodified: 0052b6a0.c
// RVA 0x52B6A0  EA 0x1E5DD12B6A0  size 158
// name sub_1E5DD12B6A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char **__fastcall sub_1E5DD12B6A0(int a1, unsigned int a2, int a3)
{
  char **v3; // r10
  __int64 v4; // rbx
  char ***i; // r9
  unsigned int v6; // eax
  __int64 v7; // rdx
  char **v8; // rax

  v3 = &off_1E5DD215DB0;
  v4 = a2;
  if ( !&off_1E5DD215DB0 )
    return nullptr;
  for ( i = &off_1E5DD215828; ; i += 2 )
  {
    v6 = *((_DWORD *)v3 + 2);
    if ( *(_DWORD *)*(&off_1E5DD2F9CA0 + ((v6 >> 26) & 0x1F)) == a1 )
    {
      v7 = (v6 >> 2) & 0x3C0;
      if ( !v3 )
        v7 = 0;
      if ( v7 == v4 && (unsigned __int16)v6 >> 12 == a3 )
        break;
    }
    v8 = i[2];
    v3 = v8;
    if ( !v8 )
      return nullptr;
  }
  return v3;
}

