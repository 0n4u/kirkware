// RVA 0x3ca800  size 522 B  kind function
// class -
// symbol sub_1E5DCFCA800  category unclassified
// body is Hex-Rays output, unmodified: 003ca800.c
// RVA 0x3CA800  EA 0x1E5DCFCA800  size 522
// name sub_1E5DCFCA800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFCA800(_QWORD *a1, char a2, unsigned int a3, __int16 *a4, _WORD *a5)
{
  __int64 v5; // r15
  __int64 v8; // rdi
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  _WORD *v13; // rbp
  int v14; // edx
  unsigned int v15; // eax
  unsigned int v16; // r13d
  int v17; // r12d
  __int64 v18; // rdx
  __int16 v19; // ax
  bool v20; // zf
  __int64 result; // rax
  void (__fastcall *v22)(_QWORD *, _QWORD, int *); // rax
  void (__fastcall *v23)(_QWORD *, _QWORD, _DWORD *); // rax
  int v24; // eax
  __int64 v25; // rdx
  __int16 v26; // ax
  __int64 v27; // rdx
  int v28; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v29[3]; // [rsp+24h] [rbp-44h] BYREF
  int v30; // [rsp+70h] [rbp+8h] BYREF
  char v31; // [rsp+78h] [rbp+10h]

  v31 = a2;
  v5 = a1[93];
  v8 = a1[20];
  if ( a2 )
  {
    v10 = 1236;
    v11 = 1084;
    v12 = 442;
  }
  else
  {
    v10 = 1232;
    v11 = 1080;
    v12 = 346;
  }
  v13 = a5;
  v14 = *(_DWORD *)((char *)a1 + v10);
  v15 = *(unsigned __int16 *)((char *)a1 + v12);
  v16 = v14 + *(_DWORD *)((char *)a1 + v11);
  if ( !(_WORD)v15 )
    goto LABEL_10;
  v17 = *(unsigned __int16 *)((char *)a1 + v12);
  if ( a3 >= v15 )
  {
    v24 = v14 + 4 * v15;
    v25 = (unsigned int)(v24 - 4);
    v29[0] = v24;
    if ( (int)v25 + 2 > v16 )
      goto LABEL_10;
    v30 = sub_1E5DCF7AAD0(v8, v25);
    if ( v30 )
      goto LABEL_10;
    v26 = sub_1E5DCF7A940(v8, &v30);
    v20 = v30 == 0;
    *v13 = v26;
    if ( !v20 )
      goto LABEL_10;
    v27 = v29[0] + 2 * (a3 - v17);
    if ( (int)v27 + 2 > v16 || (v30 = sub_1E5DCF7AAD0(v8, v27)) != 0 )
    {
      result = 0;
      *a4 = 0;
    }
    else
    {
      result = sub_1E5DCF7A940(v8, &v30);
      *a4 = result;
    }
  }
  else
  {
    v18 = v14 + 4 * a3;
    if ( (int)v18 + 4 > v16
      || (v30 = sub_1E5DCF7AAD0(v8, v18)) != 0
      || (v19 = sub_1E5DCF7A940(v8, &v30), v20 = v30 == 0, *v13 = v19, !v20)
      || (result = sub_1E5DCF7A940(v8, &v30), v20 = v30 == 0, *a4 = result, !v20) )
    {
LABEL_10:
      result = 0;
      *a4 = 0;
      *v13 = 0;
    }
  }
  if ( v5 && a1[130] )
  {
    v28 = (unsigned __int16)*v13;
    v29[0] = *a4;
    if ( v31 )
    {
      v22 = *(void (__fastcall **)(_QWORD *, _QWORD, int *))(v5 + 24);
      if ( v22 )
        v22(a1, a3, &v28);
      v23 = *(void (__fastcall **)(_QWORD *, _QWORD, _DWORD *))(v5 + 32);
    }
    else
    {
      if ( *(_QWORD *)v5 )
        (*(void (__fastcall **)(_QWORD *, _QWORD, int *))v5)(a1, a3, &v28);
      v23 = *(void (__fastcall **)(_QWORD *, _QWORD, _DWORD *))(v5 + 8);
    }
    if ( v23 )
      v23(a1, a3, v29);
    *v13 = v28;
    result = LOWORD(v29[0]);
    *a4 = v29[0];
  }
  return result;
}

