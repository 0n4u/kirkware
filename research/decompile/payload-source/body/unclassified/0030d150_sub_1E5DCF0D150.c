// RVA 0x30d150  size 524 B  kind function
// class -
// symbol sub_1E5DCF0D150  category unclassified
// body is Hex-Rays output, unmodified: 0030d150.c
// RVA 0x30D150  EA 0x1E5DCF0D150  size 524
// name sub_1E5DCF0D150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF0D150(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char *v4; // rax
  char *v5; // r13
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // r15
  unsigned int v9; // ecx
  char *v10; // r12
  __int64 v11; // rax
  char *v12; // rbx
  char *v13; // rsi
  char *v14; // rbp
  unsigned __int64 v15; // r14
  size_t v16; // rdi
  __int64 v17; // rbx
  int v19; // [rsp+20h] [rbp-948h]
  int v20[4]; // [rsp+40h] [rbp-928h] BYREF
  char v21[16]; // [rsp+50h] [rbp-918h] BYREF
  __int64 v22; // [rsp+60h] [rbp-908h]
  int v23; // [rsp+80h] [rbp-8E8h]
  int v24; // [rsp+108h] [rbp-860h]
  void *v25; // [rsp+110h] [rbp-858h]
  void *v26; // [rsp+118h] [rbp-850h]
  void *v27; // [rsp+120h] [rbp-848h]
  void *v28; // [rsp+128h] [rbp-840h]
  _BYTE v29[2048]; // [rsp+130h] [rbp-838h] BYREF
  __int64 v30; // [rsp+970h] [rbp+8h]
  __int64 v31; // [rsp+978h] [rbp+10h] BYREF
  __int64 v32; // [rsp+980h] [rbp+18h] BYREF

  v32 = a3;
  v31 = a2;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v27 = &unk_1E5DD3BB9A0;
  v25 = &unk_1E5DD3BB9A0;
  v28 = &unk_1E5DD3C1CFA;
  v26 = &unk_1E5DD3C1CFA;
  v4 = (char *)sub_1E5DCF04650((__int64)v21, (int *)&v31, (int *)&v32, a4, v19, (__int64)v20);
  v5 = v4;
  if ( !v4 )
    return 0;
  v6 = (int)v31;
  if ( v20[0] != 8 )
    v5 = (char *)sub_1E5DCD2EC00(v4, v31, v32, 4);
  v7 = v32;
  if ( dword_1E5DD40A96C )
  {
    v8 = 4 * v6;
    v9 = (int)v32 >> 1;
    if ( (int)v32 >> 1 > 0 )
    {
      v10 = v5;
      v11 = v9;
      v12 = &v5[v8 * ((int)v32 - 1)];
      v30 = v9;
      do
      {
        v13 = v10;
        v14 = v12;
        v15 = v8;
        if ( v8 )
        {
          do
          {
            v16 = 2048;
            if ( v15 < 0x800 )
              v16 = v15;
            memmove(v29, v13, v16);
            memmove(v13, v14, v16);
            memmove(v14, v29, v16);
            v13 += v16;
            v14 += v16;
            v15 -= v16;
          }
          while ( v15 );
          v11 = v30;
        }
        v10 += v8;
        v12 -= v8;
        v30 = --v11;
      }
      while ( v11 );
      v7 = v32;
      LODWORD(v6) = v31;
    }
  }
  if ( !v5 )
    return 0;
  v17 = sub_1E5DCE046F0(v6, v7, v5);
  sub_1E5DD0C58E0(v5);
  return v17;
}

