// RVA 0x51b280  size 357 B  kind function
// class -
// symbol sub_1E5DD11B280  category unclassified
// body is Hex-Rays output, unmodified: 0051b280.c
// RVA 0x51B280  EA 0x1E5DD11B280  size 357
// name sub_1E5DD11B280
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11B280(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v6; // rdx
  unsigned int v7; // ebx
  int v8; // ebp
  int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  int v12; // ecx
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2 + a3;
  v13 = a2;
  result = sub_1E5DD11E750(&v13, a2 + a3, &v14, 48);
  if ( (_DWORD)result )
    return result;
  if ( v3 != v14 + v13 )
    return 4294950784LL;
  result = sub_1E5DD11E750(&v13, v3, &v14, 2);
  if ( (_DWORD)result )
    return result;
  v6 = v13;
  v7 = 0;
  v8 = 0;
  if ( v13 )
  {
    v8 = sub_1E5DD10A950(a1 + 2, v13, v14);
    if ( !v8 )
      a1[1] = sub_1E5DD10B1F0((__int64)(a1 + 2));
    v6 = v13;
  }
  v9 = v8 - 16512;
  if ( !v8 )
    v9 = 0;
  if ( v9 )
    return 4294950784LL;
  v13 = v14 + v6;
  result = sub_1E5DD11E750(&v13, v3, &v14, 2);
  if ( (_DWORD)result )
    return result;
  v10 = v13;
  if ( v13 )
  {
    v11 = sub_1E5DD10A950(a1 + 4, v13, v14);
    v12 = v11 - 16512;
    if ( !v11 )
      v12 = 0;
    if ( v12 )
      return 4294950784LL;
    v10 = v13;
  }
  v13 = v14 + v10;
  if ( (unsigned int)sub_1E5DD11A700((__int64)a1) || (unsigned int)sub_1E5DD11A640((__int64)a1) )
    return 4294950784LL;
  if ( v13 != v3 )
    return (unsigned int)-102;
  return v7;
}

