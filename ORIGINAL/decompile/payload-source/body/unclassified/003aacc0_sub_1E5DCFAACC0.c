// RVA 0x3aacc0  size 610 B  kind function
// class -
// symbol sub_1E5DCFAACC0  category unclassified
// body is Hex-Rays output, unmodified: 003aacc0.c
// RVA 0x3AACC0  EA 0x1E5DCFAACC0  size 610
// name sub_1E5DCFAACC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFAACC0(__int64 a1, __int64 *a2, __int64 a3, int a4)
{
  void (__fastcall *v4)(__int64 *); // rax
  unsigned __int64 v6; // r14
  _BYTE *v8; // rdi
  __int64 v9; // rsi
  _BYTE *v10; // rdi
  void (__fastcall *v11)(__int64 *); // rax
  const void *v12; // rbp
  unsigned int v13; // esi
  _QWORD *v14; // rdi
  const void *v15; // rdx
  int v16; // edx
  __int64 result; // rax
  __int64 v18; // rax
  _BYTE v19[16]; // [rsp+30h] [rbp-48h] BYREF
  int v20; // [rsp+40h] [rbp-38h]
  __int64 v21; // [rsp+88h] [rbp+10h] BYREF

  v4 = (void (__fastcall *)(__int64 *))a2[7];
  v6 = a3 + a4;
  *a2 = a3;
  a2[2] = v6;
  *((_DWORD *)a2 + 6) = 0;
  v4(a2);
  v8 = (_BYTE *)*a2;
  if ( *a2 >= v6 )
    return *((unsigned int *)a2 + 6);
  while ( *v8 == 70 && (unsigned __int64)(v8 + 25) < v6 && !(unsigned int)sub_1E5DD16BE50(v8, "FontDirectory", 13) )
  {
    ((void (__fastcall *)(__int64 *))a2[8])(a2);
    ((void (__fastcall *)(__int64 *))a2[7])(a2);
    v9 = *a2;
    v10 = (_BYTE *)*a2;
    if ( *a2 < v6 )
    {
      while ( *v10 != 107 || (unsigned __int64)(v10 + 5) >= v6 || (unsigned int)sub_1E5DD16BE50(v10, "known", 5) )
      {
        ((void (__fastcall *)(__int64 *))a2[8])(a2);
        if ( *((_DWORD *)a2 + 6) )
          return *((unsigned int *)a2 + 6);
        ((void (__fastcall *)(__int64 *))a2[7])(a2);
        v10 = (_BYTE *)*a2;
        if ( *a2 >= v6 )
        {
          *a2 = v9;
          goto LABEL_41;
        }
      }
    }
    if ( (unsigned __int64)v10 < v6 )
    {
      ((void (__fastcall *)(__int64 *))a2[8])(a2);
      ((void (__fastcall *)(__int64 *, _BYTE *))a2[14])(a2, v19);
      if ( v20 == 3 )
        v9 = *a2;
    }
    *a2 = v9;
LABEL_41:
    ((void (__fastcall *)(__int64 *))a2[7])(a2);
    v8 = (_BYTE *)*a2;
    if ( *a2 >= v6 )
      return *((unsigned int *)a2 + 6);
  }
  if ( *v8 != 47 || (unsigned __int64)(v8 + 2) >= v6 )
  {
    ((void (__fastcall *)(__int64 *))a2[8])(a2);
    if ( !*((_DWORD *)a2 + 6) )
      goto LABEL_41;
    return *((unsigned int *)a2 + 6);
  }
  v11 = (void (__fastcall *)(__int64 *))a2[8];
  v12 = v8 + 1;
  *a2 = (__int64)(v8 + 1);
  v11(a2);
  if ( *((_DWORD *)a2 + 6) )
    return *((unsigned int *)a2 + 6);
  v13 = *(_DWORD *)a2 - (_DWORD)v8 - 1;
  if ( (unsigned int)(*(_DWORD *)a2 - (_DWORD)v8 - 2) > 0x14 || *a2 >= v6 )
    goto LABEL_41;
  v14 = &unk_1E5DD19B130;
  while ( 1 )
  {
    v15 = (const void *)v14[1];
    if ( v15 )
      break;
LABEL_26:
    if ( !*(_DWORD *)v14 )
      goto LABEL_41;
  }
  if ( *(_DWORD *)v14 != v13 || memcmp(v12, v15, v13) )
  {
    v14 += 7;
    goto LABEL_26;
  }
  v16 = *((_DWORD *)v14 + 5);
  if ( v16 == 11 )
  {
    ((void (__fastcall *)(__int64, __int64 *))v14[3])(a1, a2);
    result = *((unsigned int *)a2 + 6);
  }
  else
  {
    if ( *((_DWORD *)v14 + 4) == 3 )
    {
      v18 = 272;
    }
    else if ( *((_DWORD *)v14 + 4) == 6 )
    {
      v18 = 636;
    }
    else
    {
      v18 = 216;
    }
    v21 = a1 + v18;
    if ( (unsigned int)(v16 - 9) <= 1 )
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD *, __int64 *, _QWORD, _QWORD))a2[17])(a2, v14, &v21, 0, 0);
    else
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD *, __int64 *, _QWORD, _QWORD))a2[16])(a2, v14, &v21, 0, 0);
  }
  *((_DWORD *)a2 + 6) = result;
  if ( !(_DWORD)result )
    goto LABEL_41;
  return result;
}

