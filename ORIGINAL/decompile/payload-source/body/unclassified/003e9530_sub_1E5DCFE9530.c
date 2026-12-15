// RVA 0x3e9530  size 215 B  kind function
// class -
// symbol sub_1E5DCFE9530  category unclassified
// body is Hex-Rays output, unmodified: 003e9530.c
// RVA 0x3E9530  EA 0x1E5DCFE9530  size 215
// name sub_1E5DCFE9530
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFE9530(__int64 a1, const char **a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // rax
  unsigned __int64 v13; // r9
  _BYTE v15[2064]; // [rsp+20h] [rbp-848h] BYREF

  v4 = 0;
  if ( a2 )
    v4 = sub_1E5DCFE9AA0(v15, 2049, "[%s] ", *a2);
  v8 = sub_1E5DCFE9BB0(&v15[v4], 2049 - v4, a3, a4) + v4;
  if ( v8 >= 2048 )
  {
    v10 = v8;
    v11 = v8 + 1;
    *(_WORD *)&v15[v10 - 1] = 11822;
    v12 = v11;
    v8 = v11 + 1;
    v15[v12] = 46;
  }
  v13 = v8 + 1LL;
  v15[v8] = 10;
  if ( v13 >= 0x805 )
    sub_1E5DD09CAD8(v9);
  v15[v13] = 0;
  sub_1E5DCFE8FC0(a1, 0, (__int64)v15, v13);
}

