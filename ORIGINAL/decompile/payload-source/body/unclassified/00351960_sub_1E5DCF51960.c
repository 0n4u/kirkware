// RVA 0x351960  size 451 B  kind function
// class -
// symbol sub_1E5DCF51960  category unclassified
// body is Hex-Rays output, unmodified: 00351960.c
// RVA 0x351960  EA 0x1E5DCF51960  size 451
// name sub_1E5DCF51960
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF51960(unsigned __int8 ***a1)
{
  unsigned __int8 v1; // bl
  __int64 v2; // r9
  int v3; // r10d
  int v4; // eax
  __int64 v6; // r9
  int v7; // r10d
  int v8; // eax

  v1 = 0;
  if ( *((_DWORD *)a1 + 27) < *((_DWORD *)a1 + 28) )
  {
    if ( *((_DWORD *)a1 + 2) == 2 )
    {
      while ( 1 )
      {
        if ( !*((_DWORD *)*a1 + 2) )
          return v1;
        v1 = 1;
        v2 = *((unsigned int *)a1 + 23);
        v3 = ***a1;
        v4 = *((_DWORD *)a1 + 24);
        if ( v3 != (_DWORD)v2 )
          break;
        if ( v4 == 255 )
          goto LABEL_9;
        *((_DWORD *)a1 + 24) = v4 + 1;
LABEL_13:
        ++**a1;
        --*((_DWORD *)*a1 + 2);
        if ( !++*((_DWORD *)*a1 + 3) )
          ++*((_DWORD *)*a1 + 4);
        if ( *((_DWORD *)a1 + 27) >= *((_DWORD *)a1 + 28) )
          return 1;
      }
      if ( v4 == 1 )
      {
        *((_DWORD *)a1 + 162) = dword_1E5DD2F6880[(unsigned __int8)v2
                                                ^ ((unsigned __int64)*((unsigned int *)a1 + 162) >> 24)]
                              ^ (*((_DWORD *)a1 + 162) << 8);
        *((_BYTE *)a1 + v2 + 128) = 1;
        *((_BYTE *)a1[8] + (int)(*((_DWORD *)a1 + 27))++) = v2;
      }
      else
      {
LABEL_9:
        if ( (unsigned int)v2 < 0x100 )
          sub_1E5DCF51830((__int64)a1);
        *((_DWORD *)a1 + 24) = 1;
      }
      *((_DWORD *)a1 + 23) = v3;
      goto LABEL_13;
    }
    while ( 1 )
    {
      if ( !*((_DWORD *)*a1 + 2) || !*((_DWORD *)a1 + 4) )
        return v1;
      v1 = 1;
      v6 = *((unsigned int *)a1 + 23);
      v7 = ***a1;
      v8 = *((_DWORD *)a1 + 24);
      if ( v7 != (_DWORD)v6 )
        break;
      if ( v8 == 255 )
        goto LABEL_24;
      *((_DWORD *)a1 + 24) = v8 + 1;
LABEL_28:
      ++**a1;
      --*((_DWORD *)*a1 + 2);
      if ( !++*((_DWORD *)*a1 + 3) )
        ++*((_DWORD *)*a1 + 4);
      --*((_DWORD *)a1 + 4);
      if ( *((_DWORD *)a1 + 27) >= *((_DWORD *)a1 + 28) )
        return v1;
    }
    if ( v8 == 1 )
    {
      *((_DWORD *)a1 + 162) = dword_1E5DD2F6880[(unsigned __int8)v6
                                              ^ ((unsigned __int64)*((unsigned int *)a1 + 162) >> 24)]
                            ^ (*((_DWORD *)a1 + 162) << 8);
      *((_BYTE *)a1 + v6 + 128) = 1;
      *((_BYTE *)a1[8] + (int)(*((_DWORD *)a1 + 27))++) = v6;
    }
    else
    {
LABEL_24:
      if ( (unsigned int)v6 < 0x100 )
        sub_1E5DCF51830((__int64)a1);
      *((_DWORD *)a1 + 24) = 1;
    }
    *((_DWORD *)a1 + 23) = v7;
    goto LABEL_28;
  }
  return v1;
}

