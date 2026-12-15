// RVA 0x5003e0  size 468 B  kind function
// class -
// symbol sub_1E5DD1003E0  category unclassified
// body is Hex-Rays output, unmodified: 005003e0.c
// RVA 0x5003E0  EA 0x1E5DD1003E0  size 468
// name sub_1E5DD1003E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1003E0(_DWORD *a1, __int64 a2)
{
  unsigned int v5; // esi
  int *i; // rdi
  int v7; // ebx
  _BYTE v8[8]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[16]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v11[16]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v12[16]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v13[16]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v14[16]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v15[16]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v16; // [rsp+98h] [rbp-68h]
  __int64 v17; // [rsp+A0h] [rbp-60h]
  _BYTE v18[8]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v19[16]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v20[16]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v21[16]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v22[16]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v23[16]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v24[16]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v25[16]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v26; // [rsp+158h] [rbp+58h]
  __int64 v27; // [rsp+160h] [rbp+60h]
  int v28; // [rsp+1C0h] [rbp+C0h] BYREF

  if ( *a1 == 6 )
  {
    if ( (unsigned int)sub_1E5DD11EB30(a1, &v28) )
      return 4294952448LL;
  }
  else
  {
    sub_1E5DD1104F0(v8);
    v5 = sub_1E5DD0FFB80((__int64)a1, (__int64)v8);
    if ( !v5 )
    {
      sub_1E5DD1104F0(v18);
      for ( i = (int *)sub_1E5DD110590(); *i; ++i )
      {
        sub_1E5DD1103E0(v18);
        v5 = sub_1E5DD113140(v18, (unsigned int)*i);
        if ( v5 )
          break;
        if ( v16 == v26
          && v17 == v27
          && !(unsigned int)sub_1E5DD1053E0(v9, v19)
          && !(unsigned int)sub_1E5DD1053E0(v10, v20)
          && !(unsigned int)sub_1E5DD1053E0(v11, v21)
          && !(unsigned int)sub_1E5DD1053E0(v15, v25)
          && !(unsigned int)sub_1E5DD1053E0(v12, v22)
          && !(unsigned int)sub_1E5DD1053E0(v14, v24) )
        {
          v7 = sub_1E5DD108150(v23, 0);
          if ( (unsigned int)sub_1E5DD108150(v13, 0) == v7 )
            break;
        }
      }
      sub_1E5DD1103E0(v18);
      v28 = *i;
      if ( !v5 && !*i )
        v5 = -20096;
    }
    sub_1E5DD107710(v15);
    sub_1E5DD107710(v9);
    sub_1E5DD107710(v10);
    sub_1E5DD107710(v11);
    sub_1E5DD110A80(v12);
    if ( v5 )
      return v5;
  }
  return sub_1E5DD11D720(a2);
}

