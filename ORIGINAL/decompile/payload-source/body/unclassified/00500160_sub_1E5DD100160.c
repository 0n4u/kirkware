// RVA 0x500160  size 628 B  kind function
// class -
// symbol sub_1E5DD100160  category unclassified
// body is Hex-Rays output, unmodified: 00500160.c
// RVA 0x500160  EA 0x1E5DD100160  size 628
// name sub_1E5DD100160
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD100160(__int64 a1, unsigned __int8 *a2, __int64 a3, int a4, __int64 a5)
{
  int v7; // eax
  __int64 result; // rax
  unsigned __int8 *v9; // rbx
  int v10; // eax
  int v11; // esi
  int v12; // r14d
  int v13; // eax
  unsigned __int8 *v14; // rdi
  __int64 v15; // r9
  int v16; // eax
  bool v17; // zf
  unsigned __int8 *v18; // rbx
  int v19; // eax
  __int64 v20; // [rsp+30h] [rbp-30h] BYREF
  int v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int8 *v23; // [rsp+48h] [rbp-18h]
  int v24; // [rsp+88h] [rbp+28h] BYREF
  unsigned __int8 *v25; // [rsp+90h] [rbp+30h] BYREF

  v25 = a2;
  v21 = 0;
  v22 = 0;
  v23 = nullptr;
  v7 = sub_1E5DD11E750(&v25, &a2[a3], &v20, 48);
  if ( v7 )
    return (unsigned int)(v7 - 15616);
  v9 = &v25[v20];
  v10 = sub_1E5DD11E5C0(&v25, &v25[v20], &v24);
  if ( v10 )
    return (unsigned int)(v10 - 15616);
  if ( v24 != 1 )
    return 4294951552LL;
  v10 = sub_1E5DD11E750(&v25, v9, &v20, 4);
  if ( v10 )
    return (unsigned int)(v10 - 15616);
  v11 = (int)v25;
  v12 = v20;
  v25 += v20;
  if ( v25 == v9 )
    goto LABEL_22;
  v13 = sub_1E5DD11E750(&v25, v9, &v20, 160);
  if ( v13 )
  {
    if ( v13 != -98 )
      return (unsigned int)(v13 - 15616);
    goto LABEL_22;
  }
  v14 = &v25[v20];
  if ( v20 < 1 )
    return 4294951584LL;
  v15 = *v25;
  v21 = v15;
  if ( (_BYTE)v15 != 6 && (_BYTE)v15 != 48 )
    return 4294951582LL;
  v16 = sub_1E5DD11E750(&v25, &v25[v20], &v22, v15);
  if ( v16 )
  {
    v17 = v16 == 15616;
    result = (unsigned int)(v16 - 15616);
    if ( !v17 )
      return result;
  }
  else
  {
    v23 = v25;
    v25 += v22;
    if ( v25 != v14 )
      return 4294951578LL;
  }
  result = sub_1E5DD1003E0(&v21, a1);
  if ( !(_DWORD)result )
  {
LABEL_22:
    result = sub_1E5DD11D7F0(a1);
    if ( (_DWORD)result )
      return result;
    if ( v25 == v9 )
      return sub_1E5DD11D8B0(a1, v11, v12, a4, a5);
    v13 = sub_1E5DD11E750(&v25, v9, &v20, 161);
    if ( v13 )
    {
      if ( v13 == -98 )
        return sub_1E5DD11D8B0(a1, v11, v12, a4, a5);
    }
    else
    {
      v18 = &v25[v20];
      v13 = sub_1E5DD11E4A0(&v25, &v25[v20], &v20);
      if ( !v13 )
      {
        if ( &v25[v20] != v18 )
          return 4294951578LL;
        v19 = sub_1E5DD11D860(a1, v25, v18 - v25);
        if ( !v19 )
          return 0;
        if ( v19 != -20096 )
          return 4294951680LL;
        return sub_1E5DD11D8B0(a1, v11, v12, a4, a5);
      }
    }
    return (unsigned int)(v13 - 15616);
  }
  return result;
}

