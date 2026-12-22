// RVA 0x43c2c0  size 452 B  kind function
// class -
// symbol sub_1E5DD03C2C0  category unclassified
// body is Hex-Rays output, unmodified: 0043c2c0.c
// RVA 0x43C2C0  EA 0x1E5DD03C2C0  size 452
// name sub_1E5DD03C2C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03C2C0(__int64 a1, const char *a2, unsigned __int64 a3)
{
  const char *v3; // r15
  const char *v5; // rbp
  const char *i; // rax
  char v9; // r8
  char v10; // dl
  signed __int64 v11; // rsi
  const char *v12; // rbx
  const char *v13; // rcx
  int v14; // edi

  v3 = byte_1E5DD243C45;
  v5 = byte_1E5DD243C45;
  for ( i = a2; (unsigned __int64)i < a3; ++i )
  {
    if ( (unsigned __int8)(*i - 48) > 9u )
      break;
  }
  v9 = 48;
  if ( i - a2 == 12 )
  {
    v10 = 48;
  }
  else
  {
    if ( i - a2 != 13 )
    {
      if ( i - a2 != 14 )
        return 43;
      v9 = *(i - 2);
    }
    v10 = *(i - 1);
  }
  v11 = 0;
  v12 = i;
  if ( (unsigned __int64)i >= a3 )
    goto LABEL_26;
  if ( ((*i - 44) & 0xFD) == 0 )
  {
    v12 = ++i;
    if ( (unsigned __int64)i < a3 )
    {
      do
      {
        if ( (unsigned __int8)(*v12 - 48) > 9u )
          break;
        ++v12;
      }
      while ( (unsigned __int64)v12 < a3 );
      if ( v12 != i )
      {
        v11 = v12 - i;
        v13 = v12 - 1;
        do
        {
          if ( *v13 != 48 )
            break;
          --v13;
          --v11;
        }
        while ( v11 );
        if ( (unsigned __int64)v12 < a3 )
          goto LABEL_20;
LABEL_26:
        v12 = byte_1E5DD243C45;
        v14 = 0;
        goto LABEL_27;
      }
    }
    return 43;
  }
LABEL_20:
  if ( *v12 == 90 )
  {
    v5 = " ";
    v14 = 3;
    v12 = "GMT";
  }
  else
  {
    v14 = a3 - (_DWORD)v12;
    if ( ((*v12 - 43) & 0xFD) != 0 )
      v5 = " ";
    else
      v5 = " UTC";
  }
LABEL_27:
  if ( v11 )
    v3 = ".";
  return sub_1E5DCFE8520(
           a1,
           (__int64)"%.4s-%.2s-%.2s %.2s:%.2s:%c%c%s%.*s%s%.*s",
           a2,
           a2 + 4,
           a2 + 6,
           a2 + 8,
           a2 + 10,
           v9,
           v10,
           v3,
           v11,
           i,
           v5,
           v14,
           v12);
}

