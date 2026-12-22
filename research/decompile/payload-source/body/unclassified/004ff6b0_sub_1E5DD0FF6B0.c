// RVA 0x4ff6b0  size 464 B  kind function
// class -
// symbol sub_1E5DD0FF6B0  category unclassified
// body is Hex-Rays output, unmodified: 004ff6b0.c
// RVA 0x4FF6B0  EA 0x1E5DD0FF6B0  size 464
// name sub_1E5DD0FF6B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0FF6B0(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  __int64 v7; // rdi
  __int64 result; // rax
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // [rsp+60h] [rbp-11h] BYREF
  __int64 v16; // [rsp+68h] [rbp-9h] BYREF
  _BYTE v17[8]; // [rsp+70h] [rbp-1h] BYREF
  __int64 v18; // [rsp+78h] [rbp+7h]
  __int64 v19; // [rsp+80h] [rbp+Fh]
  _BYTE v20[40]; // [rsp+88h] [rbp+17h] BYREF
  int v21; // [rsp+C8h] [rbp+57h] BYREF
  __int64 v22; // [rsp+D0h] [rbp+5Fh] BYREF

  v7 = a5;
  v16 = 0;
  v22 = a2;
  if ( !a5 )
    return 4294951936LL;
  v11 = sub_1E5DD11E750(&v22, a3 + a2, &v15, 48);
  if ( v11 )
    return (unsigned int)(v11 - 15616);
  v12 = v22 + v15;
  v13 = sub_1E5DD11E140(&v22, v22 + v15, v17, v20);
  if ( v13 )
    return (unsigned int)(v13 - 15616);
  v13 = sub_1E5DD11E750(&v22, v12, &v15, 4);
  if ( v13 )
    return (unsigned int)(v13 - 15616);
  v14 = v22;
  if ( !(unsigned int)sub_1E5DD11F010(v17, &a5, &v21) )
  {
    result = sub_1E5DD1206F0((unsigned int)v20, 0, v21, a5, a4, v7, v22, v15, v14, v15, (__int64)&v16);
    if ( (_DWORD)result )
    {
      if ( (_DWORD)result == -7680 )
        return 4294952064LL;
      return result;
    }
    return sub_1E5DD0FFE60(a1, v14, v16, a6, a7);
  }
  if ( v18 != 9 || *(_QWORD *)v19 != 0x5010DF78648862ALL || *(_BYTE *)(v19 + 8) != 13 )
    return 4294952576LL;
  result = sub_1E5DD11FC00((unsigned int)v20, 0, a4, v7, v22, v15, v14, v15, (__int64)&v16);
  if ( !(_DWORD)result )
    return sub_1E5DD0FFE60(a1, v14, v16, a6, a7);
  if ( (_DWORD)result == -11776 )
    return 4294952064LL;
  return result;
}

