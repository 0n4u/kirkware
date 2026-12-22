// RVA 0x50cdf0  size 845 B  kind function
// class -
// symbol sub_1E5DD10CDF0  category unclassified
// body is Hex-Rays output, unmodified: 0050cdf0.c
// RVA 0x50CDF0  EA 0x1E5DD10CDF0  size 845
// name sub_1E5DD10CDF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10CDF0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  unsigned int i; // ebx
  unsigned int v10; // esi
  unsigned int v11; // r15d
  __int64 v12; // r15
  __int64 v13; // rdi

  for ( i = sub_1E5DD1052D0(a7, a4, a4 + 32);
        !i && (int)sub_1E5DD1053E0(a7, a1 + 8) >= 0;
        i = sub_1E5DD10B210((_QWORD *)a7, (_QWORD *)a7, a1 + 8) )
  {
    ;
  }
  if ( !i )
  {
    v10 = sub_1E5DD10B510(a7 + 16, a4, a4 + 32);
    if ( !v10 && *(__int16 *)(a7 + 24) < 0 )
    {
      do
      {
        if ( !(unsigned int)sub_1E5DD105390(a7 + 16, 0) )
          break;
        v10 = sub_1E5DD1052D0(a7 + 16, a7 + 16, a1 + 8);
        i = v10;
        if ( v10 )
          return i;
      }
      while ( *(__int16 *)(a7 + 24) < 0 );
    }
    i = v10;
    if ( !v10 )
    {
      for ( i = sub_1E5DD1052D0(a7 + 32, a5, a5 + 32);
            !i && (int)sub_1E5DD1053E0(a7 + 32, a1 + 8) >= 0;
            i = sub_1E5DD10B210((_QWORD *)(a7 + 32), (_QWORD *)(a7 + 32), a1 + 8) )
      {
        ;
      }
      if ( !i )
      {
        v11 = sub_1E5DD10B510(a7 + 48, a5, a5 + 32);
        if ( !v11 && *(__int16 *)(a7 + 56) < 0 )
        {
          do
          {
            if ( !(unsigned int)sub_1E5DD105390(a7 + 48, 0) )
              break;
            v11 = sub_1E5DD1052D0(a7 + 48, a7 + 48, a1 + 8);
            i = v11;
            if ( v11 )
              return i;
          }
          while ( *(__int16 *)(a7 + 56) < 0 );
        }
        i = v11;
        if ( !v11 )
        {
          i = sub_1E5DD111640(a1, a7 + 48, a7 + 48, a7);
          if ( !i )
          {
            i = sub_1E5DD111640(a1, a7 + 32, a7 + 32, a7 + 16);
            if ( !i )
            {
              i = sub_1E5DD111640(a1, a7, a7, a7);
              if ( !i )
              {
                i = sub_1E5DD111640(a1, a7 + 16, a7 + 16, a7 + 16);
                if ( !i )
                {
                  i = sub_1E5DD111640(a1, a2, a7, a7 + 16);
                  if ( !i )
                  {
                    i = sub_1E5DD1117E0(a1, a7, a7, a7 + 16);
                    if ( !i )
                    {
                      v12 = a2 + 32;
                      i = sub_1E5DD111640(a1, a2 + 32, a1 + 24, a7);
                      if ( !i )
                      {
                        i = sub_1E5DD1115C0(a1, v12, a7 + 16, v12);
                        if ( !i )
                        {
                          i = sub_1E5DD1115C0(a1, a3, a7 + 48, a7 + 32);
                          if ( !i )
                          {
                            i = sub_1E5DD111640(a1, a3, a3, a3);
                            if ( !i )
                            {
                              v13 = a3 + 32;
                              i = sub_1E5DD1117E0(a1, a3 + 32, a7 + 48, a7 + 32);
                              if ( !i )
                              {
                                i = sub_1E5DD111640(a1, v13, v13, v13);
                                if ( !i )
                                {
                                  i = sub_1E5DD111640(a1, v13, a6, v13);
                                  if ( !i )
                                    return (unsigned int)sub_1E5DD111640(a1, v12, a7, v12);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return i;
}

