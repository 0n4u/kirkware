// RVA 0x2665b0  size 413 B  kind function
// class -
// symbol sub_1E5DCE665B0  category unknown
// body is Hex-Rays output, unmodified: 002665b0.c
// RVA 0x2665B0  EA 0x1E5DCE665B0  size 413
// name sub_1E5DCE665B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE665B0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, int a5, __int64 a6)
{
  __int64 v6; // r10
  char v8; // si
  char *v9; // rbx
  char *v10; // rdi
  char *v11; // rax
  void *v12; // rbx
  __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h]
  __int64 v17; // [rsp+58h] [rbp-A8h]
  __int64 v18; // [rsp+70h] [rbp-90h]
  _QWORD *v19; // [rsp+78h] [rbp-88h]
  __int64 v20; // [rsp+80h] [rbp-80h]
  char v21; // [rsp+ABh] [rbp-55h]
  _QWORD *v22; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD *v23; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v24; // [rsp+C0h] [rbp-40h]
  int v25; // [rsp+C8h] [rbp-38h]
  __int128 v26; // [rsp+D0h] [rbp-30h]
  LPVOID lpMem; // [rsp+E8h] [rbp-18h]
  __int128 v28; // [rsp+F0h] [rbp-10h]
  int v29; // [rsp+118h] [rbp+18h]

  v6 = *a4;
  if ( *a4 && (*(_DWORD *)(v6 + 40) & 0x80000) != 0 )
    return 0;
  v13 = a3;
  v14 = nullptr;
  v15 = a1;
  v16 = a2;
  v17 = a1;
  v18 = a6;
  v19 = a4;
  v20 = *(_QWORD *)(v6 + 24);
  v21 = 0;
  v22 = &v23;
  v23 = &v22;
  v24 = 0;
  v25 = -1;
  v26 = 0;
  lpMem = nullptr;
  v28 = 0;
  v29 = 0;
  sub_1E5DCE69290(&v13, a4);
  v8 = sub_1E5DCE694E0(&v13);
  v9 = (char *)lpMem;
  if ( lpMem )
  {
    v10 = (char *)v28;
    if ( lpMem != (LPVOID)v28 )
    {
      do
      {
        sub_1E5DCE65D20((__int64)(v9 + 16));
        v9 += 112;
      }
      while ( v9 != v10 );
      v9 = (char *)lpMem;
    }
    v11 = v9;
    if ( (unsigned __int64)(16 * ((__int64)(*((_QWORD *)&v28 + 1) - (_QWORD)v9) >> 4)) >= 0x1000 )
    {
      v9 = *((char **)v9 - 1);
      if ( (unsigned __int64)(v11 - v9 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    operator_delete(v9);
    lpMem = nullptr;
    v28 = 0;
  }
  if ( v24 )
    *v23 = v24;
  v12 = v14;
  if ( v14 )
  {
    sub_1E5DCE65D20((__int64)v14);
    operator_delete(v12);
  }
  return v8;
}

