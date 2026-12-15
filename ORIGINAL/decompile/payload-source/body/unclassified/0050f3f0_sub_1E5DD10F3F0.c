// RVA 0x50f3f0  size 644 B  kind function
// class -
// symbol sub_1E5DD10F3F0  category unclassified
// body is Hex-Rays output, unmodified: 0050f3f0.c
// RVA 0x50F3F0  EA 0x1E5DD10F3F0  size 644
// name sub_1E5DD10F3F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10F3F0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v8; // ebx
  LPVOID v10[3]; // [rsp+30h] [rbp-18h] BYREF

  sub_1E5DD108220((__int64)v10);
  v8 = sub_1E5DD10A8B0((__int64)v10, 2, a1 + 8, a3, a4);
  if ( !v8 )
  {
    v8 = sub_1E5DD10A4D0(a2, a2, v10);
    if ( !v8 )
    {
      if ( *(_QWORD *)(a1 + 144) )
      {
        if ( *(__int16 *)(a2 + 8) < 0 && (unsigned int)sub_1E5DD105390(a2, 0)
          || sub_1E5DD1052E0(a2) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
        {
          v8 = -20352;
          sub_1E5DD107710((__int64)v10);
          return v8;
        }
        v8 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(a2);
        if ( !v8 )
        {
          while ( *(__int16 *)(a2 + 8) < 0 )
          {
            if ( !(unsigned int)sub_1E5DD105390(a2, 0) )
              break;
            v8 = sub_1E5DD1052D0(a2, a2, a1 + 8);
            if ( v8 )
              goto LABEL_17;
          }
          if ( (int)sub_1E5DD1053E0(a2, a1 + 8) >= 0 )
          {
            do
              v8 = sub_1E5DD10B210((_QWORD *)a2, (_QWORD *)a2, a1 + 8);
            while ( !v8 && (int)sub_1E5DD1053E0(a2, a1 + 8) >= 0 );
          }
        }
      }
      else
      {
        v8 = sub_1E5DD10A300(a2, a2, a1 + 8);
      }
LABEL_17:
      if ( !v8 )
      {
        ++dword_1E5DD3E8A78;
        v8 = sub_1E5DD10A4D0(a2 + 32, a2 + 32, v10);
        if ( !v8 )
        {
          if ( !*(_QWORD *)(a1 + 144) )
          {
            v8 = sub_1E5DD10A300(a2 + 32, a2 + 32, a1 + 8);
LABEL_33:
            if ( !v8 )
              ++dword_1E5DD3E8A78;
            goto LABEL_35;
          }
          if ( (*(__int16 *)(a2 + 40) >= 0 || !(unsigned int)sub_1E5DD105390(a2 + 32, 0))
            && sub_1E5DD1052E0(a2 + 32) <= (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
          {
            v8 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(a2 + 32);
            if ( !v8 )
            {
              while ( *(__int16 *)(a2 + 40) < 0 )
              {
                if ( !(unsigned int)sub_1E5DD105390(a2 + 32, 0) )
                  break;
                v8 = sub_1E5DD1052D0(a2 + 32, a2 + 32, a1 + 8);
                if ( v8 )
                  goto LABEL_33;
              }
              if ( (int)sub_1E5DD1053E0(a2 + 32, a1 + 8) >= 0 )
              {
                do
                  v8 = sub_1E5DD10B210((_QWORD *)(a2 + 32), (_QWORD *)(a2 + 32), a1 + 8);
                while ( !v8 && (int)sub_1E5DD1053E0(a2 + 32, a1 + 8) >= 0 );
              }
            }
            goto LABEL_33;
          }
          v8 = -20352;
        }
      }
    }
  }
LABEL_35:
  sub_1E5DD107710((__int64)v10);
  if ( v8 == -14 )
    return (unsigned int)-19712;
  return v8;
}

