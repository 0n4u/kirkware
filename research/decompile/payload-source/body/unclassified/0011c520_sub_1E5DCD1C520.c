// RVA 0x11c520  size 291 B  kind function
// class -
// symbol sub_1E5DCD1C520  category unclassified
// body is Hex-Rays output, unmodified: 0011c520.c
// RVA 0x11C520  EA 0x1E5DCD1C520  size 291
// name sub_1E5DCD1C520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1C520(__int64 a1, char a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v9; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v10[56]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp-40h]
  __int128 v12; // [rsp+90h] [rbp-28h] BYREF
  __int64 v13; // [rsp+A0h] [rbp-18h]
  __int64 v14; // [rsp+C0h] [rbp+8h] BYREF
  char v15; // [rsp+C8h] [rbp+10h] BYREF

  v8[0] = &v15;
  v8[1] = a1;
  v8[2] = a1;
  v3 = a1 + 8;
  sub_1E5DCD0DC90(&v9, (_QWORD *)(a1 + 8));
  v12 = *(_OWORD *)(v3 + 88);
  v13 = *(_QWORD *)(v3 + 104);
  sub_1E5DCD1D1D0(v8);
  if ( a2 )
  {
    v5 = v13;
    if ( (_DWORD)v12 )
    {
      v14 = v11[6];
      v6 = v11[24];
      if ( v6 )
      {
LABEL_8:
        (*(void (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v6 + 16LL))(v6, &v12, &v14);
        goto LABEL_9;
      }
      sub_1E5DD09D5FC(0, v4);
LABEL_11:
      sub_1E5DD09D5FC(v6, v4);
      JUMPOUT(0x1E5DCD1C642LL);
    }
    v11[5] -= v13;
    v11[6] += v5;
    v11[4] += v5;
    if ( !v11[5] )
    {
      v14 = v11[6];
      v6 = v11[24];
      if ( v6 )
        goto LABEL_8;
      goto LABEL_11;
    }
    sub_1E5DCCE1C60((__int64)v11);
  }
LABEL_9:
  sub_1E5DCD04E60((__int64)v10);
  return sub_1E5DCD1D1D0(v8);
}

