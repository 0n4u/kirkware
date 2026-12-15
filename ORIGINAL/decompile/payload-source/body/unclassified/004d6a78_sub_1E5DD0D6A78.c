// RVA 0x4d6a78  size 225 B  kind function
// class -
// symbol sub_1E5DD0D6A78  category unclassified
// body is Hex-Rays output, unmodified: 004d6a78.c
// RVA 0x4D6A78  EA 0x1E5DD0D6A78  size 225
// name sub_1E5DD0D6A78
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D6A78(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  void *v4; // rax
  unsigned __int64 v5; // rsi
  __int64 v6; // r14
  unsigned __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rax

  v1 = a1[2];
  if ( v1 )
  {
    v3 = a1[4];
    if ( v3 )
    {
      if ( *((_BYTE *)a1 + 40) )
        goto LABEL_14;
      v4 = (void *)sub_1E5DD0CB000(2 * v3);
      v5 = a1[3];
      v1 = (__int64)v4;
      v6 = a1[2];
      v7 = a1[4];
      if ( !v5 )
        goto LABEL_14;
      if ( !v4 )
        goto LABEL_6;
      if ( v6 && v7 >= v5 )
      {
        memmove(v4, (const void *)a1[2], a1[3]);
      }
      else
      {
        memset(v4, 0, a1[4]);
        if ( !v6 )
        {
LABEL_6:
          *(_DWORD *)sub_1E5DD0C5C70() = 22;
LABEL_13:
          sub_1E5DD0C1FD4(v8);
          goto LABEL_14;
        }
        if ( v7 < v5 )
        {
          *(_DWORD *)sub_1E5DD0C5C70() = 34;
          goto LABEL_13;
        }
      }
LABEL_14:
      v9 = *a1;
      a1[4] = 0;
      a1[2] = v9;
      a1[3] = a1[1];
      return v1;
    }
  }
  return 0;
}

