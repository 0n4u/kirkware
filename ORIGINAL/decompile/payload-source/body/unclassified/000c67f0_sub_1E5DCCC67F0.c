// RVA 0xc67f0  size 862 B  kind function
// class -
// symbol sub_1E5DCCC67F0  category unclassified
// body is Hex-Rays output, unmodified: 000c67f0.c
// RVA 0xC67F0  EA 0x1E5DCCC67F0  size 862
// name sub_1E5DCCC67F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC67F0(_QWORD *a1)
{
  __int64 result; // rax
  __int64 v2; // r8
  __int64 v3; // r9
  char v4; // [rsp+20h] [rbp-118h]
  char v5; // [rsp+21h] [rbp-117h]
  char *v6; // [rsp+28h] [rbp-110h]
  char *v7; // [rsp+40h] [rbp-F8h]
  void *v8; // [rsp+48h] [rbp-F0h]
  _QWORD *v9; // [rsp+70h] [rbp-C8h]
  __int64 v10; // [rsp+78h] [rbp-C0h]
  void **v11; // [rsp+88h] [rbp-B0h]
  _QWORD *v12; // [rsp+98h] [rbp-A0h]
  void *v13; // [rsp+A0h] [rbp-98h]
  void *v14; // [rsp+A8h] [rbp-90h]
  _BYTE v15[32]; // [rsp+B0h] [rbp-88h] BYREF
  _BYTE v16[32]; // [rsp+D0h] [rbp-68h] BYREF
  _BYTE v17[32]; // [rsp+F0h] [rbp-48h] BYREF
  _QWORD v18[5]; // [rsp+110h] [rbp-28h] BYREF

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
  v5 = 1;
  v6 = (char *)sub_1E5DCC0F3C0(a1);
  v7 = sub_1E5DCC79550(a1);
  while ( v6 != v7 )
  {
    v4 = *v6;
    if ( !(unsigned int)sub_1E5DD0CB390((unsigned int)*v6) || v4 == 10 )
    {
      v5 = 0;
      break;
    }
    ++v6;
  }
  if ( v5 )
  {
    v8 = (void *)sub_1E5DCC35AD0((__int64)&qword_1E5DD3E4D20, a1);
    result = ((__int64 (__fastcall *)(void *))sub_1E5DCCCDA00)(v8);
    byte_1E5DD76BCE9 = 0;
  }
  else if ( sub_1E5DCC29960(a1, "\n") )
  {
    if ( byte_1E5DD76BCE9 )
      sub_1E5DCC29F50(qword_1E5DD2FAAD0);
    else
      byte_1E5DD76BCE9 = 1;
    return ((__int64 (__fastcall *)(__int64 *))sub_1E5DCCCCBF0)(&qword_1E5DD3E4D20);
  }
  else if ( dword_1E5DD76BCEC > 0 && sub_1E5DCC120E0(a1, qword_1E5DD2FAAD0) )
  {
    ++dword_1E5DD76BCEC;
    if ( byte_1E5DD76BCE9 )
      sub_1E5DCCC6710(1);
    sub_1E5DCCC6670();
    v9 = sub_1E5DCC17160(v18, dword_1E5DD76BCEC);
    v10 = sub_1E5DCC0E560((__int64)v17, qword_1E5DD2FAAD0, (__int64)" (");
    v11 = (void **)sub_1E5DCC5FA60((__int64)v16, v10, (__int64)v9);
    v12 = (_QWORD *)sub_1E5DCC35A60((__int64)v15, v11, "x)");
    v13 = (void *)sub_1E5DCC35AD0((__int64)&qword_1E5DD3E4D20, v12);
    ((void (__fastcall *)(void *))sub_1E5DCCCDA00)(v13);
    std::string::_string(v15);
    std::string::_string(v16);
    std::string::_string(v17);
    result = std::string::_string(v18);
    byte_1E5DD76BCE9 = 0;
  }
  else
  {
    sub_1E5DCC2A060(qword_1E5DD2FAAD0, a1, v2, v3);
    dword_1E5DD76BCEC = 1;
    byte_1E5DD76BCE9 = 0;
    v14 = (void *)sub_1E5DCC35AD0((__int64)&qword_1E5DD3E4D20, a1);
    return ((__int64 (__fastcall *)(void *))sub_1E5DCCCDA00)(v14);
  }
  return result;
}

