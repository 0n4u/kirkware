// RVA 0x437900  size 877 B  kind function
// class -
// symbol sub_1E5DD037900  category unclassified
// body is Hex-Rays output, unmodified: 00437900.c
// RVA 0x437900  EA 0x1E5DD037900  size 877
// name sub_1E5DD037900
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD037900(__int64 a1, __int64 a2, _BYTE *a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v11; // r14d
  void *v12; // rbx
  void *v13; // rdi
  unsigned int v14; // esi
  _BYTE *v15; // rsi
  unsigned int v16; // eax
  signed int v17; // eax
  signed int v18; // r14d
  const char *v19; // rax
  __int64 v20; // [rsp+20h] [rbp-E0h]
  _BYTE *v21; // [rsp+38h] [rbp-C8h]
  _DWORD v22[2]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD *v23; // [rsp+68h] [rbp-98h]
  _DWORD v24[2]; // [rsp+70h] [rbp-90h] BYREF
  void *v25; // [rsp+78h] [rbp-88h]
  _BYTE v26[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v28[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v29; // [rsp+98h] [rbp-68h]
  _DWORD v30[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v31; // [rsp+A8h] [rbp-58h]
  _DWORD v32[2]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD *v33; // [rsp+B8h] [rbp-48h]
  _BYTE v34[48]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v35[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v36[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v37[256]; // [rsp+110h] [rbp+10h] BYREF

  v29 = a6;
  if ( !NetMessageWriteable::vfunc10(a2) )
  {
    sub_1E5DCFE9190(a1, "DIGEST-MD5 handshake failure (empty challenge message)");
    return 61;
  }
  if ( (*(unsigned int (__fastcall **)(const wchar_t *, __int64 *))(qword_1E5DD3E4128 + 136))(L"WDigest", &v27) )
  {
    sub_1E5DCFE90A0(a1, "SSPI: could not get auth info");
    return 94;
  }
  v11 = *(_DWORD *)(v27 + 8);
  (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
  v12 = (void *)off_1E5DD2F6D98(v11);
  if ( v12 )
  {
    v13 = (void *)sub_1E5DD0386D0(a5, *(_QWORD *)(*(_QWORD *)(a1 + 24) + 104LL), 0);
    if ( v13 )
    {
      if ( a3 && *a3 )
      {
        v14 = sub_1E5DD037ED0(a3, a4, v34);
        if ( v14 )
        {
          off_1E5DD2F6DA0(v13);
          off_1E5DD2F6DA0(v12);
          return v14;
        }
        v15 = v34;
      }
      else
      {
        v15 = nullptr;
      }
      v21 = v35;
      HIDWORD(v20) = HIDWORD(v15);
      if ( (*(unsigned int (__fastcall **)(_QWORD, const wchar_t *, __int64))(qword_1E5DD3E4128 + 24))(0, L"WDigest", 2) )
      {
        sub_1E5DD038050(v15);
        off_1E5DD2F6DA0(v13);
        off_1E5DD2F6DA0(v12);
        return 67;
      }
      v32[0] = 0;
      v33 = v30;
      v32[1] = 1;
      v30[1] = 2;
      v31 = bxz::detail::bz_stream_wrapper::vfunc5(a2);
      v16 = NetMessageWriteable::vfunc10(a2);
      v30[0] = sub_1E5DCFE84E0(v16);
      v22[0] = 0;
      v23 = v24;
      v22[1] = 1;
      v24[1] = 2;
      v25 = v12;
      v24[0] = sub_1E5DCFE84E0(v11);
      LODWORD(v21) = 0;
      LODWORD(v20) = 0;
      v17 = (*(__int64 (__fastcall **)(_BYTE *, _QWORD, void *, _QWORD, __int64, _QWORD, _DWORD *, _BYTE *, _BYTE *, _DWORD *, _BYTE *, _BYTE *))(qword_1E5DD3E4128 + 48))(
              v35,
              0,
              v13,
              0,
              v20,
              0,
              v32,
              v21,
              v36,
              v22,
              v26,
              v28);
      v18 = v17;
      if ( (unsigned int)(v17 - 590611) <= 1 )
      {
        (*(void (__fastcall **)(_BYTE *, _DWORD *))(qword_1E5DD3E4128 + 64))(v35, v22);
      }
      else if ( v17 && v17 != 590610 )
      {
        (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 32))(v35);
        sub_1E5DD038050(v15);
        off_1E5DD2F6DA0(v13);
        off_1E5DD2F6DA0(v12);
        if ( v18 != -2146893056 )
        {
          v19 = sub_1E5DD011F70(v18, v37, 256);
          sub_1E5DCFE9190(a1, "schannel: InitializeSecurityContext failed: %s", v19);
          return 94;
        }
        return 27;
      }
      sub_1E5DD03EB70(v29, v12, v24[0], sub_1E5DCFE61A0);
      (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 72))(v36);
      (*(void (__fastcall **)(_BYTE *))(qword_1E5DD3E4128 + 32))(v35);
      sub_1E5DD038050(v15);
      off_1E5DD2F6DA0(v13);
      return 0;
    }
    off_1E5DD2F6DA0(v12);
  }
  return 27;
}

