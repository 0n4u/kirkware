// RVA 0xC67F0  EA 0x1E5DCCC67F0  size 862
// name sub_1E5DCCC67F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC67F0(_QWORD *a1)
{
  __int64 result; // rax
  char v2; // [rsp+20h] [rbp-118h]
  char v3; // [rsp+21h] [rbp-117h]
  char *v4; // [rsp+28h] [rbp-110h]
  char *v5; // [rsp+40h] [rbp-F8h]
  void *v6; // [rsp+48h] [rbp-F0h]
  _QWORD *v7; // [rsp+70h] [rbp-C8h]
  void *v8; // [rsp+78h] [rbp-C0h]
  _QWORD *v9; // [rsp+88h] [rbp-B0h]
  _QWORD *v10; // [rsp+98h] [rbp-A0h]
  void *v11; // [rsp+A0h] [rbp-98h]
  void *v12; // [rsp+A8h] [rbp-90h]
  _BYTE v13[32]; // [rsp+B0h] [rbp-88h] BYREF
  _BYTE v14[32]; // [rsp+D0h] [rbp-68h] BYREF
  _BYTE v15[32]; // [rsp+F0h] [rbp-48h] BYREF
  _QWORD v16[5]; // [rsp+110h] [rbp-28h] BYREF

  if ( dword_1E5DD76E610 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    Init_thread_header(&dword_1E5DD76E610);
    if ( dword_1E5DD76E610 == -1 )
    {
      atexit(sub_1E5DD18AD20);
      Init_thread_footer(&dword_1E5DD76E610);
    }
  }
  v3 = 1;
  v4 = (char *)sub_1E5DCC0F3C0(a1);
  v5 = sub_1E5DCC79550(a1);
  while ( v4 != v5 )
  {
    v2 = *v4;
    if ( !isspace(*v4) || v2 == 10 )
    {
      v3 = 0;
      break;
    }
    ++v4;
  }
  if ( v3 )
  {
    v6 = (void *)unknown_libname_76((__int64)&qword_1E5DD3E4D20, a1);
    result = ((__int64 (__fastcall *)(void *))std::istreambuf_iterator<char>::operator++)(v6);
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
    v7 = sub_1E5DCC17160(v16, dword_1E5DD76BCEC);
    v8 = sub_1E5DCC0E560(v15, (__int64)qword_1E5DD2FAAD0, " (");
    v9 = (_QWORD *)sub_1E5DCC5FA60((__int64)v14, (__int64)v8, (__int64)v7);
    v10 = (_QWORD *)sub_1E5DCC35A60((__int64)v13, v9, "x)");
    v11 = (void *)unknown_libname_76((__int64)&qword_1E5DD3E4D20, v10);
    ((void (__fastcall *)(void *))std::istreambuf_iterator<char>::operator++)(v11);
    sub_1E5DCC06530(v13);
    sub_1E5DCC06530(v14);
    sub_1E5DCC06530(v15);
    result = sub_1E5DCC06530(v16);
    byte_1E5DD76BCE9 = 0;
  }
  else
  {
    sub_1E5DCC2A060(qword_1E5DD2FAAD0, a1);
    dword_1E5DD76BCEC = 1;
    byte_1E5DD76BCE9 = 0;
    v12 = (void *)unknown_libname_76((__int64)&qword_1E5DD3E4D20, a1);
    return ((__int64 (__fastcall *)(void *))std::istreambuf_iterator<char>::operator++)(v12);
  }
  return result;
}

