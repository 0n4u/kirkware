// RVA 0x4deeb4  size 356 B  kind function
// class -
// symbol sub_1E5DD0DEEB4  category crt-stl
// body is Hex-Rays output, unmodified: 004deeb4.c
// RVA 0x4DEEB4  EA 0x1E5DD0DEEB4  size 356
// name sub_1E5DD0DEEB4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0DEEB4(_WORD *a1, _WORD *a2)
{
  int i; // esi
  __int16 *v6; // r14
  __int16 v7; // di
  _WORD *v8; // rcx
  __int64 v9; // rdx
  unsigned __int64 v10; // rax

  memset(a1, 0, 0x1CAu);
  if ( !*a2 )
    return 0;
  if ( *a2 == 46 && a2[1] )
  {
    if ( (unsigned int)sub_1E5DD0EBCF0(a1 + 128, 16, a2 + 1, 15) )
LABEL_28:
      invalid_parameter_noinfo_noreturn();
    a1[143] = 0;
    return 0;
  }
  for ( i = 0; ; ++i )
  {
    v10 = sub_1E5DD0EBE40(a2, L"_.,");
    if ( !v10 )
      break;
    v6 = &a2[v10];
    v7 = *v6;
    if ( i )
    {
      if ( i == 1 )
      {
        if ( v10 >= 0x40 || v7 == 95 )
          return 0xFFFFFFFFLL;
        v8 = a1 + 64;
        v9 = 64;
      }
      else
      {
        if ( i != 2 || v10 >= 0x10 || v7 && v7 != 44 )
          return 0xFFFFFFFFLL;
        v8 = a1 + 128;
        v9 = 16;
      }
      if ( (unsigned int)sub_1E5DD0EBCF0(v8, v9, a2, v10) )
        goto LABEL_28;
    }
    else
    {
      if ( v10 >= 0x40 )
        return 0xFFFFFFFFLL;
      if ( (unsigned int)sub_1E5DD0EBCF0(a1, 64, a2, v10) )
        goto LABEL_28;
      if ( v7 == 46 )
      {
        i = 1;
        goto LABEL_25;
      }
    }
    if ( v7 == 44 || !v7 )
      return 0;
LABEL_25:
    a2 = v6 + 1;
  }
  return 0xFFFFFFFFLL;
}

