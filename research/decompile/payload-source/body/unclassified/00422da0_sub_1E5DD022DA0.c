// RVA 0x422da0  size 667 B  kind function
// class -
// symbol sub_1E5DD022DA0  category unclassified
// body is Hex-Rays output, unmodified: 00422da0.c
// RVA 0x422DA0  EA 0x1E5DD022DA0  size 667
// name sub_1E5DD022DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD022DA0(__int64 a1, char a2, unsigned __int8 a3)
{
  __int64 v3; // r10
  __int64 v5; // r11
  unsigned int v6; // esi
  __int64 v8; // rdi
  __int64 v9; // rcx
  int v10; // edx
  int v11; // eax
  _BYTE *v12; // rcx
  _BYTE *v13; // r9
  __int64 result; // rax
  const char *v15; // r9
  __int64 v17; // rdx
  const char **v18; // r9

  v3 = *(_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 456);
  v6 = 0;
  v8 = v3 + 1688;
  if ( a3 != 12 )
  {
    if ( a3 == 13 || a3 == 14 )
    {
      v9 = *(_QWORD *)(a1 + 1776);
      goto LABEL_8;
    }
    if ( a3 == 15 )
    {
      v9 = *(_QWORD *)(a1 + 1768);
      goto LABEL_8;
    }
  }
  v9 = *(_QWORD *)(a1 + 1760);
LABEL_8:
  if ( a2 )
  {
    *(_DWORD *)(v3 + 1944) = 0;
    v10 = 0;
  }
  else
  {
    v10 = *(_DWORD *)(v3 + 1944) + 1;
    *(_DWORD *)(v3 + 1944) = v10;
  }
  if ( !v9 )
    goto LABEL_20;
  v11 = 0;
  if ( v10 > 0 )
  {
    while ( v9 )
    {
      v9 = *(_QWORD *)(v9 + 8);
      if ( ++v11 >= v10 )
      {
        if ( !v9 )
          break;
        goto LABEL_16;
      }
    }
LABEL_20:
    if ( a3 != 12 )
    {
      switch ( a3 )
      {
        case 0xDu:
          if ( *(_DWORD *)(v5 + 16) )
          {
            sub_1E5DD0211D0(a1, 0);
            return v6;
          }
          v17 = *(_QWORD *)(v3 + 1928);
          if ( v17 == -1 )
          {
            if ( *(_BYTE *)(a1 + 2654) || *(_BYTE *)(a1 + 4964) )
            {
              v6 = sub_1E5DD03E590(a1, v3 + 1688, "RETR %s", *(const char **)(v3 + 1872));
              if ( !v6 )
                sub_1E5DD0211D0(a1, 0x20u);
            }
            else
            {
              v6 = sub_1E5DD03E590(a1, v3 + 1688, "SIZE %s", *(const char **)(v3 + 1872));
              if ( !v6 )
                sub_1E5DD0211D0(a1, 0x18u);
            }
            return v6;
          }
          sub_1E5DD0070B0(a1, v17);
          return (unsigned int)sub_1E5DD0230B0(a1, *(_QWORD *)(v8 + 240));
        case 0xEu:
          return (unsigned int)sub_1E5DD023700(a1, 0);
        case 0xFu:
          return v6;
      }
    }
    if ( !*(_BYTE *)(v3 + 1965) )
    {
      *(_DWORD *)(v3 + 1948) = 0;
      if ( *(_BYTE *)(v3 + 958) )
      {
        v15 = *(const char **)(v3 + 1864);
        if ( v15 )
        {
          if ( !*(_DWORD *)(v3 + 1936) || ***(_BYTE ***)(v3 + 1880) != 47 )
          {
            *(_DWORD *)(v3 + 1940) = 0;
            v6 = sub_1E5DD03E590(a1, v3 + 1688, "CWD %s", v15);
            if ( !v6 )
LABEL_30:
              sub_1E5DD0211D0(a1, 0x10u);
            return v6;
          }
        }
      }
      if ( *(_DWORD *)(v3 + 1936) )
      {
        v18 = *(const char ***)(v3 + 1880);
        *(_DWORD *)(v3 + 1940) = 1;
        v6 = sub_1E5DD03E590(a1, v3 + 1688, "CWD %s", *v18);
        if ( v6 )
          return v6;
        goto LABEL_30;
      }
    }
    return (unsigned int)sub_1E5DD0222F0(a1);
  }
LABEL_16:
  v12 = *(_BYTE **)v9;
  v13 = v12 + 1;
  if ( *v12 != 42 )
    v13 = v12;
  LOBYTE(v6) = *v12 == 42;
  *(_DWORD *)(v3 + 1948) = v6;
  result = sub_1E5DD03E590(a1, v3 + 1688, "%s", v13);
  v6 = result;
  if ( !(_DWORD)result )
  {
    sub_1E5DD0211D0(a1, a3);
    return v6;
  }
  return result;
}

