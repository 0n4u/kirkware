// RVA 0x561cb0  size 1459 B  kind function
// class -
// symbol sub_1E5DD161CB0  category unclassified
// body is Hex-Rays output, unmodified: 00561cb0.c
// RVA 0x561CB0  EA 0x1E5DD161CB0  size 1459
// name sub_1E5DD161CB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD161CB0(
        char **a1,
        char *a2,
        __int64 a3,
        __int64 (__fastcall *a4)(__int64, __int64, int *, _QWORD, char *, unsigned __int64),
        __int64 a5)
{
  __int64 result; // rax
  char *v8; // rcx
  unsigned int v9; // r12d
  unsigned __int64 v10; // r13
  int v11; // eax
  __int64 v12; // rsi
  char *v13; // r14
  unsigned __int64 v14; // rdi
  int v15; // eax
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // esi
  int v22; // eax
  __int64 v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  bool v26; // zf
  __int64 v27; // rcx
  int v28; // eax
  int v29; // eax
  int v30; // eax
  __int64 v31; // [rsp+30h] [rbp-50h] BYREF
  __int64 v32; // [rsp+38h] [rbp-48h] BYREF
  __int64 v33; // [rsp+40h] [rbp-40h] BYREF
  int v34; // [rsp+48h] [rbp-38h] BYREF
  __int64 v35; // [rsp+50h] [rbp-30h] BYREF
  char *v36; // [rsp+58h] [rbp-28h]
  unsigned int v37; // [rsp+A0h] [rbp+20h] BYREF
  int v38; // [rsp+A8h] [rbp+28h] BYREF
  __int64 (__fastcall *v39)(__int64, __int64, int *, _QWORD, char *, unsigned __int64); // [rsp+B8h] [rbp+38h]

  v39 = a4;
  if ( *a1 == a2 )
    return 0;
  result = sub_1E5DD162760(a1, a2, a3 + 424, 3);
  if ( !(_DWORD)result )
  {
    v8 = *a1;
    v9 = 0;
    v10 = *(_QWORD *)(a3 + 432) + *(_QWORD *)(a3 + 440);
    while ( (unsigned __int64)*a1 < v10 )
    {
      v34 = 0;
      v35 = 0;
      v36 = nullptr;
      v37 = 0;
      v38 = 0;
      v11 = sub_1E5DD11E750(a1, v10, &v32, 48);
      if ( v11 )
        return (unsigned int)(v11 - 9472);
      v12 = (__int64)&(*a1)[v32];
      v11 = sub_1E5DD11E750(a1, v12, &v35, 6);
      if ( v11 )
        return (unsigned int)(v11 - 9472);
      v36 = *a1;
      *a1 = &v36[v35];
      v34 = 6;
      v11 = sub_1E5DD11E530(a1, v12, &v37);
      if ( v11 )
      {
        if ( v11 != -98 )
          return (unsigned int)(v11 - 9472);
      }
      v11 = sub_1E5DD11E750(a1, v12, &v32, 4);
      if ( v11 )
        return (unsigned int)(v11 - 9472);
      v13 = *a1;
      v14 = (unsigned __int64)&(*a1)[v32];
      if ( v14 != v12 )
        return 4294957722LL;
      if ( (unsigned int)sub_1E5DD11F1E0((__int64)&v34, &v38) )
      {
        if ( v39 )
        {
          result = v39(a5, a3, &v34, v37, *a1, v14);
          if ( (_DWORD)result && v37 )
            return result;
          *a1 = (char *)v14;
        }
        else
        {
          *a1 = (char *)v14;
          if ( v37 )
            return 4294957726LL;
        }
        goto LABEL_81;
      }
      v15 = *(_DWORD *)(a3 + 640);
      v16 = v38;
      if ( (v15 & v38) != 0 )
        return 4294957824LL;
      *(_DWORD *)(a3 + 640) = v38 | v15;
      if ( v16 > 32 )
      {
        if ( v16 != 256 )
        {
          if ( v16 == 2048 )
          {
            v28 = sub_1E5DD11E700((int)a1, v14, (_OWORD *)(a3 + 656), 6);
            if ( v28 )
            {
              v26 = v28 == 9472;
              result = (unsigned int)(v28 - 9472);
              if ( !v26 )
                return result;
            }
            else if ( !*(_QWORD *)(a3 + 672) )
            {
              return 4294957724LL;
            }
            goto LABEL_81;
          }
          if ( v16 == 0x10000 )
          {
            result = sub_1E5DD162A50(a1, v14, a3 + 688);
            if ( (_DWORD)result )
              return result;
            goto LABEL_81;
          }
          goto LABEL_58;
        }
        *(_QWORD *)(a3 + 644) = 0;
        v29 = sub_1E5DD11E750(a1, v14, &v33, 48);
        if ( v29 )
          goto LABEL_76;
        if ( *a1 != (char *)v14 )
        {
          v29 = sub_1E5DD11E530(a1, v14, (_DWORD *)(a3 + 644));
          if ( v29 )
          {
            if ( v29 != -98 || (v29 = sub_1E5DD11E5C0(a1, v14, (int *)(a3 + 644))) != 0 )
            {
LABEL_76:
              v26 = v29 == 9472;
              result = (unsigned int)(v29 - 9472);
              if ( !v26 )
                return result;
              goto LABEL_81;
            }
            if ( *(_DWORD *)(a3 + 644) )
              *(_DWORD *)(a3 + 644) = 1;
          }
          if ( *a1 != (char *)v14 )
          {
            v29 = sub_1E5DD11E5C0(a1, v14, (int *)(a3 + 648));
            if ( v29 )
              goto LABEL_76;
            if ( *a1 != (char *)v14 )
              return 4294957722LL;
            v30 = *(_DWORD *)(a3 + 648);
            if ( v30 == 0x7FFFFFFF )
              return 4294957724LL;
            *(_DWORD *)(a3 + 648) = v30 + 1;
          }
        }
      }
      else
      {
        if ( v16 == 32 )
        {
          result = sub_1E5DD162FF0(a1, v14, a3 + 448);
          if ( (_DWORD)result )
            return result;
          goto LABEL_81;
        }
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( !v18 )
          {
            v31 = 0;
            v22 = sub_1E5DD11E750(a1, v12, &v31, 4);
            if ( v22 )
            {
              v26 = v22 == 9472;
              result = (unsigned int)(v22 - 9472);
              if ( !v26 )
                return result;
            }
            else
            {
              v23 = v31;
              *(_QWORD *)(a3 + 488) = v31;
              *(_DWORD *)(a3 + 480) = 4;
              *(_QWORD *)(a3 + 496) = *a1;
              *a1 += v23;
              if ( *a1 != (char *)v12 )
                return 4294957722LL;
            }
            goto LABEL_81;
          }
          v19 = v18 - 2;
          if ( !v19 )
          {
            result = sub_1E5DD1627F0(a1, v14, a3 + 652);
            if ( (_DWORD)result )
              return result;
            goto LABEL_81;
          }
          if ( v19 == 4 )
          {
            v20 = sub_1E5DD161AF0(a1, v14, a3 + 608);
            v21 = v20;
            if ( v20
              && (v20 != -8320 || !v39 || (unsigned int)v39(a5, a3, &v34, v37, v13, v14))
              && (v37 || v21 != -8320) )
            {
              return v21;
            }
            goto LABEL_81;
          }
LABEL_58:
          if ( v37 )
            return 4294958976LL;
          *a1 = (char *)v14;
          goto LABEL_81;
        }
        v31 = 0;
        v24 = sub_1E5DD11E750(a1, v14, &v31, 48);
        if ( v24 )
          goto LABEL_48;
        if ( &(*a1)[v31] != (char *)v14 )
          return 4294957722LL;
        v24 = sub_1E5DD11E750(a1, v14, &v31, 128);
        if ( v24 )
        {
          if ( v24 != -98 )
            goto LABEL_48;
        }
        else
        {
          v25 = v31;
          *(_QWORD *)(a3 + 512) = v31;
          *(_QWORD *)(a3 + 520) = *a1;
          *(_DWORD *)(a3 + 504) = 4;
          *a1 += v25;
        }
        v26 = *a1 == (char *)v14;
        if ( (unsigned __int64)*a1 < v14 )
        {
          v24 = sub_1E5DD11E750(a1, v14, &v31, 161);
          if ( v24 )
            goto LABEL_48;
          result = sub_1E5DD1631E0(a1, &(*a1)[v31], a3 + 528);
          if ( (_DWORD)result )
            return result;
          v24 = sub_1E5DD11E750(a1, v14, &v31, 130);
          if ( v24 )
          {
LABEL_48:
            v26 = v24 == 9472;
            result = (unsigned int)(v24 - 9472);
            if ( !v26 )
              return result;
            goto LABEL_81;
          }
          v27 = v31;
          *(_QWORD *)(a3 + 568) = v31;
          *(_QWORD *)(a3 + 576) = *a1;
          *(_DWORD *)(a3 + 560) = 2;
          *a1 += v27;
          v26 = *a1 == (char *)v14;
        }
        if ( !v26 )
          return 4294957722LL;
      }
LABEL_81:
      v8 = *a1;
    }
    if ( v8 != (char *)v10 )
      return (unsigned int)-9574;
    return v9;
  }
  return result;
}

