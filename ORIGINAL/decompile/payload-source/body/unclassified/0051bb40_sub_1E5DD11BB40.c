// RVA 0x51bb40  size 1316 B  kind function
// class -
// symbol sub_1E5DD11BB40  category unclassified
// body is Hex-Rays output, unmodified: 0051bb40.c
// RVA 0x51BB40  EA 0x1E5DD11BB40  size 1316
// name sub_1E5DD11BB40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11BB40(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rsi
  __int64 v12; // r12
  _QWORD v14[2]; // [rsp+40h] [rbp-91h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-81h] BYREF
  __int64 v16[2]; // [rsp+60h] [rbp-71h] BYREF
  LPVOID v17[2]; // [rsp+70h] [rbp-61h] BYREF
  _BYTE v18[16]; // [rsp+80h] [rbp-51h] BYREF
  _BYTE v19[16]; // [rsp+90h] [rbp-41h] BYREF
  __int64 v20[2]; // [rsp+A0h] [rbp-31h] BYREF
  _BYTE v21[16]; // [rsp+B0h] [rbp-21h] BYREF
  _BYTE v22[16]; // [rsp+C0h] [rbp-11h] BYREF
  _BYTE v23[16]; // [rsp+D0h] [rbp-1h] BYREF
  _BYTE v24[16]; // [rsp+E0h] [rbp+Fh] BYREF
  _BYTE v25[48]; // [rsp+F0h] [rbp+1Fh] BYREF

  if ( !a2 || (unsigned int)sub_1E5DD11D020(a1, 1, 1) )
    return 4294950784LL;
  sub_1E5DD108220((__int64)v14);
  sub_1E5DD108220((__int64)v22);
  sub_1E5DD108220((__int64)v23);
  sub_1E5DD108220((__int64)v17);
  sub_1E5DD108220((__int64)v18);
  sub_1E5DD108220((__int64)v19);
  sub_1E5DD108220((__int64)v15);
  sub_1E5DD108220((__int64)v21);
  sub_1E5DD108220((__int64)v25);
  sub_1E5DD108220((__int64)v24);
  v9 = sub_1E5DD10A950(v14, a4, *(_QWORD *)(a1 + 8));
  if ( !v9 )
  {
    if ( (int)sub_1E5DD1053E0((__int64)v14, a1 + 16) < 0 )
    {
      v9 = sub_1E5DD11D130(a1, a2, a3);
      if ( !v9 )
      {
        v9 = sub_1E5DD10A4D0((__int64)v14, (__int64)v14, (LPVOID *)(a1 + 192));
        if ( !v9 )
        {
          v9 = sub_1E5DD10A300((__int64)v14, (__int64)v14, a1 + 16);
          if ( !v9 )
          {
            v9 = sub_1E5DD1054C0((__int64)v25, (__int64)v14);
            if ( !v9 )
            {
              v9 = sub_1E5DD10B3C0((__int64)v22, a1 + 64, 1);
              if ( !v9 )
              {
                v9 = sub_1E5DD10B3C0((__int64)v23, a1 + 80, 1);
                if ( !v9 )
                {
                  v9 = sub_1E5DD1075A0((__int64)v17, 0x1Cu, a2, a3);
                  if ( !v9 )
                  {
                    v9 = sub_1E5DD10A4D0((__int64)v18, (__int64)v22, v17);
                    if ( !v9 )
                    {
                      v9 = sub_1E5DD1052D0((__int64)v18, (__int64)v18, a1 + 96);
                      if ( !v9 )
                      {
                        v9 = sub_1E5DD1075A0((__int64)v17, 0x1Cu, a2, a3);
                        if ( !v9 )
                        {
                          v9 = sub_1E5DD10A4D0((__int64)v19, (__int64)v23, v17);
                          if ( !v9 )
                          {
                            v9 = sub_1E5DD1052D0((__int64)v19, (__int64)v19, a1 + 112);
                            if ( !v9 )
                            {
                              v9 = sub_1E5DD107220((int)v15, (int)v14, (int)v18, a1 + 64, a1 + 160);
                              if ( !v9 )
                              {
                                v9 = sub_1E5DD107220((int)v21, (int)v14, (int)v19, a1 + 80, a1 + 176);
                                if ( !v9 )
                                {
                                  v9 = sub_1E5DD10B510((__int64)v14, (__int64)v15, (__int64)v21);
                                  if ( !v9 )
                                  {
                                    v9 = sub_1E5DD10A4D0((__int64)v15, (__int64)v14, (LPVOID *)(a1 + 128));
                                    if ( !v9 )
                                    {
                                      v9 = sub_1E5DD10A300((__int64)v14, (__int64)v15, a1 + 64);
                                      if ( !v9 )
                                      {
                                        v9 = sub_1E5DD10A4D0((__int64)v15, (__int64)v14, (LPVOID *)(a1 + 80));
                                        if ( !v9 )
                                        {
                                          v9 = sub_1E5DD1052D0((__int64)v14, (__int64)v21, (__int64)v15);
                                          if ( !v9 )
                                          {
                                            v9 = sub_1E5DD107220((int)v24, (int)v14, (int)a1 + 32, a1 + 16, a1 + 144);
                                            if ( !v9 )
                                            {
                                              if ( (unsigned int)sub_1E5DD1053E0((__int64)v24, (__int64)v25) )
                                              {
                                                v9 = -17280;
                                              }
                                              else
                                              {
                                                v10 = sub_1E5DD129DF0(*(_QWORD *)(a1 + 16));
                                                v11 = *(unsigned __int16 *)(a1 + 26);
                                                v12 = v10;
                                                sub_1E5DD108220((__int64)v20);
                                                sub_1E5DD108220((__int64)v16);
                                                v9 = sub_1E5DD1295F0(v20, a1 + 16);
                                                if ( v9
                                                  || (v9 = sub_1E5DD108180((__int64)v16, 2 * v11 + 1)) != 0
                                                  || (v9 = sub_1E5DD108180((__int64)v14, (unsigned int)v11)) != 0
                                                  || (v9 = sub_1E5DD108180(a1 + 208, (unsigned int)v11)) != 0 )
                                                {
                                                  sub_1E5DD107710((__int64)v20);
                                                  sub_1E5DD107710((__int64)v16);
                                                }
                                                else
                                                {
                                                  sub_1E5DD12A630(
                                                    v14[0],
                                                    v14[0],
                                                    *(_QWORD *)(a1 + 16),
                                                    v11,
                                                    v12,
                                                    v20[0],
                                                    v16[0]);
                                                  sub_1E5DD129C60(
                                                    v14[0],
                                                    v14[0],
                                                    *(_QWORD *)(a1 + 208),
                                                    v11,
                                                    *(_QWORD *)(a1 + 16),
                                                    v11,
                                                    v12,
                                                    v16[0]);
                                                  sub_1E5DD107710((__int64)v20);
                                                  sub_1E5DD107710((__int64)v16);
                                                  v9 = sub_1E5DD10B530((__int64)v14, a5, *(_QWORD *)(a1 + 8));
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
        }
      }
    }
    else
    {
      v9 = -4;
    }
  }
  sub_1E5DD107710((__int64)v22);
  sub_1E5DD107710((__int64)v23);
  sub_1E5DD107710((__int64)v17);
  sub_1E5DD107710((__int64)v18);
  sub_1E5DD107710((__int64)v19);
  sub_1E5DD107710((__int64)v14);
  sub_1E5DD107710((__int64)v15);
  sub_1E5DD107710((__int64)v21);
  sub_1E5DD107710((__int64)v24);
  sub_1E5DD107710((__int64)v25);
  if ( v9 )
  {
    if ( v9 >= -127 )
      v9 -= 17152;
  }
  return (unsigned int)v9;
}

