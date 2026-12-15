// RVA 0x4ff940  size 575 B  kind function
// class -
// symbol sub_1E5DD0FF940  category unclassified
// body is Hex-Rays output, unmodified: 004ff940.c
// RVA 0x4FF940  EA 0x1E5DD0FF940  size 575
// name sub_1E5DD0FF940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FF940(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r15
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int v12; // eax
  void *v13; // rax
  unsigned int v14; // eax
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+28h] [rbp-48h] BYREF
  _OWORD v18[2]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+50h] [rbp-20h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]
  int v21; // [rsp+A8h] [rbp+38h] BYREF

  v3 = 0;
  v21 = 0;
  v16 = 0;
  v6 = sub_1E5DD11E750(a1, a2, &v17, 48);
  if ( v6 )
    return (unsigned int)(v6 - 15616);
  v8 = *a1 + v17;
  v20 = 0;
  v19 = 0;
  v9 = sub_1E5DD11E140(a1, v8, v18, &v19);
  if ( v9 )
  {
    v10 = v9 - 14976;
    if ( v9 == 14976 )
      goto LABEL_5;
    return v10;
  }
  v12 = sub_1E5DD11EF80(v18, &v21);
  if ( v12 == -46 )
  {
    if ( !(unsigned int)sub_1E5DD11EBC0(v18, &v16) )
    {
      v21 = 2;
      goto LABEL_5;
    }
    return (unsigned int)-15488;
  }
  if ( v12 )
    return (unsigned int)-15488;
  if ( v21 == 1 && ((_DWORD)v19 != 5 && (_DWORD)v19 || *((_QWORD *)&v19 + 1)) )
    return (unsigned int)-14976;
LABEL_5:
  v11 = sub_1E5DD11E4A0(a1, v8, &v17);
  if ( v11 )
    return (unsigned int)(v11 - 15104);
  if ( v17 + *a1 != v8 )
    return 4294952090LL;
  v13 = sub_1E5DD0FEBE0(v21);
  if ( !v13 )
    return 4294951808LL;
  result = sub_1E5DD0FEC20(a3, (__int64)v13);
  if ( !(_DWORD)result )
  {
    if ( v21 == 1 )
    {
      v18[0] = *(_OWORD *)a3;
      if ( (unsigned int)sub_1E5DD0FEBC0((unsigned int **)v18) == 1 )
        v3 = *((_QWORD *)&v18[0] + 1);
      v14 = sub_1E5DD11B280(v3, *a1, v8 - *a1);
      v10 = v14;
      if ( !v14 )
      {
        *a1 = v8;
        return v10;
      }
      if ( v14 + 108 > 0xC )
      {
        v10 = -15104;
        goto LABEL_43;
      }
      v10 = v14 - 15104;
    }
    else
    {
      if ( (unsigned int)(v21 - 2) > 1 )
      {
        v10 = -15488;
        goto LABEL_43;
      }
      if ( ((v16 - 9) & 0xFFFFFFFB) != 0 )
      {
        v15 = sub_1E5DD1003E0(&v19, a3);
      }
      else
      {
        if ( (_DWORD)v19 || *((_QWORD *)&v19 + 1) )
        {
          v10 = -15616;
          goto LABEL_43;
        }
        v15 = sub_1E5DD11D720(a3);
      }
      v10 = v15;
      if ( v15 )
      {
LABEL_43:
        sub_1E5DD0FEB40(a3);
        return v10;
      }
      v10 = sub_1E5DD11D860(a3, *a1, v8 - *a1);
      *a1 = v8;
    }
    if ( !v10 )
    {
      if ( *a1 == v8 )
        return v10;
      v10 = -15206;
    }
    goto LABEL_43;
  }
  return result;
}

