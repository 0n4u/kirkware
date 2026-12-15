// RVA 0x43300  size 166 B  kind function
// class -
// symbol sub_1E5DCC43300  category unclassified
// body is Hex-Rays output, unmodified: 00043300.c
// RVA 0x43300  EA 0x1E5DCC43300  size 166
// name sub_1E5DCC43300
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DCC43300(__int64 a1, __int64 a2)
{
  __int64 *v3; // rbp
  __int64 *v4; // rdi
  __int64 *v5; // rbx
  int v6; // eax
  char v7; // cl
  __int64 *v8; // rax

  if ( *(_BYTE *)a1 != 1 )
    return 0;
  v3 = **(__int64 ***)(a1 + 8);
  v4 = v3;
  v5 = (__int64 *)v3[1];
  if ( !*((_BYTE *)v5 + 25) )
  {
    while ( 1 )
    {
      v6 = sub_1E5DCC4F670(v5 + 4, a2);
      if ( !v6 )
        break;
      if ( v6 >= 0 )
      {
        v7 = 1;
        goto LABEL_8;
      }
      v7 = -1;
LABEL_9:
      v8 = v5 + 2;
      if ( v7 >= 0 )
        v8 = v5;
      v5 = (__int64 *)*v8;
      if ( *(_BYTE *)(*v8 + 25) )
        return !*((_BYTE *)v4 + 25) && (int)sub_1E5DCC4F670(v4 + 4, a2) <= 0 && v4 != v3;
    }
    v7 = 0;
LABEL_8:
    v4 = v5;
    goto LABEL_9;
  }
  return !*((_BYTE *)v4 + 25) && (int)sub_1E5DCC4F670(v4 + 4, a2) <= 0 && v4 != v3;
}

