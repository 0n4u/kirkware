// RVA 0x443720  size 820 B  kind function
// class -
// symbol sub_1E5DD043720  category unclassified
// body is Hex-Rays output, unmodified: 00443720.c
// RVA 0x443720  EA 0x1E5DD043720  size 820
// name sub_1E5DD043720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD043720(
        __int64 a1,
        const CHAR *a2,
        const CHAR *a3,
        const char *a4,
        const char *a5,
        char a6,
        __int64 a7,
        __int64 *a8,
        __int64 a9)
{
  _QWORD *v9; // r14
  unsigned int v10; // edi
  void *v13; // rax
  __int64 result; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  _DWORD *v21; // rcx
  int v22; // eax
  _BYTE *v23; // rdx
  _DWORD v24[2]; // [rsp+60h] [rbp-81h] BYREF
  const void *v25; // [rsp+68h] [rbp-79h]
  char v26[8]; // [rsp+70h] [rbp-71h] BYREF
  __int64 v27; // [rsp+78h] [rbp-69h] BYREF
  const CHAR *v28; // [rsp+80h] [rbp-61h]
  char v29[8]; // [rsp+88h] [rbp-59h] BYREF
  _DWORD v30[2]; // [rsp+90h] [rbp-51h] BYREF
  __int64 v31; // [rsp+98h] [rbp-49h]
  _DWORD v32[2]; // [rsp+A0h] [rbp-41h] BYREF
  _DWORD *v33; // [rsp+A8h] [rbp-39h]
  _DWORD v34[2]; // [rsp+B0h] [rbp-31h] BYREF
  _DWORD *v35; // [rsp+B8h] [rbp-29h]
  __int128 v36; // [rsp+C0h] [rbp-21h] BYREF

  v9 = nullptr;
  v10 = 0;
  v28 = a3;
  if ( !a8[2] )
  {
    v13 = sub_1E5DD0386D0(a4, a5);
    a8[2] = (__int64)v13;
    if ( !v13 )
      return 27;
  }
  if ( !a8[11] )
  {
    if ( (*(unsigned int (__fastcall **)(const wchar_t *, __int64 *))(qword_1E5DD3E4128 + 136))(L"Kerberos", &v27) )
    {
      sub_1E5DCFE90A0(a1, "SSPI: could not get auth info");
      return 94;
    }
    a8[10] = *(unsigned int *)(v27 + 8);
    (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
    v15 = off_1E5DD2F6D98(a8[10]);
    a8[11] = v15;
    if ( !v15 )
      return 27;
  }
  if ( !*a8 )
  {
    if ( a2 )
    {
      if ( *a2 )
      {
        v9 = a8 + 3;
        result = sub_1E5DD037ED0(a2, v28, (__int64)(a8 + 3));
        v10 = result;
        if ( (_DWORD)result )
          return result;
      }
    }
    a8[9] = (__int64)v9;
    v16 = off_1E5DD2F6DB8(1);
    *a8 = v16;
    if ( !v16 )
      return 27;
    if ( (*(unsigned int (__fastcall **)(_QWORD, const wchar_t *, __int64, _QWORD, __int64, _QWORD, _QWORD, __int64, char *))(qword_1E5DD3E4128 + 24))(
           0,
           L"Kerberos",
           2,
           0,
           a8[9],
           0,
           0,
           v16,
           v29) )
    {
      return 67;
    }
    v17 = off_1E5DD2F6DB8(1);
    a8[1] = v17;
    if ( !v17 )
      return 27;
  }
  if ( a7 )
  {
    if ( !NetMessageWriteable::vfunc10(a7) )
    {
      sub_1E5DCFE9190(a1, "GSSAPI handshake failure (empty challenge message)");
      return 61;
    }
    v32[0] = 0;
    v33 = v30;
    v32[1] = 1;
    v30[1] = 2;
    v31 = bxz::detail::bz_stream_wrapper::vfunc5(a7);
    v18 = NetMessageWriteable::vfunc10(a7);
    v30[0] = sub_1E5DCFE84E0(v18);
  }
  v19 = a8[10];
  v35 = v24;
  v25 = (const void *)a8[11];
  v34[0] = 0;
  v34[1] = 1;
  v24[1] = 2;
  v24[0] = sub_1E5DCFE84E0(v19);
  if ( a7 )
    v20 = a8[1];
  else
    v20 = 0;
  v21 = v32;
  if ( !a7 )
    v21 = nullptr;
  v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, _DWORD, int, _DWORD *, _DWORD, __int128 *, _DWORD *, char *, char *))(qword_1E5DD3E4128 + 48))(
          *a8,
          v20,
          a8[2],
          a6 != 0 ? 2 : 0,
          0,
          16,
          v21,
          0,
          &v36,
          v34,
          v26,
          v29);
  if ( v22 == -2146893056 )
    return 27;
  if ( v22 && v22 != 590610 )
    return 94;
  if ( v36 != *(_OWORD *)a8[1] )
  {
    (*(void (**)(void))(qword_1E5DD3E4128 + 72))();
    *(_OWORD *)a8[1] = v36;
  }
  if ( v24[0] )
  {
    return (unsigned int)sub_1E5DD03EAF0(a9, v25, v24[0]);
  }
  else
  {
    if ( a6 )
      v23 = byte_1E5DD243C45;
    else
      v23 = nullptr;
    sub_1E5DD03EB70(a9, (__int64)v23, 0, 0);
  }
  return v10;
}

