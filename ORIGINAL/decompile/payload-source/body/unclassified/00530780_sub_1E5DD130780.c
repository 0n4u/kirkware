// RVA 0x530780  size 490 B  kind function
// class -
// symbol sub_1E5DD130780  category unclassified
// body is Hex-Rays output, unmodified: 00530780.c
// RVA 0x530780  EA 0x1E5DD130780  size 490
// name sub_1E5DD130780
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD130780(__int64 a1, LPVOID *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // ebx
  _BYTE v12[16]; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+30h] [rbp-18h] BYREF

  v10 = 0;
  sub_1E5DD108220((__int64)v12);
  sub_1E5DD108220((__int64)v13);
  if ( a4 )
  {
    if ( !a1 )
      goto LABEL_24;
    v10 = sub_1E5DD10B3C0((__int64)v12, a1, 1);
    if ( v10 )
      goto LABEL_21;
    v10 = sub_1E5DD10B510((__int64)v13, a4, a3);
    if ( v10 )
      goto LABEL_21;
    v10 = sub_1E5DD10A300((__int64)v13, (__int64)v13, (__int64)v12);
    if ( v10 )
      goto LABEL_21;
    if ( (unsigned int)sub_1E5DD105390((__int64)v13, 0) )
    {
LABEL_20:
      v10 = -16896;
      goto LABEL_25;
    }
  }
  if ( !a5 )
    goto LABEL_13;
  if ( !a2 )
    goto LABEL_24;
  v10 = sub_1E5DD10B3C0((__int64)v12, (__int64)a2, 1);
  if ( v10
    || (v10 = sub_1E5DD10B510((__int64)v13, a5, a3)) != 0
    || (v10 = sub_1E5DD10A300((__int64)v13, (__int64)v13, (__int64)v12)) != 0 )
  {
LABEL_21:
    if ( v10 != -16896 && v10 != -16512 )
      v10 -= 16896;
    goto LABEL_25;
  }
  if ( (unsigned int)sub_1E5DD105390((__int64)v13, 0) )
    goto LABEL_20;
LABEL_13:
  if ( !a6 )
    goto LABEL_25;
  if ( !a1 || !a2 )
  {
LABEL_24:
    v10 = -16512;
    goto LABEL_25;
  }
  v10 = sub_1E5DD10A4D0((__int64)v12, a6, a2);
  if ( v10 )
    goto LABEL_21;
  v10 = sub_1E5DD10B3C0((__int64)v12, (__int64)v12, 1);
  if ( v10 )
    goto LABEL_21;
  v10 = sub_1E5DD10A300((__int64)v12, (__int64)v12, a1);
  if ( v10 )
    goto LABEL_21;
  if ( (unsigned int)sub_1E5DD105390((__int64)v12, 0) )
    goto LABEL_20;
LABEL_25:
  sub_1E5DD107710((__int64)v12);
  sub_1E5DD107710((__int64)v13);
  return v10;
}

