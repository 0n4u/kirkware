// RVA 0x50fe60  size 620 B  kind function
// class -
// symbol sub_1E5DD10FE60  category unclassified
// body is Hex-Rays output, unmodified: 0050fe60.c
// RVA 0x50FE60  EA 0x1E5DD10FE60  size 620
// name sub_1E5DD10FE60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10FE60(__int64 a1, LPVOID *a2)
{
  int v5; // ebp
  __int64 v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // edi
  _BYTE v11[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned int)sub_1E5DD105390((__int64)(a2 + 4), 1) )
    return 4294947712LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return 4294946944LL;
  if ( *(_QWORD *)(a1 + 72) )
  {
    if ( (int)sub_1E5DD105390((__int64)a2, 0) < 0
      || (int)sub_1E5DD105390((__int64)(a2 + 2), 0) < 0
      || (int)sub_1E5DD1053E0((__int64)a2, a1 + 8) >= 0
      || (int)sub_1E5DD1053E0((__int64)(a2 + 2), a1 + 8) >= 0 )
    {
      return 4294947712LL;
    }
    else
    {
      sub_1E5DD108220((__int64)v11);
      sub_1E5DD108220((__int64)v12);
      v10 = sub_1E5DD111640(a1, v11, a2 + 2, a2 + 2);
      if ( !v10 )
      {
        v10 = sub_1E5DD10F840(a1, (__int64)v12, a2);
        if ( !v10 )
        {
          if ( (unsigned int)sub_1E5DD1053E0((__int64)v11, (__int64)v12) )
            v10 = -19584;
        }
      }
      sub_1E5DD107710((__int64)v11);
      sub_1E5DD107710((__int64)v12);
      return v10;
    }
  }
  else
  {
    if ( sub_1E5DD10B1F0((__int64)a2) > (unsigned __int64)(*(_QWORD *)(a1 + 128) + 7LL) >> 3
      || (int)sub_1E5DD105390((__int64)a2, 0) < 0 )
    {
      return 4294947712LL;
    }
    v5 = *(_DWORD *)a1;
    v6 = a1 + 8;
    sub_1E5DD108220((__int64)v11);
    v7 = sub_1E5DD1054C0((__int64)v11, (__int64)a2);
    if ( !v7 )
    {
      if ( (int)sub_1E5DD1053E0((__int64)v11, v6) < 0 )
      {
LABEL_12:
        if ( (int)sub_1E5DD105390((__int64)v11, 1) <= 0
          || v5 == 9
          && (!(unsigned int)sub_1E5DD1053E0((__int64)v11, (__int64)&off_1E5DD205E70)
           || !(unsigned int)sub_1E5DD1053E0((__int64)v11, (__int64)&off_1E5DD205E80)) )
        {
          sub_1E5DD107710((__int64)v11);
          return 4294947712LL;
        }
        v7 = sub_1E5DD105180((__int64)v11, (__int64)v11, 1);
        if ( !v7 )
        {
          v8 = sub_1E5DD1053E0((__int64)v11, v6);
          v9 = 0;
          if ( !v8 )
            v9 = -19584;
          v7 = v9;
        }
      }
      else
      {
        while ( 1 )
        {
          v7 = sub_1E5DD10B510((__int64)v11, (__int64)v11, v6);
          if ( v7 )
            break;
          if ( (int)sub_1E5DD1053E0((__int64)v11, v6) < 0 )
            goto LABEL_12;
        }
      }
    }
    sub_1E5DD107710((__int64)v11);
    return v7;
  }
}

