// RVA 0x406970  size 273 B  kind function
// class -
// symbol sub_1E5DD006970  category unclassified
// body is Hex-Rays output, unmodified: 00406970.c
// RVA 0x406970  EA 0x1E5DD006970  size 273
// name sub_1E5DD006970
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD006970(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, unsigned __int64 a6)
{
  __int64 v6; // rax
  unsigned __int8 v7; // r12
  unsigned int v11; // ebx
  __int64 result; // rax
  unsigned __int64 v13; // rsi
  __int64 v14; // r15
  unsigned __int64 v15; // [rsp+70h] [rbp+8h] BYREF

  v6 = *(_QWORD *)(a1 + 32);
  v7 = a4;
  if ( v6 )
  {
    if ( *(_DWORD *)(v6 + 40) != a3 )
    {
      LOBYTE(a4) = 1;
      v11 = sub_1E5DD006A90(a1, a2, a1 + 32, a4);
      if ( v11 )
        goto LABEL_11;
    }
  }
  if ( *(_QWORD *)(a1 + 32) )
  {
    result = sub_1E5DD006840(a1, a3, a5, a6);
    if ( (_DWORD)result )
      return result;
    v11 = sub_1E5DD006A90(a1, a2, a1 + 32, v7);
    if ( !v11 )
      return v11;
    goto LABEL_11;
  }
  v13 = a6;
  v14 = a5;
  result = sub_1E5DD006C00(a1, a2, a3, v7, a5, a6, (__int64)&v15);
  v11 = result;
  if ( (_DWORD)result )
    return result;
  if ( v15 < v13 )
  {
    v11 = sub_1E5DD006840(a1, a3, v15 + v14, v13 - v15);
    if ( v11 )
    {
LABEL_11:
      *(_BYTE *)(a1 + 41) = 1;
      sub_1E5DD006910(a1);
    }
  }
  return v11;
}

