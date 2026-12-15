// RVA 0x40dec0  size 1363 B  kind function
// class -
// symbol sub_1E5DD00DEC0  category unclassified
// body is Hex-Rays output, unmodified: 0040dec0.c
// RVA 0x40DEC0  EA 0x1E5DD00DEC0  size 1363
// name sub_1E5DD00DEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00DEC0(__int64 a1, __int64 a2, void *a3, size_t a4, int *a5)
{
  __int64 v5; // r13
  DWORD v8; // esi
  __int64 v9; // rbx
  unsigned __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  SIZE_T v14; // rdi
  __int64 v15; // rax
  __int64 v16; // rax
  int v17; // r8d
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  DWORD v21; // eax
  unsigned int v22; // edx
  unsigned __int64 v23; // r8
  __int64 v24; // r9
  SIZE_T v25; // rdi
  __int64 v26; // rax
  __int64 v27; // rdi
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  bool v30; // zf
  const char *v31; // rax
  int v32; // eax
  size_t v33; // rdi
  int v35; // eax
  char v36[8]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+38h] [rbp-C8h]
  void *v38; // [rsp+40h] [rbp-C0h]
  _DWORD v39[2]; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD *v40; // [rsp+50h] [rbp-B0h]
  _DWORD v41[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v42; // [rsp+68h] [rbp-98h]
  __int64 v43; // [rsp+70h] [rbp-90h]
  const void *v44; // [rsp+78h] [rbp-88h]
  __int64 v45; // [rsp+80h] [rbp-80h]
  __int64 v46; // [rsp+88h] [rbp-78h]
  __int64 v47; // [rsp+90h] [rbp-70h]
  __int64 v48; // [rsp+98h] [rbp-68h]

  v5 = *(_QWORD *)(a1 + 16);
  v38 = a3;
  v37 = a1;
  v8 = 0;
  v9 = *(_QWORD *)(v5 + 64);
  v10 = a4 + 1024;
  *a5 = 0;
  if ( !a4 || a4 > *(_QWORD *)(v9 + 64) )
  {
    v11 = *(_DWORD *)(v9 + 100);
    if ( v11 )
    {
      *a5 = v11;
      sub_1E5DCFE9190(a2, "schannel: an unrecoverable error occurred in a prior call");
      goto LABEL_60;
    }
    if ( *(_BYTE *)(v9 + 104) )
    {
      sub_1E5DCFE9190(a2, "schannel: server indicated shutdown in a prior call");
      goto LABEL_60;
    }
    if ( !a4 || *(_BYTE *)(v9 + 105) )
      goto LABEL_25;
    v12 = *(_QWORD *)(v9 + 56);
    v13 = *(_QWORD *)(v9 + 40) - v12;
    if ( v13 < 0x400 || *(_QWORD *)(v9 + 40) < v10 )
    {
      v14 = v12 + 1024;
      if ( v12 + 1024 < v10 )
        v14 = a4 + 1024;
      v15 = off_1E5DD2F6DA8(*(LPVOID *)(v9 + 72), v14);
      if ( !v15 )
      {
        *a5 = 27;
        sub_1E5DCFE90A0(a2, "schannel: unable to re-allocate memory");
        goto LABEL_61;
      }
      v12 = *(_QWORD *)(v9 + 56);
      *(_QWORD *)(v9 + 40) = v14;
      v13 = v14 - v12;
      *(_QWORD *)(v9 + 72) = v15;
    }
    v16 = sub_1E5DD002540(*(_QWORD *)(v37 + 8), a2, v12 + *(_QWORD *)(v9 + 72), v13, a5);
    v17 = *a5;
    if ( *a5 )
    {
      if ( v17 != 81 )
      {
        if ( v17 == 56 )
          sub_1E5DCFE9190(a2, "schannel: recv returned CURLE_RECV_ERROR");
        else
          sub_1E5DCFE9190(a2, "schannel: recv returned error %d", v17);
      }
    }
    else if ( v16 )
    {
      if ( v16 > 0 )
      {
        *(_QWORD *)(v9 + 56) += v16;
        *(_BYTE *)(v9 + 88) = 0;
      }
    }
    else
    {
      *(_BYTE *)(v9 + 105) = 1;
    }
LABEL_25:
    while ( 1 )
    {
      v18 = *(_QWORD *)(v9 + 56);
      if ( !v18 || v8 || a4 && *(_QWORD *)(v9 + 64) >= a4 && !*(_BYTE *)(v9 + 105) )
        break;
      v19 = sub_1E5DCFE84E0(v18);
      v20 = *(_QWORD *)(v9 + 72);
      v41[0] = v19;
      v41[1] = 1;
      v40 = v41;
      v42 = v20;
      v43 = 0;
      v44 = nullptr;
      v45 = 0;
      v46 = 0;
      v47 = 0;
      v48 = 0;
      v39[0] = 0;
      v39[1] = 4;
      v21 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, _QWORD))(qword_1E5DD3E4128 + 208))(
              *(_QWORD *)(v9 + 8),
              v39,
              0,
              0);
      v8 = v21;
      if ( v21 && v21 != 590625 && v21 != 590615 )
      {
        if ( v21 == -2146893032 )
        {
          *(_BYTE *)(v9 + 88) = 1;
          if ( !*a5 )
            *a5 = 81;
        }
        else
        {
          v31 = (const char *)sub_1E5DD011F70(v21);
          sub_1E5DCFE90A0(a2, "schannel: failed to read data from server: %s", v31);
          *a5 = 56;
        }
        break;
      }
      if ( HIDWORD(v43) == 1 )
      {
        v22 = v43;
        v23 = 1024;
        v24 = *(_QWORD *)(v9 + 64);
        if ( (unsigned int)v43 > 0x400 )
          v23 = (unsigned int)v43;
        if ( *(_QWORD *)(v9 + 48) - v24 < v23 || *(_QWORD *)(v9 + 48) < a4 )
        {
          v25 = v24 + v23;
          if ( v24 + v23 < a4 )
            v25 = a4;
          v26 = off_1E5DD2F6DA8(*(LPVOID *)(v9 + 80), v25);
          if ( !v26 )
          {
            *a5 = 27;
            sub_1E5DCFE90A0(a2, "schannel: unable to re-allocate memory");
            break;
          }
          *(_QWORD *)(v9 + 80) = v26;
          *(_QWORD *)(v9 + 48) = v25;
          v22 = v43;
        }
        v27 = v22;
        if ( v22 )
        {
          memmove((void *)(*(_QWORD *)(v9 + 64) + *(_QWORD *)(v9 + 80)), v44, v22);
          *(_QWORD *)(v9 + 64) += v27;
        }
      }
      if ( HIDWORD(v47) == 5 && (_DWORD)v47 )
      {
        v28 = *(_QWORD *)(v9 + 56);
        if ( v28 > (unsigned int)v47 )
        {
          memmove(
            *(void **)(v9 + 72),
            (const void *)(v28 + *(_QWORD *)(v9 + 72) - (unsigned int)v47),
            (unsigned int)v47);
          *(_QWORD *)(v9 + 56) = (unsigned int)v47;
        }
      }
      else
      {
        *(_QWORD *)(v9 + 56) = 0;
      }
      if ( v8 == 590625 )
      {
        sub_1E5DCFE9190(a2, "schannel: remote party requests renegotiation");
        if ( *a5 && *a5 != 81 )
        {
          sub_1E5DCFE9190(a2, "schannel: cannot renegotiate, an error is pending");
          break;
        }
        sub_1E5DCFE9190(a2, "schannel: renegotiating SSL/TLS connection");
        v29 = v37;
        *(_DWORD *)(v5 + 184) = 2;
        *(_DWORD *)(v5 + 188) = 1;
        *(_DWORD *)(v5 + 196) = 2;
        *(_BYTE *)(v9 + 106) = 1;
        *a5 = sub_1E5DD00F9B0(v29, a2, 0, v36);
        *(_BYTE *)(v9 + 106) = 0;
        if ( *a5 )
        {
          sub_1E5DCFE9190(a2, "schannel: renegotiation failed");
          break;
        }
        v8 = 0;
        sub_1E5DCFE9190(a2, "schannel: SSL/TLS connection renegotiated");
      }
      else if ( v8 == 590615 )
      {
        v30 = *(_BYTE *)(v9 + 105) == 0;
        *(_BYTE *)(v9 + 104) = 1;
        if ( v30 )
          *(_BYTE *)(v9 + 105) = 1;
        if ( *a5 == 56 )
          *a5 = 0;
        sub_1E5DCFE9190(a2, "schannel: server close notification received (close_notify)");
        break;
      }
    }
LABEL_60:
    if ( !a4 )
      goto LABEL_75;
  }
LABEL_61:
  if ( !*(_QWORD *)(v9 + 64) && *(_BYTE *)(v9 + 105) && !*(_BYTE *)(v9 + 104) )
  {
    if ( !(unsigned __int8)sub_1E5DD016060(5, 0, 0, 2, 2) || v8 )
    {
      *a5 = 56;
      sub_1E5DCFE90A0(a2, "schannel: server closed abruptly (missing close_notify)");
    }
    else
    {
      *(_BYTE *)(v9 + 104) = 1;
    }
  }
LABEL_75:
  v32 = *a5;
  if ( *a5 && v32 != 81 )
    *(_DWORD *)(v9 + 100) = v32;
  v33 = *(_QWORD *)(v9 + 64);
  if ( a4 < v33 )
    v33 = a4;
  if ( v33 )
  {
    memmove(v38, *(const void **)(v9 + 80), v33);
    memmove(*(void **)(v9 + 80), (const void *)(*(_QWORD *)(v9 + 80) + v33), *(_QWORD *)(v9 + 64) - v33);
    *(_QWORD *)(v9 + 64) -= v33;
    *a5 = 0;
    return v33;
  }
  else
  {
    v35 = *a5;
    if ( !*a5 && !*(_BYTE *)(v9 + 105) )
    {
      *a5 = 81;
      v35 = 81;
    }
    if ( !a4 )
    {
      *a5 = 0;
      v35 = 0;
    }
    return -(__int64)(v35 != 0);
  }
}

