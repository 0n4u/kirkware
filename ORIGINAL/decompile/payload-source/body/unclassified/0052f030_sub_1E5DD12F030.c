// RVA 0x52f030  size 664 B  kind function
// class -
// symbol sub_1E5DD12F030  category unclassified
// body is Hex-Rays output, unmodified: 0052f030.c
// RVA 0x52F030  EA 0x1E5DD12F030  size 664
// name sub_1E5DD12F030
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12F030(__int64 a1, __int64 a2, unsigned __int64 a3, LPVOID *a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // ebx
  unsigned __int64 v11; // rax
  _QWORD v13[2]; // [rsp+40h] [rbp-41h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-31h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-21h] BYREF
  LPVOID v16[2]; // [rsp+70h] [rbp-11h] BYREF
  _BYTE v17[48]; // [rsp+80h] [rbp-1h] BYREF

  sub_1E5DD110AB0((__int64)v17);
  sub_1E5DD108220((__int64)v13);
  sub_1E5DD108220((__int64)v16);
  sub_1E5DD108220((__int64)v14);
  sub_1E5DD108220((__int64)v15);
  if ( ((*(_DWORD *)a1 - 9) & 0xFFFFFFFB) == 0 || !*(_QWORD *)(a1 + 104) )
    return 4294946944LL;
  if ( (int)sub_1E5DD105390(a5, 1) < 0
    || (int)sub_1E5DD1053E0(a5, a1 + 104) >= 0
    || (int)sub_1E5DD105390(a6, 1) < 0
    || (int)sub_1E5DD1053E0(a6, a1 + 104) >= 0 )
  {
    goto LABEL_24;
  }
  if ( a3 > (unsigned __int64)(*(_QWORD *)(a1 + 128) + 7LL) >> 3 )
    a3 = (unsigned __int64)(*(_QWORD *)(a1 + 128) + 7LL) >> 3;
  v10 = sub_1E5DD10A950(v13, a2, a3);
  if ( !v10 )
  {
    v11 = *(_QWORD *)(a1 + 128);
    if ( (8 * a3 <= v11 || (v10 = sub_1E5DD10B0E0((__int64)v13, 8 * a3 - v11)) == 0)
      && (int)sub_1E5DD1053E0((__int64)v13, a1 + 104) >= 0 )
    {
      v10 = sub_1E5DD10B510((__int64)v13, (__int64)v13, a1 + 104);
    }
  }
  if ( !v10 )
  {
    v10 = sub_1E5DD108230((__int64)v16, a6, a1 + 104);
    if ( !v10 )
    {
      v10 = sub_1E5DD10A4D0((__int64)v14, (__int64)v13, v16);
      if ( !v10 )
      {
        v10 = sub_1E5DD10A300((__int64)v14, (__int64)v14, a1 + 104);
        if ( !v10 )
        {
          v10 = sub_1E5DD10A4D0((__int64)v15, a5, v16);
          if ( !v10 )
          {
            v10 = sub_1E5DD10A300((__int64)v15, (__int64)v15, a1 + 104);
            if ( !v10 )
            {
              v10 = sub_1E5DD1108E0((_QWORD *)a1, (__int64)v17, (__int64)v14, (LPVOID *)(a1 + 56), (__int64)v15, a4);
              if ( !v10
                && (sub_1E5DD1105E0((__int64)v17)
                 || (v10 = sub_1E5DD10A300((__int64)v17, (__int64)v17, a1 + 104)) == 0
                 && (unsigned int)sub_1E5DD1053E0((__int64)v17, a5)) )
              {
LABEL_24:
                v10 = -19968;
              }
            }
          }
        }
      }
    }
  }
  sub_1E5DD110A80((__int64)v17);
  sub_1E5DD107710((__int64)v13);
  sub_1E5DD107710((__int64)v16);
  sub_1E5DD107710((__int64)v14);
  sub_1E5DD107710((__int64)v15);
  return v10;
}

