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
  _BYTE *v12; // rbp
  __int64 v13; // r9
  unsigned int v14; // esi
  _QWORD *v15; // rdi
  __int64 v16; // rdx
  int v17; // edx
  __int64 result; // rax
  __int64 v19; // rax
  _BYTE v20[16]; // [rsp+30h] [rbp-48h] BYREF
  int v21; // [rsp+40h] [rbp-38h]
  __int64 v22; // [rsp+88h] [rbp+10h] BYREF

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
      ((void (__fastcall *)(__int64 *, _BYTE *))a2[14])(a2, v20);
      if ( v21 == 3 )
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
  v14 = *(_DWORD *)a2 - (_DWORD)v8 - 1;
  if ( (unsigned int)(*(_DWORD *)a2 - (_DWORD)v8 - 2) > 0x14 || *a2 >= v6 )
    goto LABEL_41;
  v15 = &unk_1E5DD19B130;
  while ( 1 )
  {
    v16 = v15[1];
    if ( v16 )
      break;
LABEL_26:
    if ( !*(_DWORD *)v15 )
      goto LABEL_41;
  }
  if ( *(_DWORD *)v15 != v14 || (unsigned int)sub_1E5DD16BBF0(v12, v16, v14, v13) )
  {
    v15 += 7;
    goto LABEL_26;
  }
  v17 = *((_DWORD *)v15 + 5);
  if ( v17 == 11 )
  {
    ((void (__fastcall *)(__int64, __int64 *))v15[3])(a1, a2);
    result = *((unsigned int *)a2 + 6);
  }
  else
  {
    if ( *((_DWORD *)v15 + 4) == 3 )
    {
      v19 = 272;
    }
    else if ( *((_DWORD *)v15 + 4) == 6 )
    {
      v19 = 636;
    }
    else
    {
      v19 = 216;
    }
    v22 = a1 + v19;
    if ( (unsigned int)(v17 - 9) <= 1 )
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD *, __int64 *, _QWORD, _QWORD))a2[17])(a2, v15, &v22, 0, 0);
    else
      result = ((__int64 (__fastcall *)(__int64 *, _QWORD *, __int64 *, _QWORD, _QWORD))a2[16])(a2, v15, &v22, 0, 0);
  }
  *((_DWORD *)a2 + 6) = result;
  if ( !(_DWORD)result )
    goto LABEL_41;
  return result;
}

