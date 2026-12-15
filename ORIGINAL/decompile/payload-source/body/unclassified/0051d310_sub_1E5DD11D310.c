// RVA 0x51d310  size 461 B  kind function
// class -
// symbol sub_1E5DD11D310  category unclassified
// body is Hex-Rays output, unmodified: 0051d310.c
// RVA 0x51D310  EA 0x1E5DD11D310  size 461
// name sub_1E5DD11D310
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD11D310(unsigned int a1, unsigned int a2, const void *a3, unsigned __int64 a4, char *a5)
{
  void *v9; // rax
  unsigned __int8 v10; // al
  int v11; // ebx
  size_t v12; // rcx
  size_t v13; // r15
  unsigned __int64 v14; // rdi
  size_t v15; // rdi
  char *v16; // rbp
  _BYTE *v17; // rbx
  _BYTE *v18; // rbx
  char v20; // al
  char *v21; // rbx
  char *v22; // rbx
  const void *v23; // [rsp+20h] [rbp-38h] BYREF
  size_t v24; // [rsp+78h] [rbp+20h] BYREF

  v24 = 0;
  v23 = nullptr;
  if ( a1 )
  {
    v9 = sub_1E5DD101E70(a1);
    v10 = sub_1E5DD101B90((__int64)v9);
    v11 = v10;
    if ( !v10 )
      return 4294950784LL;
    if ( (unsigned int)sub_1E5DD11EF40(a1, &v23, &v24) )
      return 4294950784LL;
    if ( a2 != v11 )
      return 4294950784LL;
    if ( v24 + a2 + 8 >= 0x80 )
      return 4294950784LL;
    v12 = a2 + 10;
    if ( (unsigned int)v12 < a2 || v12 + v24 < v12 || a4 < v12 + v24 )
      return 4294950784LL;
    v13 = a2;
    v14 = a4 - v12 - v24;
  }
  else
  {
    v13 = a2;
    if ( a4 < a2 )
      return 4294950784LL;
    v14 = a4 - a2;
  }
  if ( v14 < 0xB )
    return 4294950784LL;
  v15 = v14 - 3;
  v16 = a5;
  v17 = a5 + 1;
  *a5 = 0;
  *v17++ = 1;
  memset(v17, 255, v15);
  v18 = &v17[v15];
  *v18 = 0;
  if ( a1 )
  {
    v18[1] = 48;
    v18[2] = v24 + a2 + 8;
    v18[3] = 48;
    v20 = v24;
    v18[5] = 6;
    v18[4] = v20 + 4;
    v18[6] = v24;
    v21 = v18 + 7;
    memmove(v21, v23, v24);
    v22 = &v21[v24];
    *(_WORD *)v22 = 5;
    v22[2] = 4;
    v22[3] = a2;
    v22 += 4;
    memmove(v22, a3, v13);
    if ( &v22[v13] != &v16[a4] )
    {
      sub_1E5DD1016B0(v16, a4);
      return 4294950784LL;
    }
  }
  else
  {
    memmove(v18 + 1, a3, v13);
  }
  return 0;
}

