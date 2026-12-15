// RVA 0x12eda0  size 437 B  kind function
// class -
// symbol sub_1E5DCD2EDA0  category unclassified
// body is Hex-Rays output, unmodified: 0012eda0.c
// RVA 0x12EDA0  EA 0x1E5DCD2EDA0  size 437
// name sub_1E5DCD2EDA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCD2EDA0(__int64 a1, int a2, int *a3, int *a4, int *a5, unsigned int a6)
{
  int v7; // ebx
  char *v9; // rax
  unsigned __int64 v10; // r10
  int v12; // r9d
  int v13; // ecx
  __int64 v14; // r15
  char *v15; // r12
  char *v16; // rbx
  __int64 v17; // r13
  char *v18; // rsi
  char *v19; // rbp
  unsigned __int64 v20; // r14
  size_t v21; // rdi
  int v22[4]; // [rsp+40h] [rbp-918h] BYREF
  char v23[16]; // [rsp+50h] [rbp-908h] BYREF
  __int64 v24; // [rsp+60h] [rbp-8F8h]
  int v25; // [rsp+80h] [rbp-8D8h]
  int v26; // [rsp+108h] [rbp-850h]
  __int64 v27; // [rsp+110h] [rbp-848h]
  __int64 v28; // [rsp+118h] [rbp-840h]
  __int64 v29; // [rsp+120h] [rbp-838h]
  __int64 v30; // [rsp+128h] [rbp-830h]
  _BYTE v31[2088]; // [rsp+130h] [rbp-828h] BYREF
  unsigned __int64 v32; // [rsp+960h] [rbp+8h]

  v7 = a6;
  v29 = a1;
  v27 = a1;
  v24 = 0;
  v30 = a2 + a1;
  v28 = v30;
  v25 = 0;
  v26 = 0;
  v9 = (char *)sub_1E5DCD2E260((__int64)v23, a3, a4, a5, a6, (__int64)v22);
  v32 = (unsigned __int64)v9;
  v10 = (unsigned __int64)v9;
  if ( !v9 )
    return 0;
  if ( v22[0] != 8 )
  {
    if ( a6 )
      v12 = a6;
    else
      v12 = *a5;
    v10 = sub_1E5DCD2EC00(v9, *a3, *a4, v12);
    v32 = v10;
  }
  if ( dword_1E5DD3EA64C )
  {
    if ( !a6 )
      v7 = *a5;
    v13 = *a4 >> 1;
    v14 = v7 * (__int64)*a3;
    if ( v13 > 0 )
    {
      v15 = (char *)v10;
      v16 = (char *)(v10 + v14 * (*a4 - 1));
      v17 = (unsigned int)v13;
      do
      {
        v18 = v15;
        v19 = v16;
        v20 = v14;
        if ( v14 )
        {
          do
          {
            v21 = 2048;
            if ( v20 < 0x800 )
              v21 = v20;
            memmove(v31, v18, v21);
            memmove(v18, v19, v21);
            memmove(v19, v31, v21);
            v18 += v21;
            v19 += v21;
            v20 -= v21;
          }
          while ( v20 );
        }
        v15 += v14;
        v16 -= v14;
        --v17;
      }
      while ( v17 );
    }
  }
  return v32;
}

