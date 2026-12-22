// RVA 0x4ff270  size 1079 B  kind function
// class -
// symbol sub_1E5DD0FF270  category unclassified
// body is Hex-Rays output, unmodified: 004ff270.c
// RVA 0x4FF270  EA 0x1E5DD0FF270  size 1079
// name sub_1E5DD0FF270
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FF270(_QWORD *a1, char *a2, size_t a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 result; // rax
  __int64 v12; // r12
  char *v13; // r14
  void *v14; // rax
  unsigned int v15; // edi
  __int64 v16; // rdi
  unsigned int v17; // eax
  void *v18; // rax
  __int64 v19; // rdi
  int v20; // r14d
  __int64 v21; // r13
  void *v22; // rax
  void *v23; // r12
  int v24; // r14d
  void *v25; // rax
  void *v26; // rax
  __int128 v27; // [rsp+40h] [rbp-40h] BYREF
  __int64 v28; // [rsp+50h] [rbp-30h] BYREF
  __int64 v29; // [rsp+58h] [rbp-28h]
  char v30; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v31; // [rsp+C8h] [rbp+48h]

  v31 = a4;
  if ( !a3 )
    return 4294951680LL;
  sub_1E5DD101F30(&v28);
  v12 = a5;
  v13 = &a2[a3];
  if ( !a2[a3 - 1] )
  {
    result = sub_1E5DD11F2B0(
               (unsigned int)&v28,
               (unsigned int)"-----BEGIN RSA PRIVATE KEY-----",
               (unsigned int)"-----END RSA PRIVATE KEY-----",
               (_DWORD)a2,
               a4,
               a5,
               (__int64)&v30);
    switch ( (_DWORD)result )
    {
      case 0:
        v14 = sub_1E5DD0FEBE0(1);
        v15 = sub_1E5DD0FEC20(a1, (__int64)v14);
        if ( v15 )
          goto LABEL_30;
        v27 = *(_OWORD *)a1;
        if ( (unsigned int)sub_1E5DD0FEBC0((unsigned int **)&v27) == 1 )
          v16 = *((_QWORD *)&v27 + 1);
        else
          v16 = 0;
        v17 = sub_1E5DD11AF20(v16, v28, v29);
LABEL_29:
        v15 = v17;
        if ( !v17 )
        {
LABEL_31:
          sub_1E5DD11F270(&v28);
          return v15;
        }
LABEL_30:
        sub_1E5DD0FEB40(a1);
        goto LABEL_31;
      case 0xFFFFEC80:
        return 4294952064LL;
      case 0xFFFFED00:
        return 4294951936LL;
    }
    if ( (_DWORD)result != -4224 )
      return result;
    v13 = &a2[a3];
    if ( !a2[a3 - 1] )
    {
      result = sub_1E5DD11F2B0(
                 (unsigned int)&v28,
                 (unsigned int)"-----BEGIN EC PRIVATE KEY-----",
                 (unsigned int)"-----END EC PRIVATE KEY-----",
                 (_DWORD)a2,
                 a4,
                 v12,
                 (__int64)&v30);
      if ( !(_DWORD)result )
      {
        v18 = sub_1E5DD0FEBE0(2);
        v15 = sub_1E5DD0FEC20(a1, (__int64)v18);
        if ( v15 )
          goto LABEL_30;
        v17 = sub_1E5DD100160((_DWORD)a1, v28, v29, a6, a7);
        goto LABEL_29;
      }
      if ( (_DWORD)result != -4992 )
      {
        if ( (_DWORD)result != -4864 )
        {
          if ( (_DWORD)result != -4224 )
            return result;
          v13 = &a2[a3];
          goto LABEL_21;
        }
        return 4294951936LL;
      }
      return 4294952064LL;
    }
  }
LABEL_21:
  v19 = 0;
  if ( *(v13 - 1) )
    goto LABEL_26;
  result = sub_1E5DD11F2B0(
             (unsigned int)&v28,
             (unsigned int)"-----BEGIN PRIVATE KEY-----",
             (unsigned int)"-----END PRIVATE KEY-----",
             (_DWORD)a2,
             0,
             0,
             (__int64)&v30);
  if ( !(_DWORD)result )
  {
    v17 = sub_1E5DD0FFE60((_DWORD)a1, v28, v29, a6, a7);
    goto LABEL_29;
  }
  if ( (_DWORD)result != -4224 )
    return result;
  if ( *(v13 - 1) )
  {
LABEL_26:
    v20 = -4224;
    goto LABEL_33;
  }
  result = sub_1E5DD11F2B0(
             (unsigned int)&v28,
             (unsigned int)"-----BEGIN ENCRYPTED PRIVATE KEY-----",
             (unsigned int)"-----END ENCRYPTED PRIVATE KEY-----",
             (_DWORD)a2,
             0,
             0,
             (__int64)&v30);
  v20 = result;
  if ( !(_DWORD)result )
  {
    v17 = sub_1E5DD0FF6B0((_DWORD)a1, v28, v29, a4, v12, a6, a7);
    goto LABEL_29;
  }
  if ( (_DWORD)result == -4224 )
  {
LABEL_33:
    v21 = a7;
    if ( v12 )
    {
      v22 = (void *)sub_1E5DD0C5850(1);
      v23 = v22;
      if ( !v22 )
        return 4294951040LL;
      memmove(v22, a2, a3);
      v20 = sub_1E5DD0FF6B0((_DWORD)a1, (_DWORD)v23, a3, v31, a5, a6, v21);
      sub_1E5DD1016D0(v23);
      if ( !v20 )
        return 0;
    }
    sub_1E5DD0FEB40(a1);
    sub_1E5DD0F7F70(a1);
    if ( v20 != -15232 )
    {
      v24 = a6;
      if ( (unsigned int)sub_1E5DD0FFE60((_DWORD)a1, (_DWORD)a2, a3, a6, v21) )
      {
        sub_1E5DD0FEB40(a1);
        sub_1E5DD0F7F70(a1);
        v25 = sub_1E5DD0FEBE0(1);
        if ( (unsigned int)sub_1E5DD0FEC20(a1, (__int64)v25) )
          goto LABEL_43;
        v27 = *(_OWORD *)a1;
        if ( (unsigned int)sub_1E5DD0FEBC0((unsigned int **)&v27) == 1 )
          v19 = *((_QWORD *)&v27 + 1);
        if ( (unsigned int)sub_1E5DD11AF20(v19, a2, a3) )
        {
LABEL_43:
          sub_1E5DD0FEB40(a1);
          sub_1E5DD0F7F70(a1);
          v26 = sub_1E5DD0FEBE0(2);
          if ( (unsigned int)sub_1E5DD0FEC20(a1, (__int64)v26)
            || (unsigned int)sub_1E5DD100160((_DWORD)a1, (_DWORD)a2, a3, v24, v21) )
          {
            sub_1E5DD0FEB40(a1);
            return 4294951680LL;
          }
        }
      }
      return 0;
    }
    return 4294952064LL;
  }
  return result;
}

