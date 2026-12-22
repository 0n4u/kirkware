// RVA 0x5302c0  size 878 B  kind function
// class -
// symbol sub_1E5DD1302C0  category unclassified
// body is Hex-Rays output, unmodified: 005302c0.c
// RVA 0x5302C0  EA 0x1E5DD1302C0  size 878
// name sub_1E5DD1302C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1302C0(_BYTE **a1, LPVOID *a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  unsigned int v9; // ebx
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // r15
  unsigned __int16 v12; // r12
  __int16 v13; // di
  LPVOID v15[2]; // [rsp+30h] [rbp-31h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-21h] BYREF
  _DWORD v17[3]; // [rsp+50h] [rbp-11h]
  _DWORD v18[10]; // [rsp+5Ch] [rbp-5h] BYREF
  __int16 v19; // [rsp+84h] [rbp+23h]

  v17[0] = 117768962;
  v17[1] = 319884555;
  v17[2] = 622796055;
  qmemcpy(v18, ")+/5;=CGIOSYaegk", 16);
  v18[4] = -2088799891;
  v18[5] = -1751807095;
  v18[6] = -1381522531;
  v18[7] = -1044400717;
  v18[8] = -539768891;
  v18[9] = -269883933;
  v19 = -1039;
  if ( !a4
    || !a5
    || *a4
    || *a5
    || (int)sub_1E5DD105390((__int64)a1, 0) <= 0
    || (int)sub_1E5DD105390(a3, 1) <= 0
    || (int)sub_1E5DD1053E0(a3, (__int64)a1) >= 0
    || (int)sub_1E5DD105390((__int64)a2, 1) <= 0
    || (int)sub_1E5DD1053E0((__int64)a2, (__int64)a1) >= 0 )
  {
    return 4294967292LL;
  }
  sub_1E5DD108220((__int64)v15);
  sub_1E5DD108220((__int64)v16);
  v9 = sub_1E5DD10A4D0((__int64)v16, a3, a2);
  if ( !v9 )
  {
    v9 = sub_1E5DD10B3C0((__int64)v16, (__int64)v16, 1);
    if ( !v9 )
    {
      v10 = sub_1E5DD10A1F0((__int64)v16);
      v11 = v10;
      if ( v10 )
      {
        v9 = sub_1E5DD10B0E0((__int64)v16, v10);
        if ( !v9 )
        {
          v12 = (**a1 & 7) == 1;
          while ( 1 )
          {
            v9 = sub_1E5DD10A240((__int64)v15, *((unsigned __int8 *)v17 + v12));
            if ( v9 )
              break;
            v9 = sub_1E5DD107750((__int64)a4, (__int64)v15, (__int64)a1);
            if ( v9 )
              break;
            if ( (unsigned int)sub_1E5DD105390((__int64)a4, 1) )
              goto LABEL_38;
            v9 = sub_1E5DD107220((int)v15, (int)v15, (int)v16, (__int64)a1, (__int64)a5);
            if ( v9 )
              break;
            v13 = 1;
            if ( v11 )
            {
              while ( (unsigned int)sub_1E5DD105390((__int64)v15, 1) )
              {
                v9 = sub_1E5DD105180((__int64)v15, (__int64)v15, 1);
                if ( v9 )
                  goto LABEL_33;
                v9 = sub_1E5DD107750((__int64)a4, (__int64)v15, (__int64)a1);
                if ( v9 )
                  goto LABEL_33;
                if ( (unsigned int)sub_1E5DD105390((__int64)a4, 1) == 1
                  && (unsigned int)sub_1E5DD1053E0((__int64)a4, (__int64)a1) == -1 )
                {
                  v9 = sub_1E5DD1055C0((__int64)a5, 0, (__int64)a1, (__int64)a4);
                  goto LABEL_33;
                }
                v9 = sub_1E5DD10B3C0((__int64)v15, (__int64)v15, 1);
                if ( v9 )
                  goto LABEL_33;
                v9 = sub_1E5DD10A4D0((__int64)v15, (__int64)v15, v15);
                if ( v9 )
                  goto LABEL_33;
                v9 = sub_1E5DD10A300((__int64)v15, (__int64)v15, (__int64)a1);
                if ( v9 )
                  goto LABEL_33;
                if ( (unsigned __int16)++v13 > v11 )
                  break;
              }
            }
            if ( !(unsigned int)sub_1E5DD105390((__int64)v15, 1) )
            {
LABEL_38:
              if ( ++v12 < 0x36u )
                continue;
            }
            v9 = -4;
            break;
          }
        }
      }
      else
      {
        v9 = -4;
      }
    }
  }
LABEL_33:
  sub_1E5DD107710((__int64)v15);
  sub_1E5DD107710((__int64)v16);
  return v9;
}

