// RVA 0x2f420  size 726 B  kind function
// class -
// symbol sub_1E5DCC2F420  category lua-gmod
// body is Hex-Rays output, unmodified: 0002f420.c
// RVA 0x2F420  EA 0x1E5DCC2F420  size 726
// name sub_1E5DCC2F420
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC2F420(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  int v6; // eax
  __int64 v7; // rbx
  __int64 *v8; // rcx
  char v9; // al
  int v10; // eax
  char v11; // al
  __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned int v14; // eax
  unsigned int v15; // eax
  _DWORD v17[4]; // [rsp+20h] [rbp-49h] BYREF
  __int64 v18; // [rsp+30h] [rbp-39h]
  __int64 v19; // [rsp+38h] [rbp-31h]
  __int128 v20; // [rsp+48h] [rbp-21h] BYREF
  __int64 v21; // [rsp+58h] [rbp-11h]
  __int64 v22; // [rsp+60h] [rbp-9h]
  __int128 v23; // [rsp+68h] [rbp-1h] BYREF
  __int64 v24; // [rsp+78h] [rbp+Fh]
  __int64 v25; // [rsp+80h] [rbp+17h]
  __int128 v26; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v27; // [rsp+98h] [rbp+2Fh]
  __int64 v28; // [rsp+A0h] [rbp+37h]

  if ( a2 )
  {
    v17[3] = 0;
    v18 = 11;
    v19 = 15;
    strcpy((char *)v17, "GetNWString");
    v20 = 0;
    v21 = 6;
    v22 = 15;
    strcpy((char *)&v20, "Entity");
    v4 = sub_1E5DCC93D30(&v20, v17);
    v23 = 0;
    v24 = 6;
    v25 = 15;
    strcpy((char *)&v23, "Entity");
    v26 = 0;
    v27 = 6;
    v28 = 15;
    strcpy((char *)&v26, "GLOBAL");
    v5 = sub_1E5DCC93C00(&v26, &v23);
    if ( v4 && v5 )
    {
      (*(void (__fastcall **)(__int64 *, __int64))(*a2 + 256))(a2, v5);
      (*(void (__fastcall **)(__int64 *))(*a2 + 240))(a2);
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(*a2 + 88))(a2, 1, 1, 0);
      v7 = *a2;
      v8 = a2;
      if ( !v6 )
      {
        v9 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v7 + 312))(a2, 0xFFFFFFFFLL, 0);
        v7 = *a2;
        v8 = a2;
        if ( !v9 )
        {
          (*(void (__fastcall **)(__int64 *, __int64))(v7 + 256))(a2, v4);
          (*(void (__fastcall **)(__int64 *, __int64))(*a2 + 8))(a2, 4294967294LL);
          (*(void (__fastcall **)(__int64 *, const char *, _QWORD))(*a2 + 232))(a2, "usergroup", 0);
          (*(void (__fastcall **)(__int64 *, __int64 *, _QWORD))(*a2 + 232))(a2, &qword_1E5DD243FA0, 0);
          v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(*a2 + 88))(a2, 3, 1, 0);
          v7 = *a2;
          v8 = a2;
          if ( !v10 )
          {
            v11 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v7 + 312))(a2, 0xFFFFFFFFLL, 4);
            v7 = *a2;
            v8 = a2;
            if ( v11 )
            {
              v12 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v7 + 184))(a2, 0xFFFFFFFFLL, 0);
              v13 = *a2;
              v14 = (*(__int64 (__fastcall **)(__int64 *))*a2)(a2);
              (*(void (__fastcall **)(__int64 *, _QWORD))(v13 + 16))(a2, v14);
              sub_1E5DCC0CA20(a1, v12);
              return a1;
            }
          }
        }
      }
      v15 = (*(__int64 (__fastcall **)(__int64 *))v7)(v8);
      (*(void (__fastcall **)(__int64 *, _QWORD))(v7 + 16))(a2, v15);
    }
    *(_OWORD *)a1 = 0;
    *(_QWORD *)(a1 + 16) = 7;
    *(_QWORD *)(a1 + 24) = 15;
    *(_DWORD *)a1 = 1852534389;
    *(_WORD *)(a1 + 4) = 30575;
    *(_WORD *)(a1 + 6) = 110;
    return a1;
  }
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 7;
  *(_QWORD *)(a1 + 24) = 15;
  *(_DWORD *)a1 = 1852534389;
  *(_WORD *)(a1 + 4) = 30575;
  *(_BYTE *)(a1 + 6) = 110;
  *(_BYTE *)(a1 + 7) = 0;
  return a1;
}

