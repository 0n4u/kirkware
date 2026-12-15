// RVA 0x3e0fe0  size 182 B  kind function
// class -
// symbol sub_1E5DCFE0FE0  category unclassified
// body is Hex-Rays output, unmodified: 003e0fe0.c
// RVA 0x3E0FE0  EA 0x1E5DCFE0FE0  size 182
// name sub_1E5DCFE0FE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE0FE0(__int64 a1, _BYTE *a2, int a3)
{
  char **v3; // rdi
  char *v5; // rdx
  char **v6; // rax
  int v7; // eax
  _BYTE v9[40]; // [rsp+20h] [rbp-28h] BYREF

  v3 = off_1E5DD1ADC50;
  if ( !a3 || a1 && *(_BYTE *)(a1 + 2621) )
    v3 = off_1E5DD1ADC38;
  sub_1E5DCFE85A0(v9, 8000000);
  if ( !(unsigned int)sub_1E5DCFE8560(v9, byte_1E5DD243C45, 0) )
  {
    do
    {
      if ( !*a2 )
        break;
      v5 = *v3;
      v6 = v3;
      if ( *v3 )
      {
        while ( *v5 != *a2 )
        {
          v5 = v6[1];
          ++v6;
          if ( !v5 )
            goto LABEL_10;
        }
        v7 = sub_1E5DCFE8500(v9, v5 + 1);
      }
      else
      {
LABEL_10:
        v7 = sub_1E5DCFE8560(v9, a2, 1);
      }
      ++a2;
    }
    while ( !v7 );
  }
  return sub_1E5DCC0EAB0((__int64)v9);
}

