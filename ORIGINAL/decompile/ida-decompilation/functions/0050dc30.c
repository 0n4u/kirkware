// RVA 0x50DC30  EA 0x1E5DD10DC30  size 753
// name sub_1E5DD10DC30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD10DC30(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  unsigned int v11; // ebx
  __int64 v12; // rsi
  unsigned __int8 v13; // di
  __int64 v14[2]; // [rsp+40h] [rbp-99h] BYREF
  _QWORD v15[2]; // [rsp+50h] [rbp-89h] BYREF
  _QWORD v16[2]; // [rsp+60h] [rbp-79h] BYREF
  __int64 v17; // [rsp+70h] [rbp-69h]
  __int64 v18; // [rsp+78h] [rbp-61h]
  _QWORD v19[2]; // [rsp+80h] [rbp-59h] BYREF
  _BYTE v20[16]; // [rsp+90h] [rbp-49h] BYREF
  _BYTE v21[16]; // [rsp+A0h] [rbp-39h] BYREF
  _BYTE v22[16]; // [rsp+B0h] [rbp-29h] BYREF
  _BYTE v23[16]; // [rsp+C0h] [rbp-19h] BYREF

  v18 = a5;
  v17 = a6;
  sub_1E5DD108220((__int64)v14);
  sub_1E5DD108220((__int64)v15);
  sub_1E5DD108220((__int64)v16);
  sub_1E5DD108220((__int64)v19);
  sub_1E5DD108220((__int64)v20);
  sub_1E5DD108220((__int64)v21);
  sub_1E5DD108220((__int64)v22);
  sub_1E5DD108220((__int64)v23);
  if ( !a5 )
    return 4294946944LL;
  v11 = sub_1E5DD1054C0(v19, a4);
  if ( !v11 )
  {
    v11 = sub_1E5DD1054C0(v14, a4);
    if ( !v11 )
    {
      v11 = sub_1E5DD1054C0(v15, a4 + 2);
      if ( !v11 )
        v11 = sub_1E5DD1054C0(v16, a4 + 4);
    }
    if ( !v11 )
    {
      v11 = sub_1E5DD10A240(a2, 1);
      if ( !v11 )
      {
        v11 = sub_1E5DD10A240(a2 + 4, 0);
        if ( !v11 )
        {
          sub_1E5DD107710((__int64)(a2 + 2));
          if ( (int)sub_1E5DD1053E0((__int64)v14, a1 + 8) < 0 )
          {
LABEL_13:
            v11 = sub_1E5DD10F3F0(a1, v14, a5, v17);
            if ( !v11 )
            {
              v12 = *(_QWORD *)(a1 + 128) + 1LL;
              if ( *(_QWORD *)(a1 + 128) == -1 )
              {
LABEL_21:
                v11 = sub_1E5DD10F3F0(a1, a2, v18, v17);
                if ( !v11 )
                  v11 = sub_1E5DD10EBB0(a1, a2);
              }
              else
              {
                while ( 1 )
                {
                  v13 = sub_1E5DD108150(a3, --v12);
                  v11 = sub_1E5DD10AE00((__int64)a2, (__int64)v14, v13);
                  if ( v11 )
                    break;
                  v11 = sub_1E5DD10AE00((__int64)(a2 + 4), (__int64)v16, v13);
                  if ( v11 )
                    break;
                  v11 = sub_1E5DD10CDF0(
                          a1,
                          (__int64)a2,
                          (__int64)v14,
                          (__int64)a2,
                          (__int64)v14,
                          (__int64)v19,
                          (__int64)v20);
                  if ( v11 )
                    break;
                  v11 = sub_1E5DD10AE00((__int64)a2, (__int64)v14, v13);
                  if ( v11 )
                    break;
                  v11 = sub_1E5DD10AE00((__int64)(a2 + 4), (__int64)v16, v13);
                  if ( v11 )
                    break;
                  if ( !v12 )
                    goto LABEL_21;
                }
              }
            }
          }
          else
          {
            while ( 1 )
            {
              v11 = sub_1E5DD10B210(v14, v14, a1 + 8);
              if ( v11 )
                break;
              if ( (int)sub_1E5DD1053E0((__int64)v14, a1 + 8) < 0 )
                goto LABEL_13;
            }
          }
        }
      }
    }
  }
  sub_1E5DD107710((__int64)v14);
  sub_1E5DD107710((__int64)v15);
  sub_1E5DD107710((__int64)v16);
  sub_1E5DD107710((__int64)v19);
  sub_1E5DD107710((__int64)v20);
  sub_1E5DD107710((__int64)v21);
  sub_1E5DD107710((__int64)v22);
  sub_1E5DD107710((__int64)v23);
  return v11;
}

