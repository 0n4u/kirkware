// RVA 0x4d095c  size 610 B  kind function
// class -
// symbol sub_1E5DD0D095C  category crt-stl
// body is Hex-Rays output, unmodified: 004d095c.c
// RVA 0x4D095C  EA 0x1E5DD0D095C  size 610
// name sub_1E5DD0D095C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D095C(_BYTE *a1, _QWORD *a2, __int64 a3)
{
  __int64 i; // rdx
  unsigned __int64 v6; // rax
  bool v7; // zf
  char v8; // cl
  char *v9; // rax
  unsigned __int64 v10; // rax
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  char *v13; // rax
  char v15; // cl
  unsigned __int64 v16; // rax
  char v17; // cl
  char *v18; // rax
  char v19; // cl
  unsigned __int64 v20; // rax
  __int64 v21; // rax
  char v22; // al
  char v23; // cl
  unsigned __int64 v24; // rax
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  char *v27; // rax
  _QWORD *v28; // [rsp+20h] [rbp-28h] BYREF
  _BYTE *v29; // [rsp+28h] [rbp-20h]
  __int64 *v30; // [rsp+30h] [rbp-18h]
  __int64 v31; // [rsp+60h] [rbp+18h] BYREF

  v31 = a3;
  v28 = a2;
  v30 = &v31;
  v29 = a1;
  for ( i = 0; i != 3; ++i )
  {
    if ( *a1 != byte_1E5DD1F6098[i + 24] && *a1 != byte_1E5DD1F6098[i + 28] )
    {
      sub_1E5DD0D1710(&v28);
      return 7;
    }
    v6 = a2[2] + 1LL;
    v7 = a2[1] == 0;
    a2[2] = v6;
    if ( !v7 && v6 > a2[1] || (a3 = *a2, v9 = *(char **)(*a2 + 16LL), v9 == *(char **)(*a2 + 8LL)) )
    {
      v8 = 0;
    }
    else
    {
      v8 = *v9;
      *(_QWORD *)(a3 + 16) = v9 + 1;
    }
    *a1 = v8;
  }
  v10 = a2[2] - 1LL;
  v7 = a2[1] == 0;
  a2[2] = v10;
  if ( (v7 || v10 <= a2[1]) && v8 != -1 && v8 != 0 )
  {
    v11 = *(_QWORD *)(*a2 + 16LL);
    if ( v11 != *(_QWORD *)*a2 )
      *(_QWORD *)(*a2 + 16LL) = v11 - 1;
  }
  v31 = a2[2];
  v12 = v31 + 1;
  v7 = a2[1] == 0;
  a2[2] = v31 + 1;
  if ( !v7 && v12 > a2[1] || (v13 = *(char **)(*a2 + 16LL), v13 == *(char **)(*a2 + 8LL)) )
  {
    *a1 = 0;
    return (unsigned __int8)sub_1E5DD0D1710(&v28) != 0 ? 4 : 7;
  }
  v15 = *v13;
  *(_QWORD *)(*a2 + 16LL) = v13 + 1;
  *a1 = v15;
  if ( v15 != 40 )
    return (unsigned __int8)sub_1E5DD0D1710(&v28) != 0 ? 4 : 7;
  v16 = a2[2] + 1LL;
  v7 = a2[1] == 0;
  a2[2] = v16;
  if ( !v7 && v16 > a2[1] || (v18 = *(char **)(*a2 + 16LL), v18 == *(char **)(*a2 + 8LL)) )
  {
    v17 = 0;
  }
  else
  {
    v17 = *v18;
    *(_QWORD *)(*a2 + 16LL) = v18 + 1;
  }
  *a1 = v17;
  if ( (unsigned __int8)sub_1E5DD0D0C3C(a1, a2, a3, 0x1E5DCC00000uLL, v28, v29, v30) )
  {
    v19 = *a1;
    v20 = a2[2] - 1LL;
    v7 = a2[1] == 0;
    a2[2] = v20;
    if ( (v7 || v20 <= a2[1]) && v19 != -1 && v19 != 0 )
    {
      v21 = *(_QWORD *)(*a2 + 16LL);
      if ( v21 != *(_QWORD *)*a2 )
        *(_QWORD *)(*a2 + 16LL) = v21 - 1;
    }
    return 5;
  }
  else
  {
    v22 = sub_1E5DD0D0BC0(a1, a2);
    v23 = *a1;
    if ( v22 )
    {
      v24 = a2[2] - 1LL;
      v7 = a2[1] == 0;
      a2[2] = v24;
      if ( (v7 || v24 <= a2[1]) && v23 != -1 && v23 != 0 )
      {
        v25 = *(_QWORD *)(*a2 + 16LL);
        if ( v25 != *(_QWORD *)*a2 )
          *(_QWORD *)(*a2 + 16LL) = v25 - 1;
      }
      return 6;
    }
    else
    {
      while ( v23 != 41 )
      {
        if ( !v23
          || (unsigned __int8)(v23 - 48) > 9u
          && (unsigned __int8)(v23 - 97) > 0x19u
          && (unsigned __int8)(v23 - 65) > 0x19u
          && v23 != 95 )
        {
          return (unsigned __int8)sub_1E5DD0D1710(&v28) != 0 ? 4 : 7;
        }
        v26 = a2[2] + 1LL;
        v7 = a2[1] == 0;
        a2[2] = v26;
        if ( !v7 && v26 > a2[1] || (v27 = *(char **)(*a2 + 16LL), v27 == *(char **)(*a2 + 8LL)) )
        {
          v23 = 0;
        }
        else
        {
          v23 = *v27;
          *(_QWORD *)(*a2 + 16LL) = v27 + 1;
        }
        *a1 = v23;
      }
      return 4;
    }
  }
}

