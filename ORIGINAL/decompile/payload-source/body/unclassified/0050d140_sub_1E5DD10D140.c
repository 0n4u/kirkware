// RVA 0x50d140  size 1541 B  kind function
// class -
// symbol sub_1E5DD10D140  category unclassified
// body is Hex-Rays output, unmodified: 0050d140.c
// RVA 0x50D140  EA 0x1E5DD10D140  size 1541
// name sub_1E5DD10D140
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10D140(_QWORD *a1, __int64 a2, LPVOID *a3, __int64 a4)
{
  __int64 v4; // rdi
  __int64 v6; // rcx
  unsigned int i; // ebx
  unsigned int v11; // r14d
  bool v12; // zf

  ++dword_1E5DD3E8A74;
  v4 = a4 + 16;
  v12 = a1[3] == 0;
  v6 = a4 + 16;
  if ( v12 )
  {
    i = sub_1E5DD10A4D0(v6, (__int64)(a3 + 4), a3 + 4);
    if ( i )
      return i;
    if ( !a1[18] )
    {
      i = sub_1E5DD10A300(v4, v4, (__int64)(a1 + 1));
      goto LABEL_17;
    }
    if ( (*(__int16 *)(v4 + 8) >= 0 || !(unsigned int)sub_1E5DD105390(v4, 0))
      && sub_1E5DD1052E0(v4) <= (unsigned __int64)(2LL * a1[15]) )
    {
      i = ((__int64 (__fastcall *)(__int64))a1[18])(v4);
      if ( !i )
      {
        while ( *(__int16 *)(v4 + 8) < 0 )
        {
          if ( !(unsigned int)sub_1E5DD105390(v4, 0) )
            break;
          i = sub_1E5DD1052D0(v4, v4, (__int64)(a1 + 1));
          if ( i )
            goto LABEL_16;
        }
        if ( (int)sub_1E5DD1053E0(v4, (__int64)(a1 + 1)) >= 0 )
        {
          do
            i = sub_1E5DD10B210((_QWORD *)v4, (_QWORD *)v4, (__int64)(a1 + 1));
          while ( !i && (int)sub_1E5DD1053E0(v4, (__int64)(a1 + 1)) >= 0 );
        }
      }
LABEL_16:
      v4 = a4 + 16;
LABEL_17:
      if ( !i )
      {
        ++dword_1E5DD3E8A78;
        for ( i = sub_1E5DD1052D0(a4 + 32, (__int64)a3, v4);
              !i && (int)sub_1E5DD1053E0(a4 + 32, (__int64)(a1 + 1)) >= 0;
              i = sub_1E5DD10B210((_QWORD *)(a4 + 32), (_QWORD *)(a4 + 32), (__int64)(a1 + 1)) )
        {
          ;
        }
        if ( !i )
        {
          v11 = sub_1E5DD10B510(a4 + 48, (__int64)a3, a4 + 16);
          if ( !v11 && *(__int16 *)(a4 + 56) < 0 )
          {
            do
            {
              if ( !(unsigned int)sub_1E5DD105390(a4 + 48, 0) )
                break;
              v11 = sub_1E5DD1052D0(a4 + 48, a4 + 48, (__int64)(a1 + 1));
              i = v11;
              if ( v11 )
                return i;
            }
            while ( *(__int16 *)(a4 + 56) < 0 );
          }
          i = v11;
          if ( !v11 )
          {
            i = sub_1E5DD111640(a1, a4 + 16, a4 + 32, a4 + 48);
            if ( !i )
            {
              for ( i = sub_1E5DD10A410(a4, a4 + 16, 3);
                    !i && (int)sub_1E5DD1053E0(a4, (__int64)(a1 + 1)) >= 0;
                    i = sub_1E5DD10B210((_QWORD *)a4, (_QWORD *)a4, (__int64)(a1 + 1)) )
              {
                ;
              }
              v12 = i == 0;
              goto LABEL_62;
            }
          }
        }
      }
      return i;
    }
    return (unsigned int)-20352;
  }
  i = sub_1E5DD10A4D0(v6, (__int64)a3, a3);
  if ( i )
    return i;
  if ( a1[18] )
  {
    if ( *(__int16 *)(v4 + 8) < 0 && (unsigned int)sub_1E5DD105390(v4, 0)
      || sub_1E5DD1052E0(v4) > (unsigned __int64)(2LL * a1[15]) )
    {
      return (unsigned int)-20352;
    }
    i = ((__int64 (__fastcall *)(__int64))a1[18])(v4);
    if ( !i )
    {
      while ( *(__int16 *)(v4 + 8) < 0 )
      {
        if ( !(unsigned int)sub_1E5DD105390(v4, 0) )
          break;
        i = sub_1E5DD1052D0(v4, v4, (__int64)(a1 + 1));
        if ( i )
          goto LABEL_50;
      }
      if ( (int)sub_1E5DD1053E0(v4, (__int64)(a1 + 1)) >= 0 )
      {
        do
          i = sub_1E5DD10B210((_QWORD *)v4, (_QWORD *)v4, (__int64)(a1 + 1));
        while ( !i && (int)sub_1E5DD1053E0(v4, (__int64)(a1 + 1)) >= 0 );
      }
    }
LABEL_50:
    v4 = a4 + 16;
  }
  else
  {
    i = sub_1E5DD10A300(v4, v4, (__int64)(a1 + 1));
  }
  if ( !i )
  {
    ++dword_1E5DD3E8A78;
    for ( i = sub_1E5DD10A410(a4, v4, 3);
          !i && (int)sub_1E5DD1053E0(a4, (__int64)(a1 + 1)) >= 0;
          i = sub_1E5DD10B210((_QWORD *)a4, (_QWORD *)a4, (__int64)(a1 + 1)) )
    {
      ;
    }
    if ( !i )
    {
      if ( !(unsigned int)sub_1E5DD105390((__int64)(a1 + 3), 0) )
      {
LABEL_63:
        i = sub_1E5DD111640(a1, a4 + 32, a3 + 2, a3 + 2);
        if ( !i )
        {
          i = sub_1E5DD111760(a1, a4 + 32, 1);
          if ( !i )
          {
            i = sub_1E5DD111640(a1, a4 + 16, a3, a4 + 32);
            if ( !i )
            {
              i = sub_1E5DD111760(a1, a4 + 16, 1);
              if ( !i )
              {
                i = sub_1E5DD111640(a1, a4 + 48, a4 + 32, a4 + 32);
                if ( !i )
                {
                  i = sub_1E5DD111760(a1, a4 + 48, 1);
                  if ( !i )
                  {
                    i = sub_1E5DD111640(a1, a4 + 32, a4, a4);
                    if ( !i )
                    {
                      i = sub_1E5DD1117E0(a1, a4 + 32, a4 + 32, a4 + 16);
                      if ( !i )
                      {
                        i = sub_1E5DD1117E0(a1, a4 + 32, a4 + 32, a4 + 16);
                        if ( !i )
                        {
                          i = sub_1E5DD1117E0(a1, a4 + 16, a4 + 16, a4 + 32);
                          if ( !i )
                          {
                            i = sub_1E5DD111640(a1, a4 + 16, a4 + 16, a4);
                            if ( !i )
                            {
                              i = sub_1E5DD1117E0(a1, a4 + 16, a4 + 16, a4 + 48);
                              if ( !i )
                              {
                                i = sub_1E5DD111640(a1, a4 + 48, a3 + 2, a3 + 4);
                                if ( !i )
                                {
                                  i = sub_1E5DD111760(a1, a4 + 48, 1);
                                  if ( !i )
                                  {
                                    i = sub_1E5DD1054C0(a2, a4 + 32);
                                    if ( !i )
                                    {
                                      i = sub_1E5DD1054C0(a2 + 16, a4 + 16);
                                      if ( !i )
                                        return (unsigned int)sub_1E5DD1054C0(a2 + 32, a4 + 48);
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
      i = sub_1E5DD111640(a1, a4 + 16, a3 + 4, a3 + 4);
      if ( i )
        return i;
      i = sub_1E5DD111640(a1, a4 + 32, a4 + 16, a4 + 16);
      if ( i )
        return i;
      i = sub_1E5DD111640(a1, a4 + 16, a4 + 32, a1 + 3);
      if ( i )
        return i;
      i = sub_1E5DD1115C0(a1, a4, a4, a4 + 16);
      v12 = i == 0;
LABEL_62:
      if ( !v12 )
        return i;
      goto LABEL_63;
    }
  }
  return i;
}

