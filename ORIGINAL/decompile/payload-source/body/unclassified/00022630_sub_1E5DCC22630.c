// RVA 0x22630  size 665 B  kind function
// class -
// symbol sub_1E5DCC22630  category unclassified
// body is Hex-Rays output, unmodified: 00022630.c
// RVA 0x22630  EA 0x1E5DCC22630  size 665
// name sub_1E5DCC22630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC22630(__int64 a1, char *a2, _QWORD *a3)
{
  char *v3; // rbx
  char v6; // cl
  __int64 v7; // rdx
  unsigned int v8; // eax
  int v9; // ecx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  _BYTE *v13; // rbx
  char *v14; // rax
  _QWORD *v15; // r14
  char *v16; // rax
  char *v17; // rax
  _DWORD v19[3]; // [rsp+20h] [rbp-39h] BYREF
  __int16 v20; // [rsp+2Ch] [rbp-2Dh]
  int v21; // [rsp+2Eh] [rbp-2Bh]
  char v22; // [rsp+32h] [rbp-27h]
  __int128 v23; // [rsp+38h] [rbp-21h] BYREF
  void (__fastcall *v24)(_QWORD *, _QWORD *, _QWORD); // [rsp+48h] [rbp-11h]
  _QWORD v25[3]; // [rsp+50h] [rbp-9h] BYREF
  char v26; // [rsp+68h] [rbp+Fh]
  __int16 v27; // [rsp+69h] [rbp+10h]
  _QWORD v28[2]; // [rsp+70h] [rbp+17h] BYREF
  __int128 v29; // [rsp+80h] [rbp+27h] BYREF
  void (__fastcall *v30)(_QWORD, _QWORD, _QWORD); // [rsp+90h] [rbp+37h]
  __int64 v31; // [rsp+C0h] [rbp+67h] BYREF

  v3 = (char *)(a1 + 1);
  if ( (char *)(a1 + 1) == a2 )
    goto LABEL_36;
  v6 = *v3;
  if ( *v3 != 125 )
  {
    if ( v6 == 123 )
    {
      sub_1E5DCC228D0(a3, v3, v3 + 1);
      return v3 + 1;
    }
    if ( v6 == 58 )
    {
      v11 = a3[3];
      if ( v11 < 0 )
LABEL_39:
        sub_1E5DCC17520((__int64)"Can not switch from manual to automatic indexing");
      v12 = v11 + 1;
LABEL_23:
      a3[3] = v12;
      if ( *v3 == 125 )
      {
        sub_1E5DCC22EC0(a3, v11, v3);
        return v3 + 1;
      }
      if ( *v3 != 58 )
        sub_1E5DCC17520((__int64)"Missing '}' in format string.");
      v13 = v3 + 1;
      v14 = (char *)*a3;
      *a3 = v13;
      v15 = a3 + 4;
      a3[1] += v14 - v13;
      sub_1E5DCC239B0(&v23, a3 + 4, v11);
      if ( (_BYTE)v23 == 13 )
      {
        v24(a3, v15, *((_QWORD *)&v23 + 1));
        v3 = (char *)*a3;
        v16 = (char *)*a3;
        if ( (char *)*a3 == a2 )
          goto LABEL_35;
      }
      else
      {
        v19[0] = 0;
        v22 = 0;
        v19[1] = -1;
        v25[0] = v19;
        v19[2] = 0;
        v20 = 0;
        v21 = 8193;
        v25[1] = a3;
        v25[2] = v15;
        v26 = v23;
        v27 = 0;
        v17 = (char *)sub_1E5DCC23B40(v13, a2, v25);
        v3 = v17;
        if ( v17 == a2 || *v17 != 125 )
          sub_1E5DCC17520((__int64)"Missing '}' in format string.");
        v28[0] = v15;
        v29 = v23;
        v28[1] = v19;
        v30 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))v24;
        sub_1E5DCC229E0(&v29, &v31, v28);
        *v15 = v31;
        v16 = v3;
      }
      if ( *v16 == 125 )
        return v3 + 1;
LABEL_35:
      sub_1E5DCC17520((__int64)"Unknown format specifier.");
    }
    if ( (unsigned __int8)(v6 - 48) <= 9u )
    {
      v8 = 0;
      if ( v6 == 48 )
      {
        ++v3;
      }
      else
      {
        do
        {
          if ( v8 > 0xCCCCCCC )
            goto LABEL_38;
          v9 = 5 * v8;
          v10 = *v3++;
          v8 = v10 + 2 * v9 - 48;
        }
        while ( v3 != a2 && *v3 >= 48 && *v3 <= 57 );
        if ( v8 > 0x7FFFFFFF )
LABEL_38:
          sub_1E5DCC17520((__int64)"Number is too big");
      }
      if ( v3 != a2 && (*v3 == 125 || *v3 == 58) )
      {
        if ( (__int64)a3[3] > 0 )
          sub_1E5DCC17520((__int64)"Can not switch from automatic to manual indexing");
        v11 = v8;
        v12 = -1;
        goto LABEL_23;
      }
    }
LABEL_36:
    sub_1E5DCC17520((__int64)"Invalid format string.");
  }
  v7 = a3[3];
  if ( v7 < 0 )
    goto LABEL_39;
  a3[3] = v7 + 1;
  sub_1E5DCC22EC0(a3, v7, v3);
  return v3 + 1;
}

