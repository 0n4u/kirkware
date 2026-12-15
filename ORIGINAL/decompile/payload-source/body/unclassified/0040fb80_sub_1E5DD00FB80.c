// RVA 0x40fb80  size 1150 B  kind function
// class -
// symbol sub_1E5DD00FB80  category unclassified
// body is Hex-Rays output, unmodified: 0040fb80.c
// RVA 0x40FB80  EA 0x1E5DD00FB80  size 1150
// name sub_1E5DD00FB80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00FB80(_QWORD *a1, __int64 a2)
{
  __int64 v2; // r14
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r12
  HMODULE ModuleHandleW; // rax
  bool v9; // al
  char v10; // al
  __int64 result; // rax
  const CHAR *v12; // rcx
  unsigned int v13; // ebx
  __int64 v14; // rax
  int *v15; // rdx
  DWORD v16; // ebx
  const char *v17; // r8
  __int64 v18; // rbx
  int v19; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h] BYREF
  _DWORD *v22; // [rsp+78h] [rbp-88h]
  __int64 v23; // [rsp+80h] [rbp-80h] BYREF
  __int64 v24; // [rsp+88h] [rbp-78h]
  int v25; // [rsp+90h] [rbp-70h] BYREF
  int v26; // [rsp+94h] [rbp-6Ch]
  __int64 *v27; // [rsp+98h] [rbp-68h]
  _DWORD v28[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 *v29; // [rsp+A8h] [rbp-58h]
  char v30[36]; // [rsp+B0h] [rbp-50h] BYREF
  int v31; // [rsp+D4h] [rbp-2Ch]
  _DWORD v32[2]; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int16 v33; // [rsp+E8h] [rbp-18h]
  _BYTE v34[118]; // [rsp+EAh] [rbp-16h] BYREF

  v2 = a1[2];
  v5 = *(_QWORD **)(v2 + 64);
  v6 = sub_1E5DCFEC4E0(a1);
  v20 = 0;
  v7 = sub_1E5DCFEC4C0((__int64)a1, a2);
  if ( (unsigned __int8)sub_1E5DD016060(5, 1, 0, 2, 1) )
    sub_1E5DCFE9190(
      a2,
      "schannel: Windows version is old and may not be able to connect to some servers due to lack of SNI, algorithms, etc.");
  v9 = false;
  if ( *(_QWORD *)(v2 + 56) )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll");
    if ( !GetProcAddress(ModuleHandleW, "wine_get_version") )
    {
      if ( (unsigned __int8)sub_1E5DD016060(6, 3, 0, 2, 3) )
        v9 = true;
    }
  }
  *((_BYTE *)v5 + 107) = v9;
  if ( *(_QWORD *)(v6 + 8) || *(_QWORD *)(v6 + 72) )
  {
    if ( !(unsigned __int8)sub_1E5DD016060(6, 1, 0, 2, 3) )
    {
      sub_1E5DCFE90A0(
        a2,
        "schannel: this version of Windows is too old to support certificate verification via CA bundle file.");
      return 77;
    }
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  *((_BYTE *)v5 + 108) = v10;
  *v5 = 0;
  if ( !*(_BYTE *)(v7 + 108) )
    goto LABEL_48;
  sub_1E5DD0115B0(a2);
  if ( (unsigned __int8)sub_1E5DD011500(a1, a2, *(_QWORD *)(v2 + 32), &v20) )
  {
    *v5 = v20;
    ++*(_DWORD *)(v20 + 40);
  }
  sub_1E5DD0115E0(a2);
  if ( !*v5 )
  {
LABEL_48:
    result = sub_1E5DD00ECD0(a1, a2);
    v19 = result;
    if ( (_DWORD)result )
      return result;
    v12 = *(const CHAR **)(v2 + 24);
    if ( !v12 )
      v12 = *(const CHAR **)(v2 + 8);
    *(_QWORD *)(*v5 + 24LL) = sub_1E5DCFE7D20(v12);
    if ( !*(_QWORD *)(*v5 + 24LL) )
      return 27;
  }
  if ( *(_DWORD *)(v2 + 40) )
    sub_1E5DCFE9190(a2, "schannel: using IP address, SNI is not supported by OS.");
  if ( *((_BYTE *)v5 + 107) )
  {
    v32[1] = 2;
    v19 = sub_1E5DCFEBD00((__int64)v30, *(_QWORD *)(v2 + 56));
    if ( v19 )
    {
      sub_1E5DCFE90A0(a2, "Error setting ALPN");
      return 35;
    }
    v13 = v31;
    memmove(v34, v30, v31);
    v13 += 10;
    v33 = sub_1E5DCFE84C0((unsigned __int16)v13 - 10);
    v32[0] = v33 + 6;
    v22 = v32;
    v27 = &v21;
    v21 = v13 | 0x1200000000LL;
    v25 = 0;
    v26 = 1;
    sub_1E5DCFEBDC0((__int64)v30, *(_QWORD **)(v2 + 56));
    sub_1E5DCFE9190(a2, "ALPN: curl offers %s", v30);
  }
  else
  {
    v21 = 0;
    v27 = &v21;
    v22 = nullptr;
    v25 = 0;
    v26 = 1;
  }
  v23 = 0;
  v29 = &v23;
  v24 = 0;
  v28[0] = 0;
  v28[1] = 1;
  *((_DWORD *)v5 + 23) = 33052;
  if ( !*(_BYTE *)(v7 + 184) )
    *((_DWORD *)v5 + 23) = 33180;
  v14 = off_1E5DD2F6DB8(1);
  v5[1] = v14;
  if ( !v14 )
  {
    sub_1E5DCFE90A0(a2, "schannel: unable to allocate memory");
    return 27;
  }
  v15 = &v25;
  if ( !*((_BYTE *)v5 + 107) )
    v15 = nullptr;
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, int *, _DWORD, __int64, _DWORD *, _QWORD *, __int64))(qword_1E5DD3E4128 + 48))(
          *v5,
          0,
          *(_QWORD *)(*v5 + 24LL),
          *((unsigned int *)v5 + 23),
          0,
          0,
          v15,
          0,
          v14,
          v28,
          v5 + 12,
          v14 + 16);
  if ( v16 == 590610 )
  {
    v18 = sub_1E5DD002560(a1[1], a2, v24, (unsigned int)v23, 0, &v19);
    (*(void (__fastcall **)(__int64))(qword_1E5DD3E4128 + 128))(v24);
    if ( v19 || (unsigned int)v23 != v18 )
    {
      sub_1E5DCFE90A0(a2, "schannel: failed to send initial handshake data: sent %zd of %lu bytes", v18, v23);
      return 35;
    }
    else
    {
      *((_DWORD *)v5 + 25) = 0;
      *((_WORD *)v5 + 52) = 0;
      *((_BYTE *)v5 + 106) = 0;
      *((_BYTE *)v5 + 88) = 0;
      *(_DWORD *)(v2 + 188) = 1;
      return 0;
    }
  }
  else
  {
    off_1E5DD2F6DA0((LPVOID)v5[1]);
    v5[1] = 0;
    v17 = (const char *)sub_1E5DD011F70(v16);
    if ( v16 == -2146893056 )
    {
      sub_1E5DCFE90A0(a2, "schannel: initial InitializeSecurityContext failed: %s", v17);
      return 27;
    }
    else if ( v16 == -2146893022 )
    {
      sub_1E5DCFE90A0(a2, "schannel: SNI or certificate check failed: %s", v17);
      return 60;
    }
    else
    {
      sub_1E5DCFE90A0(a2, "schannel: initial InitializeSecurityContext failed: %s", v17);
      return 35;
    }
  }
}

