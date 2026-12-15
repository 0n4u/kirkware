// RVA 0x50e020  size 709 B  kind function
// class -
// symbol sub_1E5DD10E020  category unclassified
// body is Hex-Rays output, unmodified: 0050e020.c
// RVA 0x50E020  EA 0x1E5DD10E020  size 709
// name sub_1E5DD10E020
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10E020(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  LPVOID v6; // [rsp+20h] [rbp-10h] BYREF
  __int16 v7; // [rsp+28h] [rbp-8h]

  result = sub_1E5DD105390(a2 + 32, 0);
  if ( (_DWORD)result )
  {
    sub_1E5DD108220((__int64)&v6);
    v5 = sub_1E5DD108230((__int64)&v6, a2 + 32, a1 + 8);
    if ( v5 )
      goto LABEL_37;
    v5 = sub_1E5DD10A4D0(a2 + 16, a2 + 16, &v6);
    if ( v5 )
      goto LABEL_37;
    if ( *(_QWORD *)(a1 + 144) )
    {
      if ( *(__int16 *)(a2 + 24) < 0 && (unsigned int)sub_1E5DD105390(a2 + 16, 0)
        || sub_1E5DD1052E0(a2 + 16) > (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
      {
        goto LABEL_24;
      }
      v5 = (*(__int64 (__fastcall **)(__int64))(a1 + 144))(a2 + 16);
      if ( !v5 )
      {
        while ( *(__int16 *)(a2 + 24) < 0 )
        {
          if ( !(unsigned int)sub_1E5DD105390(a2 + 16, 0) )
            break;
          v5 = sub_1E5DD1052D0(a2 + 16, a2 + 16, a1 + 8);
          if ( v5 )
            goto LABEL_17;
        }
        if ( (int)sub_1E5DD1053E0(a2 + 16, a1 + 8) >= 0 )
        {
          do
            v5 = sub_1E5DD10B210((_QWORD *)(a2 + 16), (_QWORD *)(a2 + 16), a1 + 8);
          while ( !v5 && (int)sub_1E5DD1053E0(a2 + 16, a1 + 8) >= 0 );
        }
      }
    }
    else
    {
      v5 = sub_1E5DD10A300(a2 + 16, a2 + 16, a1 + 8);
    }
LABEL_17:
    if ( v5 )
      goto LABEL_37;
    ++dword_1E5DD3E8A78;
    v5 = sub_1E5DD10A4D0((__int64)&v6, (__int64)&v6, &v6);
    if ( v5 )
      goto LABEL_37;
    if ( !*(_QWORD *)(a1 + 144) )
    {
      v5 = sub_1E5DD10A300((__int64)&v6, (__int64)&v6, a1 + 8);
LABEL_33:
      if ( !v5 )
      {
        ++dword_1E5DD3E8A78;
        v5 = sub_1E5DD111640(a1, a2, a2, &v6);
        if ( !v5 )
        {
          v5 = sub_1E5DD111640(a1, a2 + 16, a2 + 16, &v6);
          if ( !v5 )
            v5 = sub_1E5DD10A240(a2 + 32, 1);
        }
      }
      goto LABEL_37;
    }
    if ( (v7 >= 0 || !(unsigned int)sub_1E5DD105390((__int64)&v6, 0))
      && sub_1E5DD1052E0((__int64)&v6) <= (unsigned __int64)(2LL * *(_QWORD *)(a1 + 120)) )
    {
      v5 = (*(__int64 (__fastcall **)(LPVOID *))(a1 + 144))(&v6);
      if ( !v5 )
      {
        while ( v7 < 0 )
        {
          if ( !(unsigned int)sub_1E5DD105390((__int64)&v6, 0) )
            break;
          v5 = sub_1E5DD1052D0((__int64)&v6, (__int64)&v6, a1 + 8);
          if ( v5 )
            goto LABEL_33;
        }
        if ( (int)sub_1E5DD1053E0((__int64)&v6, a1 + 8) >= 0 )
        {
          do
            v5 = sub_1E5DD10B210(&v6, &v6, a1 + 8);
          while ( !v5 && (int)sub_1E5DD1053E0((__int64)&v6, a1 + 8) >= 0 );
        }
      }
      goto LABEL_33;
    }
LABEL_24:
    v5 = -20352;
LABEL_37:
    sub_1E5DD107710((__int64)&v6);
    return v5;
  }
  return result;
}

