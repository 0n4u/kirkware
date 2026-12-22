// RVA 0x440160  size 640 B  kind function
// class -
// symbol sub_1E5DD040160  category unclassified
// body is Hex-Rays output, unmodified: 00440160.c
// RVA 0x440160  EA 0x1E5DD040160  size 640
// name sub_1E5DD040160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD040160(
        __int64 a1,
        const CHAR *a2,
        const CHAR *a3,
        const char *a4,
        const char *a5,
        _QWORD *a6,
        __int64 a7)
{
  __int64 result; // rax
  __int64 v12; // rax
  _QWORD *v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rax
  void *v16; // rax
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // [rsp+20h] [rbp-98h]
  __int64 v23; // [rsp+38h] [rbp-80h]
  _BYTE v24[8]; // [rsp+60h] [rbp-58h] BYREF
  __int64 v25; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v26[8]; // [rsp+70h] [rbp-48h] BYREF
  _DWORD v27[2]; // [rsp+78h] [rbp-40h] BYREF
  _DWORD *v28; // [rsp+80h] [rbp-38h]
  _DWORD v29[2]; // [rsp+88h] [rbp-30h] BYREF
  __int64 v30; // [rsp+90h] [rbp-28h]

  sub_1E5DD0400C0((__int64)a6);
  if ( (*(unsigned int (__fastcall **)(const wchar_t *, __int64 *))(qword_1E5DD3E4128 + 136))(L"NTLM", &v25) )
  {
    sub_1E5DCFE90A0(a1, "SSPI: could not get auth info");
    return 94;
  }
  a6[10] = *(unsigned int *)(v25 + 8);
  (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
  v12 = off_1E5DD2F6D98(a6[10]);
  a6[11] = v12;
  if ( !v12 )
    return 27;
  if ( !a2 || !*a2 )
  {
    v13 = nullptr;
    goto LABEL_9;
  }
  v13 = a6 + 3;
  result = sub_1E5DD037ED0(a2, a3, (__int64)(a6 + 3));
  if ( !(_DWORD)result )
  {
LABEL_9:
    a6[9] = v13;
    v14 = off_1E5DD2F6DB8(1);
    a6[1] = v14;
    if ( v14 )
    {
      HIDWORD(v23) = HIDWORD(v14);
      v22 = a6[9];
      if ( (*(unsigned int (__fastcall **)(_QWORD, const wchar_t *, __int64))(qword_1E5DD3E4128 + 24))(0, L"NTLM", 2) )
        return 67;
      v15 = off_1E5DD2F6DB8(1);
      a6[2] = v15;
      if ( v15 )
      {
        v16 = sub_1E5DD0386D0(a4, a5);
        a6[14] = v16;
        if ( v16 )
        {
          v17 = a6[10];
          v28 = v29;
          v30 = a6[11];
          v27[0] = 0;
          v27[1] = 1;
          v29[1] = 2;
          v18 = sub_1E5DCFE84E0(v17);
          v19 = a6[14];
          v20 = a6[1];
          v29[0] = v18;
          LODWORD(v23) = 0;
          LODWORD(v22) = 0;
          v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int64, _QWORD, _QWORD, __int64, _QWORD, _DWORD *, _BYTE *, _BYTE *))(qword_1E5DD3E4128 + 48))(
                  v20,
                  0,
                  v19,
                  0,
                  v22,
                  0,
                  0,
                  v23,
                  a6[2],
                  v27,
                  v24,
                  v26);
          if ( (unsigned int)(v21 - 590611) <= 1 )
          {
            (*(void (__fastcall **)(_QWORD, _DWORD *))(qword_1E5DD3E4128 + 64))(a6[2], v27);
LABEL_20:
            sub_1E5DD03EB70(a7, a6[11], v29[0], 0);
            return 0;
          }
          if ( v21 != -2146893056 )
          {
            if ( v21 && v21 != 590610 )
              return 94;
            goto LABEL_20;
          }
        }
      }
    }
    return 27;
  }
  return result;
}

