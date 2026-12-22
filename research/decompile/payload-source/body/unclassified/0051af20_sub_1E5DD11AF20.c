// RVA 0x51af20  size 858 B  kind function
// class -
// symbol sub_1E5DD11AF20  category unclassified
// body is Hex-Rays output, unmodified: 0051af20.c
// RVA 0x51AF20  EA 0x1E5DD11AF20  size 858
// name sub_1E5DD11AF20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11AF20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 result; // rax
  unsigned int v8; // ebx
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  _BYTE v15[16]; // [rsp+20h] [rbp-10h] BYREF
  int v16; // [rsp+58h] [rbp+28h] BYREF
  __int64 v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF

  sub_1E5DD108220((__int64)v15);
  v6 = a2 + a3;
  v17 = a2;
  result = sub_1E5DD11E750(&v17, v6, &v18, 48);
  if ( !(_DWORD)result )
  {
    if ( v6 == v18 + v17 )
    {
      result = sub_1E5DD11E5C0(&v17, v6, &v16);
      if ( (_DWORD)result )
        return result;
      if ( !v16 )
      {
        v8 = sub_1E5DD11E670(&v17, v6, v15);
        if ( v8 )
        {
LABEL_8:
          sub_1E5DD107710((__int64)v15);
          sub_1E5DD11AA80(a1);
          return v8;
        }
        if ( !(unsigned int)sub_1E5DD105390((__int64)v15, 0) )
        {
LABEL_7:
          v8 = -16512;
          goto LABEL_8;
        }
        v9 = sub_1E5DD1054C0(a1 + 16, (__int64)v15);
        if ( v9 )
        {
          v10 = v9 - 16512;
          if ( v9 != 16512 )
            goto LABEL_11;
        }
        else
        {
          *(_QWORD *)(a1 + 8) = sub_1E5DD10B1F0(a1 + 16);
        }
        v8 = sub_1E5DD11E670(&v17, v6, v15);
        if ( v8 )
          goto LABEL_8;
        if ( !(unsigned int)sub_1E5DD105390((__int64)v15, 0) )
          goto LABEL_7;
        v11 = sub_1E5DD1054C0(a1 + 32, (__int64)v15);
        if ( !v11 || (v10 = v11 - 16512, v11 == 16512) )
        {
          v8 = sub_1E5DD11E670(&v17, v6, v15);
          if ( v8 )
            goto LABEL_8;
          if ( !(unsigned int)sub_1E5DD105390((__int64)v15, 0) )
            goto LABEL_7;
          v12 = sub_1E5DD1054C0(a1 + 48, (__int64)v15);
          if ( !v12 || (v10 = v12 - 16512, v12 == 16512) )
          {
            v8 = sub_1E5DD11E670(&v17, v6, v15);
            if ( v8 )
              goto LABEL_8;
            if ( !(unsigned int)sub_1E5DD105390((__int64)v15, 0) )
              goto LABEL_7;
            v13 = sub_1E5DD1054C0(a1 + 64, (__int64)v15);
            if ( !v13 || (v10 = v13 - 16512, v13 == 16512) )
            {
              v8 = sub_1E5DD11E670(&v17, v6, v15);
              if ( v8 )
                goto LABEL_8;
              if ( !(unsigned int)sub_1E5DD105390((__int64)v15, 0) )
                goto LABEL_7;
              v14 = sub_1E5DD1054C0(a1 + 80, (__int64)v15);
              if ( !v14 || (v10 = v14 - 16512, v14 == 16512) )
              {
                v8 = sub_1E5DD11E670(&v17, v6, v15);
                if ( v8 )
                  goto LABEL_8;
                if ( !(unsigned int)sub_1E5DD105390((__int64)v15, 0) )
                  goto LABEL_7;
                v10 = sub_1E5DD1054C0(a1 + 96, (__int64)v15);
                if ( !v10 )
                {
                  v8 = sub_1E5DD11E670(&v17, v6, v15);
                  if ( v8 )
                    goto LABEL_8;
                  if ( !(unsigned int)sub_1E5DD105390((__int64)v15, 0) )
                    goto LABEL_7;
                  v10 = sub_1E5DD1054C0(a1 + 112, (__int64)v15);
                  if ( !v10 )
                  {
                    v8 = sub_1E5DD11E670(&v17, v6, v15);
                    if ( v8 )
                      goto LABEL_8;
                    if ( !(unsigned int)sub_1E5DD105390((__int64)v15, 0) )
                      goto LABEL_7;
                    v10 = sub_1E5DD1054C0(a1 + 128, (__int64)v15);
                    if ( !v10 )
                    {
                      v10 = sub_1E5DD11A700(a1);
                      if ( !v10 )
                      {
                        v10 = sub_1E5DD11A640(a1);
                        if ( !v10 && v17 != v6 )
                        {
                          v10 = -102;
                          sub_1E5DD107710((__int64)v15);
                          goto LABEL_12;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LABEL_11:
        sub_1E5DD107710((__int64)v15);
        if ( !v10 )
          return v10;
LABEL_12:
        sub_1E5DD11AA80(a1);
        return v10;
      }
    }
    return 4294950784LL;
  }
  return result;
}

