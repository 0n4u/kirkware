// RVA 0x530970  size 717 B  kind function
// class -
// symbol sub_1E5DD130970  category unclassified
// body is Hex-Rays output, unmodified: 00530970.c
// RVA 0x530970  EA 0x1E5DD130970  size 717
// name sub_1E5DD130970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD130970(
        __int64 a1,
        __int64 *a2,
        __int64 *a3,
        __int64 a4,
        LPVOID *a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v11; // ebx
  _BYTE v13[16]; // [rsp+20h] [rbp-20h] BYREF
  _BYTE v14[16]; // [rsp+30h] [rbp-10h] BYREF

  v11 = 0;
  sub_1E5DD108220((__int64)v13);
  sub_1E5DD108220((__int64)v14);
  if ( a6 )
  {
    if ( a2 )
    {
      v11 = sub_1E5DD109FC0(a2, 50, a6, a7);
      if ( v11 )
        goto LABEL_31;
    }
    if ( a3 )
    {
      v11 = sub_1E5DD109FC0(a3, 50, a6, a7);
      if ( v11 )
        goto LABEL_31;
    }
  }
  if ( a2 && a3 )
  {
    if ( !a1 )
      goto LABEL_22;
    v11 = sub_1E5DD10A4D0((__int64)v13, (__int64)a2, (LPVOID *)a3);
    if ( v11 )
      goto LABEL_37;
    if ( (int)sub_1E5DD105390(a1, 1) <= 0 || (unsigned int)sub_1E5DD1053E0((__int64)v13, a1) )
      goto LABEL_31;
  }
  else if ( !a1 )
  {
    goto LABEL_20;
  }
  if ( a4
    && a5
    && ((int)sub_1E5DD105390(a4, 1) <= 0
     || (int)sub_1E5DD105390((__int64)a5, 1) <= 0
     || (int)sub_1E5DD1053E0(a4, a1) >= 0
     || (int)sub_1E5DD1053E0((__int64)a5, a1) >= 0) )
  {
    goto LABEL_31;
  }
LABEL_20:
  if ( a2 && a3 )
  {
LABEL_22:
    if ( !a4 )
      goto LABEL_37;
    if ( !a5 )
      goto LABEL_37;
    if ( (int)sub_1E5DD105390((__int64)a2, 1) > 0 && (int)sub_1E5DD105390((__int64)a3, 1) > 0 )
    {
      v11 = sub_1E5DD10A4D0((__int64)v13, a4, a5);
      if ( v11 )
        goto LABEL_37;
      v11 = sub_1E5DD10B3C0((__int64)v13, (__int64)v13, 1);
      if ( v11 )
        goto LABEL_37;
      v11 = sub_1E5DD10B3C0((__int64)v14, (__int64)a2, 1);
      if ( v11 )
        goto LABEL_37;
      v11 = sub_1E5DD10A300((__int64)v13, (__int64)v13, (__int64)v14);
      if ( v11 )
        goto LABEL_37;
      if ( !(unsigned int)sub_1E5DD105390((__int64)v13, 0) )
      {
        v11 = sub_1E5DD10A4D0((__int64)v13, a4, a5);
        if ( v11 )
          goto LABEL_37;
        v11 = sub_1E5DD10B3C0((__int64)v13, (__int64)v13, 1);
        if ( v11 )
          goto LABEL_37;
        v11 = sub_1E5DD10B3C0((__int64)v14, (__int64)a3, 1);
        if ( v11 )
          goto LABEL_37;
        v11 = sub_1E5DD10A300((__int64)v13, (__int64)v13, (__int64)v14);
        if ( v11 || !(unsigned int)sub_1E5DD105390((__int64)v13, 0) )
          goto LABEL_37;
      }
    }
LABEL_31:
    v11 = -16896;
    sub_1E5DD107710((__int64)v13);
    sub_1E5DD107710((__int64)v14);
    return v11;
  }
LABEL_37:
  sub_1E5DD107710((__int64)v13);
  sub_1E5DD107710((__int64)v14);
  if ( v11 && v11 != -16896 )
    v11 -= 16896;
  return v11;
}

