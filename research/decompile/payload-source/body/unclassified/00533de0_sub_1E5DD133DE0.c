// RVA 0x533de0  size 272 B  kind function
// class -
// symbol sub_1E5DD133DE0  category unclassified
// body is Hex-Rays output, unmodified: 00533de0.c
// RVA 0x533DE0  EA 0x1E5DD133DE0  size 272
// name sub_1E5DD133DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD133DE0(_DWORD *a1, __int64 a2, unsigned int a3)
{
  unsigned int v6; // ebx
  int v7; // r8d
  __int64 v8; // rcx
  int v9; // eax
  int v10; // edx
  _DWORD *v11; // rcx
  int v12; // eax
  int *v13; // rcx
  __int64 v14; // rdx
  _DWORD *v15; // r9
  int v16; // eax
  _DWORD v18[72]; // [rsp+20h] [rbp-148h] BYREF

  memset(v18, 0, 0x114u);
  v6 = sub_1E5DD133EF0(v18, a2, a3);
  if ( !v6 )
  {
    v7 = v18[0];
    v8 = 0;
    *a1 = v18[0];
    if ( v7 == 4 )
      v8 = 16;
    v9 = v18[v8 + 50];
    v10 = v18[v8 + 49];
    v11 = &v18[v8 + 49];
    a1[2] = v9;
    a1[3] = v11[2];
    v12 = v11[3];
    v13 = v11 - 2;
    a1[1] = v10;
    v14 = 22;
    a1[4] = v12;
    v15 = a1 + 5;
    if ( v7 == 4 )
      v14 = 30;
    do
    {
      v16 = *v13;
      v13 -= 2;
      *v15 = v16;
      v15 += 2;
      *(v15 - 1) = v13[3];
      --v14;
    }
    while ( v14 );
    *v15 = *(v13 - 2);
    v15[1] = *(v13 - 1);
    v15[2] = *v13;
    v15[3] = v13[1];
  }
  sub_1E5DD1016B0(v18, 0x114u);
  return v6;
}

