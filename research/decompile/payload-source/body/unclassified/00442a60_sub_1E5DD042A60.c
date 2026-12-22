// RVA 0x442a60  size 410 B  kind function
// class -
// symbol sub_1E5DD042A60  category unclassified
// body is Hex-Rays output, unmodified: 00442a60.c
// RVA 0x442A60  EA 0x1E5DD042A60  size 410
// name sub_1E5DD042A60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD042A60(unsigned __int8 **a1, _BYTE *a2)
{
  int v4; // ebp
  char v5; // si
  unsigned __int8 *v6; // r8
  unsigned __int8 v7; // cl
  bool v9; // zf
  char *v10; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v5 = 0;
  memset(a2, 0, 0x10Fu);
  v6 = *a1;
  v7 = **a1;
  if ( !v7 )
    return 0;
  while ( v4 )
  {
    if ( v4 != 1 )
    {
      if ( v7 == 93 )
        return 1;
      v4 = 0;
LABEL_6:
      a2[v7] = 1;
LABEL_7:
      ++*a1;
      goto LABEL_8;
    }
    if ( v7 == 91 )
    {
      v4 = 2;
      a2[91] = 1;
      goto LABEL_7;
    }
    if ( v7 == 93 )
      return 1;
    if ( (unsigned __int8)(v7 - 9) > 4u && (unsigned __int8)(v7 - 32) > 0x5Eu )
      return 0;
    a2[v7] = 1;
    ++*a1;
    v4 = 0;
LABEL_8:
    v6 = *a1;
    v7 = **a1;
    if ( !v7 )
      return 0;
  }
  if ( v7 != 93 )
  {
    if ( v7 == 91 )
    {
      v9 = v6[1] == 58;
      v10 = (char *)(v6 + 2);
      if ( v9 && (unsigned int)sub_1E5DD042690(&v10, a2) )
      {
        v5 = 1;
        *a1 = (unsigned __int8 *)v10;
      }
      else
      {
        a2[91] = 1;
        v5 = 1;
        ++*a1;
      }
      goto LABEL_8;
    }
    if ( v7 != 94 && v7 != 33 )
    {
      if ( v7 == 92 && (*a1 = v6 + 1, !v6[1]) )
      {
        a2[92] = 1;
        v5 = 1;
      }
      else
      {
        sub_1E5DD042940(a1, (__int64)a2);
        v5 = 1;
      }
      goto LABEL_8;
    }
    if ( !v5 )
    {
      if ( !a2[256] )
      {
        a2[256] = 1;
        goto LABEL_7;
      }
      v5 = 1;
    }
    goto LABEL_6;
  }
  if ( !v5 )
  {
    v5 = 1;
    v4 = 1;
    a2[93] = 1;
    goto LABEL_7;
  }
  return 1;
}

