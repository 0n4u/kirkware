// RVA 0x948D0  EA 0x1E5DCC948D0  size 404
// name sub_1E5DCC948D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC948D0(__int64 a1)
{
  unsigned int v1; // eax
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  const char *v6; // rax
  __int64 v7; // [rsp+20h] [rbp-98h]
  void (__fastcall *v8)(__int64, _QWORD); // [rsp+30h] [rbp-88h]
  __int64 v9; // [rsp+38h] [rbp-80h]
  _QWORD *v10; // [rsp+48h] [rbp-70h]
  __int64 (*v11)(__int64, const char *, ...); // [rsp+60h] [rbp-58h]
  __int64 v12[4]; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v13[48]; // [rsp+88h] [rbp-30h] BYREF

  sub_1E5DCC58280(1u);
  v8 = (void (__fastcall *)(__int64, _QWORD))qword_1E5DD3EA168;
  v1 = sub_1E5DCC526D0(1);
  v8(a1, v1);
  v9 = sub_1E5DCC52E60(a1, 0xFFFFFFFF);
  sub_1E5DCC55E80(a1, 1u);
  qword_1E5DD3EA5C8 = a1;
  qword_1E5DD3EA5E8 = v9;
  v10 = (_QWORD *)sub_1E5DCC0CA20((__int64)v13, (__int64)"client");
  v7 = sub_1E5DCC56F80(v10, v2, v3, v4);
  if ( v7 )
  {
    sub_1E5DCC55ED0(v7, (__int64)sub_1E5DCC94720);
    if ( (unsigned int)qword_1E5DD3EA4B0(v7, 0, 0, 0) )
    {
      sub_1E5DCC58280(0);
      sub_1E5DCC557E0(v12, v7, 0xFFFFFFFF);
      sub_1E5DCC55E80(v7, 1u);
      v11 = qword_1E5DD3EA218;
      v6 = (const char *)sub_1E5DCC0F3C0(v12);
      v11(a1, v6);
      sub_1E5DCC06530(v12);
      return 0;
    }
    else
    {
      sub_1E5DCC58280(0);
      return (unsigned int)dword_1E5DD3EA608;
    }
  }
  else
  {
    qword_1E5DD3EA218(a1, "linker: couldn't find client-state, make sure you are in-game");
    sub_1E5DCC58280(0);
    return 0;
  }
}

