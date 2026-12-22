// RVA 0x52ecf0  size 823 B  kind function
// class -
// symbol sub_1E5DD12ECF0  category unclassified
// body is Hex-Rays output, unmodified: 0052ecf0.c
// RVA 0x52ECF0  EA 0x1E5DD12ECF0  size 823
// name sub_1E5DD12ECF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD12ECF0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        LPVOID *a4,
        __int64 a5,
        unsigned __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v14; // ecx
  int v15; // edi
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rdi
  unsigned __int64 v19; // rax
  LPVOID v21[2]; // [rsp+40h] [rbp-61h] BYREF
  _BYTE v22[16]; // [rsp+50h] [rbp-51h] BYREF
  LPVOID v23[2]; // [rsp+60h] [rbp-41h] BYREF
  _BYTE v24[48]; // [rsp+70h] [rbp-31h] BYREF
  int v25; // [rsp+E0h] [rbp+3Fh]

  if ( ((*(_DWORD *)a1 - 9) & 0xFFFFFFFB) == 0 || !a1[13] )
    return 4294946944LL;
  if ( (int)sub_1E5DD105390((__int64)a4, 1) < 0 || (int)sub_1E5DD1053E0((__int64)a4, (__int64)(a1 + 13)) >= 0 )
    return 4294947712LL;
  sub_1E5DD110AB0((__int64)v24);
  sub_1E5DD108220((__int64)v22);
  sub_1E5DD108220((__int64)v21);
  sub_1E5DD108220((__int64)v23);
  v14 = 0;
LABEL_6:
  v25 = v14 + 1;
  if ( v14 <= 10 )
  {
    v15 = 0;
    while ( 1 )
    {
      v16 = v15++;
      if ( v16 > 10 )
        break;
      v17 = sub_1E5DD1102C0(a1, (__int64)v22, a7, a8);
      if ( v17 )
        goto LABEL_33;
      v17 = sub_1E5DD1106E0(a1, (__int64)v24, (__int64)v22, (__int64)(a1 + 7), a9, a10);
      if ( v17 )
        goto LABEL_33;
      v17 = sub_1E5DD10A300(a2, (__int64)v24, (__int64)(a1 + 13));
      if ( v17 )
        goto LABEL_33;
      if ( (unsigned int)sub_1E5DD105390(a2, 0) )
      {
        v18 = a6;
        if ( a6 > (unsigned __int64)(a1[16] + 7LL) >> 3 )
          v18 = (unsigned __int64)(a1[16] + 7LL) >> 3;
        v17 = sub_1E5DD10A950(v21, a5, v18);
        if ( !v17 )
        {
          v19 = a1[16];
          if ( (8 * v18 <= v19 || (v17 = sub_1E5DD10B0E0((__int64)v21, 8 * v18 - v19)) == 0)
            && (int)sub_1E5DD1053E0((__int64)v21, (__int64)(a1 + 13)) >= 0 )
          {
            v17 = sub_1E5DD10B510((__int64)v21, (__int64)v21, (__int64)(a1 + 13));
          }
        }
        if ( !v17 )
        {
          v17 = sub_1E5DD1102C0(a1, (__int64)v23, a9, a10);
          if ( !v17 )
          {
            v17 = sub_1E5DD10A4D0(a3, a2, a4);
            if ( !v17 )
            {
              v17 = sub_1E5DD1052D0((__int64)v21, (__int64)v21, a3);
              if ( !v17 )
              {
                v17 = sub_1E5DD10A4D0((__int64)v21, (__int64)v21, v23);
                if ( !v17 )
                {
                  v17 = sub_1E5DD10A4D0((__int64)v22, (__int64)v22, v23);
                  if ( !v17 )
                  {
                    v17 = sub_1E5DD10A300((__int64)v22, (__int64)v22, (__int64)(a1 + 13));
                    if ( !v17 )
                    {
                      v17 = sub_1E5DD108230(a3, (__int64)v22, (__int64)(a1 + 13));
                      if ( !v17 )
                      {
                        v17 = sub_1E5DD10A4D0(a3, a3, v21);
                        if ( !v17 )
                        {
                          v17 = sub_1E5DD10A300(a3, a3, (__int64)(a1 + 13));
                          if ( !v17 && !(unsigned int)sub_1E5DD105390(a3, 0) )
                          {
                            v14 = v25;
                            goto LABEL_6;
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
        goto LABEL_33;
      }
    }
  }
  v17 = -19712;
LABEL_33:
  sub_1E5DD110A80((__int64)v24);
  sub_1E5DD107710((__int64)v22);
  sub_1E5DD107710((__int64)v21);
  sub_1E5DD107710((__int64)v23);
  return v17;
}

