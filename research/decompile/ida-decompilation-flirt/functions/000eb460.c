// RVA 0xEB460  EA 0x1E5DCCEB460  size 290
// name sub_1E5DCCEB460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCCEB460(__int64 *a1, __int64 a2)
{
  _QWORD *v2; // rax
  char v4; // [rsp+20h] [rbp-A8h] BYREF
  _BYTE v5[7]; // [rsp+21h] [rbp-A7h] BYREF
  __int64 v6; // [rsp+28h] [rbp-A0h]
  __int64 v7; // [rsp+30h] [rbp-98h]
  __int64 v8; // [rsp+38h] [rbp-90h]
  __int64 v9; // [rsp+40h] [rbp-88h]
  __int64 v10; // [rsp+48h] [rbp-80h]
  __int64 v11; // [rsp+50h] [rbp-78h]
  _QWORD v12[4]; // [rsp+58h] [rbp-70h] BYREF
  _BYTE v13[32]; // [rsp+78h] [rbp-50h] BYREF
  _BYTE v14[16]; // [rsp+98h] [rbp-30h] BYREF
  _BYTE v15[32]; // [rsp+A8h] [rbp-20h] BYREF

  v6 = sub_1E5DCD047C0(a2, ": ", 0);
  if ( v6 != -1 )
  {
    v7 = sub_1E5DCC05B00((__int64)&v4);
    v8 = sub_1E5DCD04800(a2, v14, 0, v6);
    sub_1E5DCCFE220(v13, v8, v7);
    v9 = sub_1E5DCC05B00((__int64)v5);
    v10 = sub_1E5DCD04800(a2, v15, v6 + 2, -1);
    sub_1E5DCCFE220(v12, v10, v9);
    v11 = *a1;
    v2 = (_QWORD *)sub_1E5DCD02750(v11, v13);
    sub_1E5DCC2A060(v2, v12);
    sub_1E5DCC06530(v12);
    sub_1E5DCC06530(v13);
  }
  return 1;
}

