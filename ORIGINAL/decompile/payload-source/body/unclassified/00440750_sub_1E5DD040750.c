// RVA 0x440750  size 1127 B  kind function
// class -
// symbol sub_1E5DD040750  category unclassified
// body is Hex-Rays output, unmodified: 00440750.c
// RVA 0x440750  EA 0x1E5DD040750  size 1127
// name sub_1E5DD040750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD040750(
        __int64 a1,
        const CHAR *a2,
        const CHAR *a3,
        const char *a4,
        const char *a5,
        unsigned __int8 *a6,
        __int64 *a7)
{
  __int64 v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rcx
  void *v13; // rcx
  void *v14; // rcx
  __int64 result; // rax
  void *v16; // rax
  int v17; // eax
  __int64 v18; // rax
  __int64 *v19; // rsi
  __int64 v20; // rax
  int v21; // eax
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rdx
  int *v28; // rcx
  int v29; // eax
  void *v30; // rcx
  signed int v31; // eax
  const char *v32; // rax
  signed int v33; // eax
  const char *v34; // rax
  __int64 v35; // [rsp+20h] [rbp-E0h]
  __int64 v36; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+38h] [rbp-C8h]
  LPVOID lpMem; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v39; // [rsp+68h] [rbp-98h] BYREF
  int v40; // [rsp+70h] [rbp-90h] BYREF
  int v41; // [rsp+74h] [rbp-8Ch]
  _DWORD *v42; // [rsp+78h] [rbp-88h]
  _DWORD v43[2]; // [rsp+80h] [rbp-80h] BYREF
  _DWORD *v44; // [rsp+88h] [rbp-78h]
  _DWORD v45[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v46; // [rsp+98h] [rbp-68h]
  _BYTE v47[8]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v48; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v49[8]; // [rsp+B0h] [rbp-50h] BYREF
  int v50; // [rsp+B8h] [rbp-48h] BYREF
  char *v51; // [rsp+C0h] [rbp-40h]
  _DWORD v52[2]; // [rsp+C8h] [rbp-38h] BYREF
  LPVOID v53; // [rsp+D0h] [rbp-30h]
  int v54; // [rsp+D8h] [rbp-28h]
  int v55; // [rsp+DCh] [rbp-24h]
  char *v56; // [rsp+E0h] [rbp-20h]
  char v57; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v58[256]; // [rsp+110h] [rbp+10h] BYREF

  v39 = 0;
  v10 = a7[3];
  v11 = 0;
  lpMem = nullptr;
  if ( v10 && !*((_DWORD *)a7 + 2) )
  {
    (*(void (__fastcall **)(__int64, const char *))(qword_1E5DD3E4128 + 72))(v10, a5);
    off_1E5DD2F6DA0((LPVOID)a7[3]);
    v12 = a7[2];
    a7[3] = 0;
    if ( v12 )
    {
      (*(void (**)(void))(qword_1E5DD3E4128 + 32))();
      off_1E5DD2F6DA0((LPVOID)a7[2]);
      a7[2] = 0;
    }
    sub_1E5DD038050(a7[10]);
    v13 = (void *)a7[11];
    a7[10] = 0;
    off_1E5DD2F6DA0(v13);
    v14 = (void *)a7[13];
    a7[11] = 0;
    off_1E5DD2F6DA0(v14);
    a7[13] = 0;
    *((_DWORD *)a7 + 2) = 0;
    a7[12] = 0;
    *((_DWORD *)a7 + 30) = 0;
    return 67;
  }
  if ( !a7[11] )
  {
    v16 = sub_1E5DD0386D0(a4, a5);
    a7[11] = (__int64)v16;
    if ( !v16 )
      return 27;
  }
  if ( !a7[13] )
  {
    v17 = (*(__int64 (__fastcall **)(const wchar_t *, __int64 *))(qword_1E5DD3E4128 + 136))(L"Negotiate", &v48);
    *((_DWORD *)a7 + 2) = v17;
    if ( v17 )
    {
      sub_1E5DCFE90A0(a1, "SSPI: could not get auth info");
      return 94;
    }
    a7[12] = *(unsigned int *)(v48 + 8);
    (*(void (**)(void))(qword_1E5DD3E4128 + 128))();
    v18 = off_1E5DD2F6D98(a7[12]);
    a7[13] = v18;
    if ( !v18 )
      return 27;
  }
  if ( !a7[2] )
  {
    if ( a2 && *a2 )
    {
      v19 = a7 + 4;
      result = sub_1E5DD037ED0(a2, a3, (__int64)(a7 + 4));
      v11 = result;
      if ( (_DWORD)result )
        return result;
    }
    else
    {
      v19 = nullptr;
    }
    a7[10] = (__int64)v19;
    v20 = off_1E5DD2F6DB8(1);
    a7[2] = v20;
    if ( !v20 )
      return 27;
    HIDWORD(v37) = HIDWORD(v20);
    HIDWORD(v36) = 0;
    v35 = a7[10];
    v21 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, __int64))(qword_1E5DD3E4128 + 24))(0, L"Negotiate", 2);
    *((_DWORD *)a7 + 2) = v21;
    if ( v21 )
      return 94;
    v22 = off_1E5DD2F6DB8(1);
    a7[3] = v22;
    if ( !v22 )
      return 27;
  }
  if ( a6 && *a6 )
  {
    if ( *a6 != 61 )
    {
      result = sub_1E5DD011B00(a6, &lpMem, &v39);
      v11 = result;
      if ( (_DWORD)result )
        return result;
    }
    if ( !lpMem )
    {
      sub_1E5DCFE9190(a1, "SPNEGO handshake failure (empty challenge message)");
      return 61;
    }
    v42 = v52;
    v53 = lpMem;
    v40 = 0;
    v41 = 1;
    v52[1] = 2;
    v23 = sub_1E5DCFE84E0(v39);
    v24 = *a7;
    v52[0] = v23;
    if ( v24 )
    {
      v51 = &v57;
      v25 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(qword_1E5DD3E4128 + 88))(v24, 26, &v50);
      *((_DWORD *)a7 + 2) = v25;
      if ( !v25 )
      {
        ++v41;
        v54 = v50;
        v56 = v51;
        v55 = 14;
      }
    }
  }
  v26 = a7[12];
  v44 = v45;
  v46 = a7[13];
  v43[0] = 0;
  v43[1] = 1;
  v45[1] = 2;
  v45[0] = sub_1E5DCFE84E0(v26);
  if ( lpMem )
    v27 = a7[3];
  else
    v27 = 0;
  v28 = &v40;
  if ( !lpMem )
    v28 = nullptr;
  LODWORD(v37) = 0;
  LODWORD(v36) = 16;
  LODWORD(v35) = 0;
  v29 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, __int64, __int64, int *, __int64, __int64, _DWORD *, _BYTE *, _BYTE *))(qword_1E5DD3E4128 + 48))(
          a7[2],
          v27,
          a7[11],
          16,
          v35,
          v36,
          v28,
          v37,
          a7[3],
          v43,
          v47,
          v49);
  v30 = lpMem;
  *((_DWORD *)a7 + 2) = v29;
  off_1E5DD2F6DA0(v30);
  v31 = *((_DWORD *)a7 + 2);
  if ( v31 < 0 )
  {
    v32 = sub_1E5DD011F70(v31, v58, 256);
    sub_1E5DCFE90A0(a1, "InitializeSecurityContext failed: %s", v32);
    if ( *((_DWORD *)a7 + 2) != -2146893056 )
      return 94;
    return 27;
  }
  if ( (unsigned int)(v31 - 590611) > 1
    || (v33 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(qword_1E5DD3E4128 + 64))(a7[3], v43),
        *((_DWORD *)a7 + 2) = v33,
        v33 >= 0) )
  {
    a7[14] = v45[0];
    return v11;
  }
  else
  {
    v34 = sub_1E5DD011F70(v33, v58, 256);
    sub_1E5DCFE90A0(a1, "CompleteAuthToken failed: %s", v34);
    result = 94;
    if ( *((_DWORD *)a7 + 2) == -2146893056 )
      return 27;
  }
  return result;
}

