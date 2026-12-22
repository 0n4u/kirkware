// RVA 0x9cd90  size 2396 B  kind function
// class -
// symbol sub_1E5DCC9CD90  category unclassified
// body is Hex-Rays output, unmodified: 0009cd90.c
// RVA 0x9CD90  EA 0x1E5DCC9CD90  size 2396
// name sub_1E5DCC9CD90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DCC9CD90()
{
  HMODULE ModuleHandleA; // [rsp+30h] [rbp-248h]
  char *v2; // [rsp+70h] [rbp-208h]
  LPCVOID lpAddress; // [rsp+78h] [rbp-200h]
  char *v4; // [rsp+80h] [rbp-1F8h]
  LPCVOID v5; // [rsp+88h] [rbp-1F0h]
  char *v6; // [rsp+90h] [rbp-1E8h]
  LPCVOID v7; // [rsp+98h] [rbp-1E0h]
  char *v8; // [rsp+A0h] [rbp-1D8h]
  LPCVOID v9; // [rsp+A8h] [rbp-1D0h]
  char *v10; // [rsp+B0h] [rbp-1C8h]
  char *v11; // [rsp+C0h] [rbp-1B8h]
  LPCVOID v12; // [rsp+C8h] [rbp-1B0h]
  char *v13; // [rsp+D0h] [rbp-1A8h]
  LPCVOID v14; // [rsp+D8h] [rbp-1A0h]
  __int64 v15; // [rsp+120h] [rbp-158h]
  __int64 v16; // [rsp+130h] [rbp-148h]
  _QWORD v17[2]; // [rsp+140h] [rbp-138h] BYREF
  _QWORD v18[2]; // [rsp+150h] [rbp-128h] BYREF
  _QWORD v19[2]; // [rsp+160h] [rbp-118h] BYREF
  _QWORD v20[2]; // [rsp+170h] [rbp-108h] BYREF
  _QWORD v21[2]; // [rsp+180h] [rbp-F8h] BYREF
  _QWORD v22[2]; // [rsp+190h] [rbp-E8h] BYREF
  _QWORD v23[2]; // [rsp+1A0h] [rbp-D8h] BYREF
  __int64 v24; // [rsp+1B0h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+1C0h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+1D0h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+1E0h] [rbp-98h] BYREF
  __int64 v28; // [rsp+1F0h] [rbp-88h] BYREF
  __int64 v29; // [rsp+200h] [rbp-78h] BYREF
  __int64 v30; // [rsp+210h] [rbp-68h] BYREF
  _BYTE v31[32]; // [rsp+220h] [rbp-58h] BYREF
  _BYTE v32[56]; // [rsp+240h] [rbp-38h] BYREF

  ModuleHandleA = GetModuleHandleA("bin/win64/client.dll");
  sub_1E5DCF00360();
  sub_1E5DCC938A0();
  sub_1E5DCC93AA0();
  if ( !qword_1E5DD3EA5F8 )
  {
    qmemcpy(v17, sub_1E5DCC19DB0(&v24, (__int64)&unk_1E5DD263F48), sizeof(v17));
    v2 = sub_1E5DCC52820(ModuleHandleA, v17);
    if ( !v2
      || (lpAddress = (LPCVOID)sub_1E5DCC52A00((__int64)v2, 1, 5),
          (unsigned int)sub_1E5DCF003F0(lpAddress, sub_1E5DCC9A070)) )
    {
      RaiseException(0xC00000FD, 0, 0, nullptr);
    }
    else
    {
      sub_1E5DCF00990(lpAddress);
    }
  }
  if ( !qword_1E5DD3EA5F0 )
  {
    qmemcpy(v18, sub_1E5DCC19DB0(&v25, (__int64)&unk_1E5DD263F98), sizeof(v18));
    v4 = sub_1E5DCC52820(ModuleHandleA, v18);
    if ( !v4 || (v5 = (LPCVOID)sub_1E5DCC52A00((__int64)v4, 1, 5), (unsigned int)sub_1E5DCF003F0(v5, sub_1E5DCC9A360)) )
      RaiseException(0xC00000FD, 0, 0, nullptr);
    else
      sub_1E5DCF00990(v5);
  }
  if ( !qword_1E5DD3EA5B0 )
  {
    qmemcpy(v19, sub_1E5DCC19DB0(&v26, (__int64)&unk_1E5DD263FB8), sizeof(v19));
    v6 = sub_1E5DCC52820(ModuleHandleA, v19);
    if ( !v6 || (v7 = (LPCVOID)sub_1E5DCC52A00((__int64)v6, 1, 5), (unsigned int)sub_1E5DCF003F0(v7, sub_1E5DCC9A810)) )
      RaiseException(0xC00000FD, 0, 0, nullptr);
    else
      sub_1E5DCF00990(v7);
  }
  if ( !qword_1E5DD3EA5C0 )
  {
    qmemcpy(v20, sub_1E5DCC19DB0(&v27, (__int64)&unk_1E5DD263F68), sizeof(v20));
    v8 = sub_1E5DCC52820(ModuleHandleA, v20);
    if ( !v8 || (v9 = (LPCVOID)sub_1E5DCC52A00((__int64)v8, 1, 5), (unsigned int)sub_1E5DCF003F0(v9, sub_1E5DCC9B1F0)) )
      RaiseException(0xC00000FD, 0, 0, nullptr);
    else
      sub_1E5DCF00990(v9);
  }
  if ( !qword_1E5DD3EA610 )
  {
    qmemcpy(v21, sub_1E5DCC19DB0(&v28, (__int64)&unk_1E5DD263F80), sizeof(v21));
    v10 = sub_1E5DCC52820(ModuleHandleA, v21);
    if ( !v10 || (unsigned int)sub_1E5DCF003F0(v10, sub_1E5DCC9BB80) )
      RaiseException(0xC00000FD, 0, 0, nullptr);
    else
      sub_1E5DCF00990(v10);
  }
  if ( !qword_1E5DD3EA5D0 )
  {
    qmemcpy(v22, sub_1E5DCC19DB0(&v29, (__int64)&unk_1E5DD263FD0), sizeof(v22));
    v11 = sub_1E5DCC52820(ModuleHandleA, v22);
    if ( !v11
      || (v12 = (LPCVOID)sub_1E5DCC52A00((__int64)v11, 1, 5), (unsigned int)sub_1E5DCF003F0(v12, sub_1E5DCC9A600)) )
    {
      RaiseException(0xC00000FD, 0, 0, nullptr);
    }
    else
    {
      sub_1E5DCF00990(v12);
    }
  }
  if ( !qword_1E5DD3EA5D8 )
  {
    qmemcpy(v23, sub_1E5DCC19DB0(&v30, (__int64)&unk_1E5DD263FE0), sizeof(v23));
    v13 = sub_1E5DCC52820(ModuleHandleA, v23);
    if ( !v13
      || (v14 = (LPCVOID)sub_1E5DCC52A00((__int64)v13, 1, 5), (unsigned int)sub_1E5DCF003F0(v14, sub_1E5DCC9A730)) )
    {
      RaiseException(0xC00000FD, 0, 0, nullptr);
    }
    else
    {
      sub_1E5DCF00990(v14);
    }
  }
  v15 = sub_1E5DCC0CA20((__int64)v31, (__int64)"linker");
  sub_1E5DCC5D060(v15, (__int64)sub_1E5DCC9CCE0);
  v16 = sub_1E5DCC0CA20((__int64)v32, (__int64)"linker");
  return sub_1E5DCC599F0(v16, (__int64)sub_1E5DCC9C940);
}

