// RVA 0x511000  size 981 B  kind function
// class -
// symbol sub_1E5DD111000  category unclassified
// body is Hex-Rays output, unmodified: 00511000.c
// RVA 0x511000  EA 0x1E5DD111000  size 981
// name sub_1E5DD111000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD111000(__int64 a1, LPVOID *a2, __int64 a3, int a4)
{
  unsigned int v8; // edi
  unsigned int i; // esi
  bool v10; // zf
  _BYTE v12[40]; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned int)sub_1E5DD108150(a1 + 8, 0) == 1 && (unsigned int)sub_1E5DD108150(a1 + 8, 1u) == 1 )
  {
    sub_1E5DD108220((__int64)v12);
    v8 = sub_1E5DD10A4D0(a3, (__int64)a2, a2);
    if ( v8 )
      goto LABEL_57;
    if ( *(_QWORD *)(a1 + 144) )
    {
      if ( *(__int16 *)(a3 + 8) < 0 && (unsigned int)sub_1E5DD105390(a3, 0)
        || sub_1E5DD1052E0(a3) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
      {
        goto LABEL_9;
      }
      v8 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(a3);
      if ( !v8 )
      {
        while ( *(__int16 *)(a3 + 8) < 0 )
        {
          if ( !(unsigned int)sub_1E5DD105390(a3, 0) )
            break;
          v8 = sub_1E5DD1052D0(a3, a3, a1 + 8);
          if ( v8 )
            goto LABEL_18;
        }
        if ( (int)sub_1E5DD1053E0(a3, a1 + 8) >= 0 )
        {
          do
            v8 = sub_1E5DD10B210((_QWORD *)a3, (_QWORD *)a3, a1 + 8);
          while ( !v8 && (int)sub_1E5DD1053E0(a3, a1 + 8) >= 0 );
        }
      }
    }
    else
    {
      v8 = sub_1E5DD10A300(a3, a3, a1 + 8);
    }
LABEL_18:
    if ( v8 )
      goto LABEL_57;
    ++dword_1E5DD3E8A78;
    if ( *(_QWORD *)(a1 + 24) )
    {
      for ( i = sub_1E5DD1052D0(a3, a3, a1 + 24);
            !i && (int)sub_1E5DD1053E0(a3, a1 + 8) >= 0;
            i = sub_1E5DD10B210((_QWORD *)a3, (_QWORD *)a3, a1 + 8) )
      {
        ;
      }
      v10 = i == 0;
    }
    else
    {
      v8 = sub_1E5DD10B3C0(a3, a3, 3);
      if ( !v8 && *(__int16 *)(a3 + 8) < 0 )
      {
        do
        {
          if ( !(unsigned int)sub_1E5DD105390(a3, 0) )
            break;
          v8 = sub_1E5DD1052D0(a3, a3, a1 + 8);
          if ( v8 )
            goto LABEL_57;
        }
        while ( *(__int16 *)(a3 + 8) < 0 );
      }
      i = v8;
      v10 = v8 == 0;
    }
    if ( !v10 )
      goto LABEL_51;
    v8 = sub_1E5DD10A4D0(a3, a3, a2);
    if ( v8 )
    {
LABEL_57:
      sub_1E5DD107710((__int64)v12);
      return v8;
    }
    if ( !*(_QWORD *)(a1 + 144) )
    {
      v8 = sub_1E5DD10A300(a3, a3, a1 + 8);
      goto LABEL_46;
    }
    if ( (*(__int16 *)(a3 + 8) >= 0 || !(unsigned int)sub_1E5DD105390(a3, 0))
      && sub_1E5DD1052E0(a3) <= (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
    {
      v8 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(a3);
      if ( !v8 )
      {
        while ( *(__int16 *)(a3 + 8) < 0 )
        {
          if ( !(unsigned int)sub_1E5DD105390(a3, 0) )
            break;
          v8 = sub_1E5DD1052D0(a3, a3, a1 + 8);
          if ( v8 )
            goto LABEL_46;
        }
        if ( (int)sub_1E5DD1053E0(a3, a1 + 8) >= 0 )
        {
          do
            v8 = sub_1E5DD10B210((_QWORD *)a3, (_QWORD *)a3, a1 + 8);
          while ( !v8 && (int)sub_1E5DD1053E0(a3, a1 + 8) >= 0 );
        }
      }
LABEL_46:
      if ( !v8 )
      {
        ++dword_1E5DD3E8A78;
        for ( i = sub_1E5DD1052D0(a3, a3, a1 + 40);
              !i && (int)sub_1E5DD1053E0(a3, a1 + 8) >= 0;
              i = sub_1E5DD10B210((_QWORD *)a3, (_QWORD *)a3, a1 + 8) )
        {
          ;
        }
LABEL_51:
        v8 = i;
        if ( !i )
        {
          v8 = sub_1E5DD105180((__int64)v12, a1 + 8, 1);
          if ( !v8 )
          {
            v8 = sub_1E5DD10B0E0((__int64)v12, 2);
            if ( !v8 )
            {
              v8 = sub_1E5DD107220(a3, a3, (int)v12, a1 + 8, 0);
              if ( !v8 && (unsigned int)sub_1E5DD108150(a3, 0) != a4 )
                v8 = sub_1E5DD10B510(a3, a1 + 8, a3);
            }
          }
        }
        goto LABEL_57;
      }
      goto LABEL_57;
    }
LABEL_9:
    v8 = -20352;
    goto LABEL_57;
  }
  return 4294947200LL;
}

