// RVA 0x11C520  EA 0x1E5DCD1C520  size 291
// name sub_1E5DCD1C520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD1C520(__int64 a1, char a2)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v8; // [rsp+38h] [rbp-80h] BYREF
  _BYTE v9[56]; // [rsp+40h] [rbp-78h] BYREF
  _QWORD *v10; // [rsp+78h] [rbp-40h]
  __int128 v11; // [rsp+90h] [rbp-28h] BYREF
  __int64 v12; // [rsp+A0h] [rbp-18h]
  __int64 v13; // [rsp+C0h] [rbp+8h] BYREF
  char v14; // [rsp+C8h] [rbp+10h] BYREF

  v7[0] = &v14;
  v7[1] = a1;
  v7[2] = a1;
  v3 = a1 + 8;
  sub_1E5DCD0DC90(&v8, (_QWORD *)(a1 + 8));
  v11 = *(_OWORD *)(v3 + 88);
  v12 = *(_QWORD *)(v3 + 104);
  sub_1E5DCD1D1D0(v7);
  if ( a2 )
  {
    v4 = v12;
    if ( (_DWORD)v11 )
    {
      v13 = v10[6];
      v5 = v10[24];
      if ( !v5 )
        __scrt_throw_std_bad_alloc();
      goto LABEL_8;
    }
    v10[5] -= v12;
    v10[6] += v4;
    v10[4] += v4;
    if ( !v10[5] )
    {
      v13 = v10[6];
      v5 = v10[24];
      if ( !v5 )
        __scrt_throw_std_bad_alloc();
LABEL_8:
      (*(void (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v5 + 16LL))(v5, &v11, &v13);
      goto LABEL_9;
    }
    sub_1E5DCCE1C60((__int64)v10);
  }
LABEL_9:
  sub_1E5DCD04E60((__int64)v9);
  return sub_1E5DCD1D1D0(v7);
}

