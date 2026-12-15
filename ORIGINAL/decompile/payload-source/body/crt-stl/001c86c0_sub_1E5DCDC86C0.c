// RVA 0x1c86c0  size 656 B  kind function
// class -
// symbol sub_1E5DCDC86C0  category crt-stl
// body is Hex-Rays output, unmodified: 001c86c0.c
// RVA 0x1C86C0  EA 0x1E5DCDC86C0  size 656
// name sub_1E5DCDC86C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC86C0(
        float *a1,
        float *a2,
        const char *a3,
        unsigned __int64 a4,
        __int64 *a5,
        float *a6,
        float *a7)
{
  const char *v7; // rdi
  const char *v8; // rbp
  __int64 v9; // r14
  unsigned __int64 v10; // r8
  __int64 v12; // rbx
  __int64 v13; // r9
  __int64 v14; // rsi
  __int64 v15; // rbx
  __int64 v16; // r15
  __int64 v17; // r12
  _BYTE *v18; // rax
  float *v19; // rax
  char v20; // cl
  __int64 v21; // rax
  bool v22; // zf
  int v23; // eax
  int v24; // ecx
  int v25; // r12d
  __int64 v26; // rax
  __int64 v27; // r9
  const char *v28; // rbx
  int v29; // edx

  v7 = a3;
  v8 = a3;
  v9 = -1;
  v10 = -1;
  if ( a4 )
    v10 = a4;
  for ( ; (unsigned __int64)v7 < v10; ++v7 )
  {
    if ( !*v7 || *v7 == 35 && v7[1] == 35 )
      break;
  }
  if ( (_DWORD)v7 != (_DWORD)v8 )
  {
    v12 = qword_1E5DD3EA8C8;
    sub_1E5DCDC83E0(
      *(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 664LL),
      a1,
      a2,
      (__int64)v8,
      (__int64)v7,
      a5,
      a6,
      a7);
    if ( *(_BYTE *)(v12 + 24496) )
    {
      v14 = qword_1E5DD3EA8C8;
      v15 = *(_QWORD *)(qword_1E5DD3EA8C8 + 24528);
      v16 = *(_QWORD *)(qword_1E5DD3EA8C8 + 24536);
      v17 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
      *(_QWORD *)(qword_1E5DD3EA8C8 + 24536) = 0;
      *(_QWORD *)(v14 + 24528) = 0;
      if ( !v7 )
      {
        v7 = v8;
        if ( v8 != (const char *)-1LL )
        {
          do
          {
            if ( !*v7 )
              break;
            v18 = v7 + 1;
            if ( *v7 == 35 && *v18 == 35 )
              break;
            ++v7;
          }
          while ( v18 != (_BYTE *)-1LL );
        }
      }
      v19 = a1 + 1;
      if ( a1 && *v19 > (float)((float)(*(float *)(v14 + 24544) + *(float *)(v14 + 14640)) + 1.0) )
      {
        v20 = 1;
      }
      else
      {
        v20 = 0;
        if ( !a1 )
        {
LABEL_22:
          if ( v15 )
          {
            v21 = -1;
            do
              v22 = *(_BYTE *)(v15 + v21++ + 1) == 0;
            while ( !v22 );
            sub_1E5DCDDD5E0(a1, v15, v21 + v15, v13);
          }
          v23 = *(_DWORD *)(v17 + 392);
          v24 = *(_DWORD *)(v14 + 24552);
          if ( v24 > v23 )
          {
            *(_DWORD *)(v14 + 24552) = v23;
            v24 = v23;
          }
          v25 = *(_DWORD *)(v17 + 392) - v24;
          while ( 1 )
          {
            v26 = sub_1E5DD16BB50(v8, 10);
            v28 = v7;
            if ( v26 )
              v28 = (const char *)v26;
            if ( v8 == v28 && v28 == v7 )
              break;
            v29 = 4 * v25;
            if ( !*(_BYTE *)(v14 + 24548) )
              v29 = 1;
            sub_1E5DCDDD5A0("%*s%.*s", v29, byte_1E5DD243C45, (_DWORD)v28 - (_DWORD)v8, v8);
            *(_BYTE *)(v14 + 24548) = 0;
            if ( *v28 == 10 )
            {
              sub_1E5DCDDD5A0("\r\n");
              *(_BYTE *)(v14 + 24548) = 1;
            }
            if ( v28 == v7 )
              break;
            v8 = v28 + 1;
          }
          if ( v16 )
          {
            do
              v22 = *(_BYTE *)(v16 + v9++ + 1) == 0;
            while ( !v22 );
            sub_1E5DCDDD5E0(a1, v16, v9 + v16, v27);
          }
          return;
        }
      }
      *(float *)(v14 + 24544) = *v19;
      if ( v20 )
      {
        sub_1E5DCDDD5A0("\r\n");
        *(_BYTE *)(v14 + 24548) = 1;
      }
      goto LABEL_22;
    }
  }
}

