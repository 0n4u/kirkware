// RVA 0xC67F0  EA 0x1E5DCCC67F0  size 862
// name sub_1E5DCCC67F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC67F0(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 result; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  char v6; // [rsp+20h] [rbp-118h]
  char v7; // [rsp+21h] [rbp-117h]
  char *v8; // [rsp+28h] [rbp-110h]
  char *v9; // [rsp+40h] [rbp-F8h]
  void *v10; // [rsp+48h] [rbp-F0h]
  __int64 *v11; // [rsp+70h] [rbp-C8h]
  __int64 v12; // [rsp+78h] [rbp-C0h]
  unsigned __int64 *v13; // [rsp+88h] [rbp-B0h]
  _QWORD *v14; // [rsp+98h] [rbp-A0h]
  void *v15; // [rsp+A0h] [rbp-98h]
  void *v16; // [rsp+A8h] [rbp-90h]
  _BYTE v17[32]; // [rsp+B0h] [rbp-88h] BYREF
  _BYTE v18[32]; // [rsp+D0h] [rbp-68h] BYREF
  _BYTE v19[32]; // [rsp+F0h] [rbp-48h] BYREF
  __int64 v20[5]; // [rsp+110h] [rbp-28h] BYREF

  if ( dword_1E5DD76E610 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E610);
    if ( dword_1E5DD76E610 == -1 )
    {
      sub_1E5DD09C278(sub_1E5DD18AD20);
      sub_1E5DD09BDFC(&dword_1E5DD76E610);
    }
  }
  v7 = 1;
  v8 = (char *)sub_1E5DCC0F3C0(a1);
  v9 = sub_1E5DCC79550(a1);
  while ( v8 != v9 )
  {
    v6 = *v8;
    if ( !(unsigned int)sub_1E5DD0CB390((unsigned int)*v8) || v6 == 10 )
    {
      v7 = 0;
      break;
    }
    ++v8;
  }
  if ( v7 )
  {
    v10 = (void *)sub_1E5DCC35AD0((__int64)&qword_1E5DD3E4D20, a1);
    result = ((__int64 (__fastcall *)(void *))sub_1E5DCCCDA00)(v10);
    byte_1E5DD76BCE9 = 0;
  }
  else if ( sub_1E5DCC29960(a1, (__int64)"\n", v1, v2) )
  {
    if ( byte_1E5DD76BCE9 )
      sub_1E5DCC29F50(qword_1E5DD2FAAD0);
    else
      byte_1E5DD76BCE9 = 1;
    return ((__int64 (__fastcall *)(__int64 *))sub_1E5DCCCCBF0)(&qword_1E5DD3E4D20);
  }
  else if ( dword_1E5DD76BCEC > 0 && sub_1E5DCC120E0(a1, qword_1E5DD2FAAD0, v4, v5) )
  {
    ++dword_1E5DD76BCEC;
    if ( byte_1E5DD76BCE9 )
      sub_1E5DCCC6710(1);
    sub_1E5DCCC6670();
    v11 = sub_1E5DCC17160(v20, dword_1E5DD76BCEC);
    v12 = sub_1E5DCC0E560((__int64)v19, qword_1E5DD2FAAD0, (__int64)" (");
    v13 = (unsigned __int64 *)sub_1E5DCC5FA60((__int64)v18, v12, (__int64)v11);
    v14 = (_QWORD *)sub_1E5DCC35A60((__int64)v17, v13, (__int64)"x)");
    v15 = (void *)sub_1E5DCC35AD0((__int64)&qword_1E5DD3E4D20, v14);
    ((void (__fastcall *)(void *))sub_1E5DCCCDA00)(v15);
    sub_1E5DCC06530(v17);
    sub_1E5DCC06530(v18);
    sub_1E5DCC06530(v19);
    result = sub_1E5DCC06530(v20);
    byte_1E5DD76BCE9 = 0;
  }
  else
  {
    sub_1E5DCC2A060(qword_1E5DD2FAAD0, a1, v4, v5);
    dword_1E5DD76BCEC = 1;
    byte_1E5DD76BCE9 = 0;
    v16 = (void *)sub_1E5DCC35AD0((__int64)&qword_1E5DD3E4D20, a1);
    return ((__int64 (__fastcall *)(void *))sub_1E5DCCCDA00)(v16);
  }
  return result;
}

