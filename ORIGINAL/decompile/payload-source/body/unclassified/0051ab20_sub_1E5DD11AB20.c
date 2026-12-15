// RVA 0x51ab20  size 951 B  kind function
// class -
// symbol sub_1E5DD11AB20  category unclassified
// body is Hex-Rays output, unmodified: 0051ab20.c
// RVA 0x51AB20  EA 0x1E5DD11AB20  size 951
// name sub_1E5DD11AB20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11AB20(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  char v7; // r14
  __int64 v8; // r15
  int v9; // ebx
  unsigned __int64 v10; // rdi
  unsigned int v11; // edi
  __int64 result; // rax
  _BYTE v13[8]; // [rsp+38h] [rbp-38h] BYREF
  __int16 v14; // [rsp+40h] [rbp-30h]
  _BYTE v15[16]; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v16[24]; // [rsp+58h] [rbp-18h] BYREF

  v7 = 2;
  if ( a4 <= 0x400 )
    v7 = 0;
  sub_1E5DD108220((__int64)v13);
  sub_1E5DD108220((__int64)v15);
  sub_1E5DD108220((__int64)v16);
  if ( a5 < 3 || (a4 & 1) != 0 || a4 < 0x400 )
  {
    v11 = -16512;
    v9 = -16512;
  }
  else
  {
    v8 = a1 + 32;
    v9 = sub_1E5DD10A240(a1 + 32, a5);
    if ( v9 )
    {
LABEL_31:
      v11 = v9;
      sub_1E5DD107710((__int64)v13);
      sub_1E5DD107710((__int64)v15);
      sub_1E5DD107710((__int64)v16);
      goto LABEL_34;
    }
    v10 = (unsigned __int64)a4 >> 1;
    v9 = sub_1E5DD107CB0((const void **)(a1 + 64), v10, v7, a2, a3);
    if ( v9 )
    {
LABEL_24:
      sub_1E5DD107710((__int64)v13);
      sub_1E5DD107710((__int64)v15);
      sub_1E5DD107710((__int64)v16);
      v11 = v9;
      goto LABEL_34;
    }
    while ( 1 )
    {
      v9 = sub_1E5DD107CB0((const void **)(a1 + 80), v10, v7, a2, a3);
      v11 = v9;
      if ( v9 )
        break;
      v9 = sub_1E5DD10B510((__int64)v13, a1 + 64, a1 + 80);
      v11 = v9;
      if ( v9 )
        break;
      if ( sub_1E5DD1052E0((__int64)v13) > (unsigned __int64)((a4 >> 1) - 99) )
      {
        if ( v14 < 0 )
          sub_1E5DD10B520((__int128 *)(a1 + 64), (__int128 *)(a1 + 80));
        v9 = sub_1E5DD10B3C0(a1 + 64, a1 + 64, 1);
        v11 = v9;
        if ( v9 )
          break;
        v9 = sub_1E5DD10B3C0(a1 + 80, a1 + 80, 1);
        v11 = v9;
        if ( v9 )
          break;
        v9 = sub_1E5DD10A4D0((__int64)v13, a1 + 64, (LPVOID *)(a1 + 80));
        v11 = v9;
        if ( v9 )
          break;
        v9 = sub_1E5DD107750((__int64)v15, v8, (__int64)v13);
        v11 = v9;
        if ( v9 )
          break;
        if ( !(unsigned int)sub_1E5DD105390((__int64)v15, 1) )
        {
          v9 = sub_1E5DD107750((__int64)v15, a1 + 64, a1 + 80);
          v11 = v9;
          if ( v9 )
            break;
          v9 = sub_1E5DD1055C0((__int64)v16, 0, (__int64)v13, (__int64)v15);
          v11 = v9;
          if ( v9 )
            break;
          v9 = sub_1E5DD108230(a1 + 48, a1 + 32, (__int64)v16);
          v11 = v9;
          if ( v9 )
            break;
          if ( sub_1E5DD1052E0(a1 + 48) > (unsigned __int64)(a4 + 1) >> 1 )
          {
            v9 = sub_1E5DD105180(a1 + 64, a1 + 64, 1);
            if ( !v9 )
            {
              v9 = sub_1E5DD105180(a1 + 80, a1 + 80, 1);
              if ( !v9 )
              {
                v9 = sub_1E5DD10A4D0(a1 + 16, a1 + 64, (LPVOID *)(a1 + 80));
                if ( !v9 )
                {
                  *(_QWORD *)(a1 + 8) = sub_1E5DD10B1F0(a1 + 16);
                  v9 = sub_1E5DD1301E0((int)a1 + 64, (int)a1 + 80, (int)a1 + 48, (int)a1 + 96, a1 + 112, a1 + 128);
                  if ( !v9 )
                  {
                    v9 = sub_1E5DD11A520(a1);
                    if ( !v9 )
                    {
                      sub_1E5DD107710((__int64)v13);
                      sub_1E5DD107710((__int64)v15);
                      sub_1E5DD107710((__int64)v16);
                      return 0;
                    }
                  }
                }
              }
            }
            goto LABEL_31;
          }
          v8 = a1 + 32;
        }
      }
      v10 = (unsigned __int64)a4 >> 1;
      v9 = sub_1E5DD107CB0((const void **)(a1 + 64), v10, v7, a2, a3);
      if ( v9 )
        goto LABEL_24;
    }
  }
  sub_1E5DD107710((__int64)v13);
  sub_1E5DD107710((__int64)v15);
  sub_1E5DD107710((__int64)v16);
LABEL_34:
  sub_1E5DD11AA80(a1);
  result = v11 - 16768;
  if ( (-v9 & 0xFFFFFF80) != 0 )
    return v11;
  return result;
}

