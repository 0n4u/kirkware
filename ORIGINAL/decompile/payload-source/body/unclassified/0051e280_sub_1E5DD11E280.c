// RVA 0x51e280  size 330 B  kind function
// class -
// symbol sub_1E5DD11E280  category unclassified
// body is Hex-Rays output, unmodified: 0051e280.c
// RVA 0x51E280  EA 0x1E5DD11E280  size 330
// name sub_1E5DD11E280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11E280(unsigned __int8 **a1, __int64 a2, __int64 a3)
{
  unsigned __int8 *v4; // rcx
  __int64 result; // rax
  __int64 v8; // rdi
  unsigned __int8 *v9; // rcx
  unsigned __int8 *v10; // rdi
  __int64 v11; // rdx
  unsigned __int8 *v12; // rdx
  __int64 v13; // rax
  __int128 v14; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  v15 = 0;
  v14 = 0;
  if ( a2 - (__int64)v4 < 1 )
    return 4294967200LL;
  if ( *v4 != 48 )
    return 4294967198LL;
  *a1 = v4 + 1;
  result = sub_1E5DD11E5D0(a1, a2, &v16);
  if ( (_DWORD)result )
    return result;
  if ( a2 - (__int64)*a1 < 1 )
    return 4294967200LL;
  v8 = v16;
  *(_DWORD *)a3 = **a1;
  v9 = *a1;
  v10 = &(*a1)[v8];
  if ( v10 - *a1 < 1 )
    return 4294967200LL;
  if ( *v9 != 6 )
    return 4294967198LL;
  *a1 = v9 + 1;
  result = sub_1E5DD11E5D0(a1, v10, a3 + 8);
  if ( !(_DWORD)result )
  {
    v11 = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 16) = *a1;
    v12 = &(*a1)[v11];
    *a1 = v12;
    if ( v12 == v10 )
    {
      sub_1E5DD1016B0(&v14, 0x18u);
      v13 = *((_QWORD *)&v14 + 1);
    }
    else
    {
      LODWORD(v14) = *v12;
      *a1 = v12 + 1;
      result = sub_1E5DD11E5D0(a1, v10, (char *)&v14 + 8);
      if ( (_DWORD)result )
        return result;
      v13 = *((_QWORD *)&v14 + 1);
      *a1 += *((_QWORD *)&v14 + 1);
      if ( *a1 != v10 )
        return 4294967194LL;
    }
    if ( (_DWORD)v14 == 5 || !(_DWORD)v14 )
      return v13 != 0 ? 0xFFFFFF98 : 0;
    else
      return 4294967192LL;
  }
  return result;
}

