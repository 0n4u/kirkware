// RVA 0x50f840  size 800 B  kind function
// class -
// symbol sub_1E5DD10F840  category unclassified
// body is Hex-Rays output, unmodified: 0050f840.c
// RVA 0x50F840  EA 0x1E5DD10F840  size 800
// name sub_1E5DD10F840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10F840(__int64 a1, __int64 a2, LPVOID *a3)
{
  unsigned int i; // edi
  __int64 result; // rax
  __int64 v8; // rsi

  i = sub_1E5DD10A4D0(a2, (__int64)a3, a3);
  if ( !i )
  {
    if ( *(_QWORD *)(a1 + 144) )
    {
      if ( *(__int16 *)(a2 + 8) < 0 && (unsigned int)sub_1E5DD105390(a2, 0)
        || sub_1E5DD1052E0(a2) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
      {
        return 4294946944LL;
      }
      i = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(a2);
      if ( !i )
      {
        while ( *(__int16 *)(a2 + 8) < 0 )
        {
          if ( !(unsigned int)sub_1E5DD105390(a2, 0) )
            break;
          i = sub_1E5DD1052D0(a2, a2, a1 + 8);
          if ( i )
            goto LABEL_15;
        }
        if ( (int)sub_1E5DD1053E0(a2, a1 + 8) >= 0 )
        {
          do
            i = sub_1E5DD10B210((_QWORD *)a2, (_QWORD *)a2, a1 + 8);
          while ( !i && (int)sub_1E5DD1053E0(a2, a1 + 8) >= 0 );
        }
      }
    }
    else
    {
      i = sub_1E5DD10A300(a2, a2, a1 + 8);
    }
LABEL_15:
    if ( !i )
    {
      ++dword_1E5DD3E8A78;
      if ( *(_QWORD *)(a1 + 24) )
      {
        for ( i = sub_1E5DD1052D0(a2, a2, a1 + 24);
              !i && (int)sub_1E5DD1053E0(a2, a1 + 8) >= 0;
              i = sub_1E5DD10B210((_QWORD *)a2, (_QWORD *)a2, a1 + 8) )
        {
          ;
        }
        if ( i )
          return i;
      }
      else
      {
        i = sub_1E5DD10B3C0(a2, a2, 3);
        if ( !i && *(__int16 *)(a2 + 8) < 0 )
        {
          do
          {
            if ( !(unsigned int)sub_1E5DD105390(a2, 0) )
              break;
            result = sub_1E5DD1052D0(a2, a2, a1 + 8);
            i = result;
            if ( (_DWORD)result )
              return result;
          }
          while ( *(__int16 *)(a2 + 8) < 0 );
        }
        if ( i )
          return i;
      }
      i = sub_1E5DD10A4D0(a2, a2, a3);
      if ( !i )
      {
        if ( !*(_QWORD *)(a1 + 144) )
        {
          i = sub_1E5DD10A300(a2, a2, a1 + 8);
LABEL_44:
          if ( !i )
          {
            ++dword_1E5DD3E8A78;
            i = sub_1E5DD1052D0(a2, a2, a1 + 40);
            if ( !i )
            {
              v8 = a1 + 8;
              if ( (int)sub_1E5DD1053E0(a2, v8) >= 0 )
              {
                do
                  i = sub_1E5DD10B210((_QWORD *)a2, (_QWORD *)a2, v8);
                while ( !i && (int)sub_1E5DD1053E0(a2, v8) >= 0 );
              }
            }
          }
          return i;
        }
        if ( (*(__int16 *)(a2 + 8) >= 0 || !(unsigned int)sub_1E5DD105390(a2, 0))
          && sub_1E5DD1052E0(a2) <= (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
        {
          i = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(a2);
          if ( !i )
          {
            while ( *(__int16 *)(a2 + 8) < 0 )
            {
              if ( !(unsigned int)sub_1E5DD105390(a2, 0) )
                break;
              i = sub_1E5DD1052D0(a2, a2, a1 + 8);
              if ( i )
                goto LABEL_44;
            }
            if ( (int)sub_1E5DD1053E0(a2, a1 + 8) >= 0 )
            {
              do
                i = sub_1E5DD10B210((_QWORD *)a2, (_QWORD *)a2, a1 + 8);
              while ( !i && (int)sub_1E5DD1053E0(a2, a1 + 8) >= 0 );
            }
          }
          goto LABEL_44;
        }
        return 4294946944LL;
      }
    }
  }
  return i;
}

