// RVA 0x50f030  size 959 B  kind function
// class -
// symbol sub_1E5DD10F030  category unclassified
// body is Hex-Rays output, unmodified: 0050f030.c
// RVA 0x50F030  EA 0x1E5DD10F030  size 959
// name sub_1E5DD10F030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10F030(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  LPVOID v10; // [rsp+30h] [rbp-10h] BYREF
  __int16 v11; // [rsp+38h] [rbp-8h]

  sub_1E5DD108220((__int64)&v10);
  v8 = sub_1E5DD10A8B0((__int64)&v10, 2, a1 + 8, a3, a4);
  if ( !v8 )
  {
    v8 = sub_1E5DD10A4D0(a2 + 32, a2 + 32, &v10);
    if ( !v8 )
    {
      if ( *(_QWORD *)(a1 + 144) )
      {
        if ( *(__int16 *)(a2 + 40) < 0 && (unsigned int)sub_1E5DD105390(a2 + 32, 0)
          || sub_1E5DD1052E0(a2 + 32) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
        {
          goto LABEL_8;
        }
        v8 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(a2 + 32);
        if ( !v8 )
        {
          while ( *(__int16 *)(a2 + 40) < 0 )
          {
            if ( !(unsigned int)sub_1E5DD105390(a2 + 32, 0) )
              break;
            v8 = sub_1E5DD1052D0(a2 + 32, a2 + 32, a1 + 8);
            if ( v8 )
              goto LABEL_17;
          }
          if ( (int)sub_1E5DD1053E0(a2 + 32, a1 + 8) >= 0 )
          {
            do
              v8 = sub_1E5DD10B210((_QWORD *)(a2 + 32), (_QWORD *)(a2 + 32), a1 + 8);
            while ( !v8 && (int)sub_1E5DD1053E0(a2 + 32, a1 + 8) >= 0 );
          }
        }
      }
      else
      {
        v8 = sub_1E5DD10A300(a2 + 32, a2 + 32, a1 + 8);
      }
LABEL_17:
      if ( !v8 )
      {
        ++dword_1E5DD3E8A78;
        v8 = sub_1E5DD10A4D0(a2 + 16, a2 + 16, &v10);
        if ( !v8 )
        {
          if ( *(_QWORD *)(a1 + 144) )
          {
            if ( *(__int16 *)(a2 + 24) < 0 && (unsigned int)sub_1E5DD105390(a2 + 16, 0)
              || sub_1E5DD1052E0(a2 + 16) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
            {
              goto LABEL_8;
            }
            v8 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(a2 + 16);
            if ( !v8 )
            {
              while ( *(__int16 *)(a2 + 24) < 0 )
              {
                if ( !(unsigned int)sub_1E5DD105390(a2 + 16, 0) )
                  break;
                v8 = sub_1E5DD1052D0(a2 + 16, a2 + 16, a1 + 8);
                if ( v8 )
                  goto LABEL_32;
              }
              if ( (int)sub_1E5DD1053E0(a2 + 16, a1 + 8) >= 0 )
              {
                do
                  v8 = sub_1E5DD10B210((_QWORD *)(a2 + 16), (_QWORD *)(a2 + 16), a1 + 8);
                while ( !v8 && (int)sub_1E5DD1053E0(a2 + 16, a1 + 8) >= 0 );
              }
            }
          }
          else
          {
            v8 = sub_1E5DD10A300(a2 + 16, a2 + 16, a1 + 8);
          }
LABEL_32:
          if ( !v8 )
          {
            ++dword_1E5DD3E8A78;
            v8 = sub_1E5DD10A4D0((__int64)&v10, (__int64)&v10, &v10);
            if ( !v8 )
            {
              if ( !*(_QWORD *)(a1 + 144) )
              {
                v8 = sub_1E5DD10A300((__int64)&v10, (__int64)&v10, a1 + 8);
LABEL_47:
                if ( !v8 )
                {
                  ++dword_1E5DD3E8A78;
                  v8 = sub_1E5DD111640(a1, a2, a2, &v10);
                  if ( !v8 )
                    v8 = sub_1E5DD111640(a1, a2 + 16, a2 + 16, &v10);
                }
                goto LABEL_50;
              }
              if ( (v11 >= 0 || !(unsigned int)sub_1E5DD105390((__int64)&v10, 0))
                && sub_1E5DD1052E0((__int64)&v10) <= (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
              {
                v8 = (*(__int64 (__fastcall **)(LPVOID *))(a1 + 144))(&v10);
                if ( !v8 )
                {
                  while ( v11 < 0 )
                  {
                    if ( !(unsigned int)sub_1E5DD105390((__int64)&v10, 0) )
                      break;
                    v8 = sub_1E5DD1052D0((__int64)&v10, (__int64)&v10, a1 + 8);
                    if ( v8 )
                      goto LABEL_47;
                  }
                  if ( (int)sub_1E5DD1053E0((__int64)&v10, a1 + 8) >= 0 )
                  {
                    do
                      v8 = sub_1E5DD10B210(&v10, &v10, a1 + 8);
                    while ( !v8 && (int)sub_1E5DD1053E0((__int64)&v10, a1 + 8) >= 0 );
                  }
                }
                goto LABEL_47;
              }
LABEL_8:
              sub_1E5DD107710((__int64)&v10);
              return 4294946944LL;
            }
          }
        }
      }
    }
  }
LABEL_50:
  sub_1E5DD107710((__int64)&v10);
  if ( v8 == -14 )
    return (unsigned int)-19712;
  return v8;
}

