// RVA 0x40e490  size 791 B  kind function
// class -
// symbol sub_1E5DD00E490  category unclassified
// body is Hex-Rays output, unmodified: 0040e490.c
// RVA 0x40E490  EA 0x1E5DD00E490  size 791
// name sub_1E5DD00E490
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00E490(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v4; // r15
  __int64 result; // rax
  __int64 *v9; // rbx
  __int64 v10; // rcx
  DWORD v11; // eax
  const char *v12; // rax
  char v13; // cl
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // r12
  const char *v19; // rax
  __int64 v20; // rax
  unsigned int v21; // [rsp+60h] [rbp-A0h] BYREF
  int v22; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  _DWORD v25[2]; // [rsp+78h] [rbp-88h] BYREF
  int *v26; // [rsp+80h] [rbp-80h]
  _DWORD v27[2]; // [rsp+88h] [rbp-78h] BYREF
  _DWORD *v28; // [rsp+90h] [rbp-70h]
  _DWORD v29[2]; // [rsp+98h] [rbp-68h] BYREF
  __int64 *v30; // [rsp+A0h] [rbp-60h]
  _BYTE v31[1024]; // [rsp+B0h] [rbp-50h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  result = 0;
  v9 = *(__int64 **)(v4 + 64);
  v21 = 0;
  if ( *(_BYTE *)(a1 + 37) )
  {
    *a4 = 1;
    return result;
  }
  *a4 = 0;
  if ( v9[1] )
  {
    sub_1E5DCFE9190(
      a2,
      "schannel: shutting down SSL/TLS connection with %s port %d",
      *(const char **)(v4 + 8),
      *(_DWORD *)(v4 + 44));
    result = v21;
  }
  v10 = v9[1];
  if ( !v10 || *(_BYTE *)(a1 + 37) )
    goto LABEL_34;
  if ( !*v9 )
    goto LABEL_35;
  if ( *((_BYTE *)v9 + 109) )
  {
LABEL_27:
    if ( *v9 && v9[1] && !*((_BYTE *)v9 + 104) && !*((_BYTE *)v9 + 105) )
    {
      v20 = sub_1E5DD00DEC0(a1, a2, v31, 0x400u, (int *)&v21);
      if ( v20 <= 0 )
      {
        if ( !v20 )
        {
          *((_BYTE *)v9 + 105) = 1;
          result = v21;
LABEL_34:
          *a4 = 1;
          goto LABEL_35;
        }
        if ( v21 != 81 )
        {
          sub_1E5DCFE91E0(a2, a1, (__int64)"SSL shutdown, error %d", v21);
          result = 56;
          goto LABEL_12;
        }
        *(_DWORD *)(v4 + 196) = 1;
      }
      result = v21;
    }
LABEL_35:
    if ( (_DWORD)result )
      goto LABEL_12;
    goto LABEL_36;
  }
  v22 = 1;
  v26 = &v22;
  v25[0] = 4;
  v28 = v25;
  v25[1] = 2;
  v27[0] = 0;
  v27[1] = 1;
  v11 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(qword_1E5DD3E4128 + 80))(v10, v27);
  if ( v11 )
  {
    v12 = (const char *)sub_1E5DD011F70(v11);
    sub_1E5DCFE90A0(a2, "schannel: ApplyControlToken failure: %s", v12);
LABEL_11:
    result = 55;
    goto LABEL_12;
  }
  v14 = v9[1];
  v15 = *v9;
  v16 = *((unsigned int *)v9 + 23);
  v30 = &v23;
  v23 = 0;
  v24 = 0;
  v29[0] = 0;
  v29[1] = 1;
  v17 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, _DWORD, _DWORD, _QWORD, _DWORD, __int64, _DWORD *, __int64 *, __int64))(qword_1E5DD3E4128 + 48))(
          v15,
          v14,
          *(_QWORD *)(v15 + 24),
          v16,
          0,
          0,
          0,
          0,
          v14,
          v29,
          v9 + 12,
          v14 + 16);
  if ( v17 && v17 != 590615 )
  {
    result = v21;
    goto LABEL_27;
  }
  v18 = sub_1E5DD002560(*(_QWORD *)(a1 + 8), a2, v24, (unsigned int)v23, 0, &v21);
  (*(void (__fastcall **)(__int64))(qword_1E5DD3E4128 + 128))(v24);
  if ( !v21 )
  {
    if ( v18 < (unsigned int)v23 )
    {
      v19 = (const char *)sub_1E5DD0128D0(0);
      sub_1E5DCFE90A0(a2, "schannel: failed to send close msg: %s (bytes written: %zd)", v19, v18);
      goto LABEL_11;
    }
    *((_BYTE *)v9 + 109) = 1;
    result = v21;
    goto LABEL_26;
  }
  if ( v21 != 81 )
  {
    if ( !*((_BYTE *)v9 + 105) )
    {
      sub_1E5DCFE90A0(a2, "schannel: error sending close msg: %d", v21);
      goto LABEL_11;
    }
    result = 0;
    v21 = 0;
LABEL_26:
    *a4 = 1;
    goto LABEL_27;
  }
  *(_DWORD *)(v4 + 196) = 2;
  result = 0;
LABEL_36:
  if ( !*a4 )
  {
    v13 = 0;
    goto LABEL_13;
  }
LABEL_12:
  v13 = 1;
LABEL_13:
  *(_BYTE *)(a1 + 37) = v13;
  return result;
}

