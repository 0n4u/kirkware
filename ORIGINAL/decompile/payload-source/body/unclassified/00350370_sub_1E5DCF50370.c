// RVA 0x350370  size 613 B  kind function
// class -
// symbol sub_1E5DCF50370  category unclassified
// body is Hex-Rays output, unmodified: 00350370.c
// RVA 0x350370  EA 0x1E5DCF50370  size 613
// name sub_1E5DCF50370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCF50370(__int64 a1, int a2, int a3, int a4)
{
  int v6; // ecx
  __int16 v8; // ax
  __int64 v9; // rcx
  int v10; // eax
  __int16 v11; // r8
  int v12; // edx
  int v13; // ebp
  __int64 v14; // rax
  __int64 v15; // rcx
  __int16 v16; // dx
  __int16 v17; // r10
  int v18; // r11d
  __int16 v19; // dx
  __int64 v20; // rcx
  __int64 v21; // rax
  int v22; // edx
  __int16 v23; // r8
  int v24; // eax
  unsigned __int8 *v25; // r10
  __int64 v26; // r11
  __int16 v27; // dx
  int v28; // ecx
  __int64 v29; // rax
  unsigned __int16 v30; // r8
  __int16 v31; // ax
  __int64 v32; // rcx
  __int16 v33; // ax
  int v34; // edx
  int v35; // eax

  v6 = *(_DWORD *)(a1 + 5908);
  v8 = *(_WORD *)(a1 + 5904) | (((_WORD)a2 - 257) << v6);
  if ( v6 <= 11 )
  {
    v12 = v6 + 5;
    v11 = v8;
  }
  else
  {
    v9 = *(unsigned int *)(a1 + 40);
    *(_WORD *)(a1 + 5904) = v8;
    *(_BYTE *)(v9 + *(_QWORD *)(a1 + 16)) = v8;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v10 = *(_DWORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    v11 = (unsigned __int16)(a2 - 257) >> (16 - v10);
    v12 = v10 - 11;
  }
  *(_DWORD *)(a1 + 5908) = v12;
  v13 = a3 - 1;
  if ( v12 <= 11 )
  {
    v18 = v12 + 5;
    v17 = v11 | (((_WORD)a3 - 1) << v12);
  }
  else
  {
    v14 = *(_QWORD *)(a1 + 16);
    v15 = *(unsigned int *)(a1 + 40);
    v16 = v11 | ((_WORD)v13 << v12);
    *(_WORD *)(a1 + 5904) = v16;
    *(_BYTE *)(v15 + v14) = v16;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    LODWORD(v14) = *(_DWORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    v17 = (unsigned __int16)v13 >> (16 - v14);
    v18 = v14 - 11;
  }
  *(_DWORD *)(a1 + 5908) = v18;
  v19 = v17 | (((_WORD)a4 - 4) << v18);
  if ( v18 <= 12 )
  {
    v24 = v18 + 4;
    v23 = v17 | (((_WORD)a4 - 4) << v18);
  }
  else
  {
    v20 = *(unsigned int *)(a1 + 40);
    v21 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5904) = v19;
    *(_BYTE *)(v20 + v21) = v19;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
    v22 = *(_DWORD *)(a1 + 5908);
    ++*(_DWORD *)(a1 + 40);
    v23 = (unsigned __int16)(a4 - 4) >> (16 - v22);
    v24 = v22 - 12;
  }
  *(_DWORD *)(a1 + 5908) = v24;
  *(_WORD *)(a1 + 5904) = v23;
  if ( a4 > 0 )
  {
    v25 = (unsigned __int8 *)&unk_1E5DD25F0D0;
    v26 = (unsigned int)a4;
    v27 = v23;
    do
    {
      v28 = *(_DWORD *)(a1 + 5908);
      v29 = a1 + 4LL * *v25;
      if ( v28 <= 13 )
      {
        v23 |= *(_WORD *)(v29 + 2726) << v28;
        v35 = v28 + 3;
      }
      else
      {
        v30 = *(_WORD *)(v29 + 2726);
        v31 = v30 << v28;
        v32 = *(unsigned int *)(a1 + 40);
        v33 = v27 | v31;
        *(_WORD *)(a1 + 5904) = v33;
        *(_BYTE *)(v32 + *(_QWORD *)(a1 + 16)) = v33;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5905);
        v34 = *(_DWORD *)(a1 + 5908);
        ++*(_DWORD *)(a1 + 40);
        v23 = v30 >> (16 - v34);
        v35 = v34 - 13;
      }
      ++v25;
      *(_DWORD *)(a1 + 5908) = v35;
      *(_WORD *)(a1 + 5904) = v23;
      v27 = v23;
      --v26;
    }
    while ( v26 );
  }
  sub_1E5DCF4FE40(a1, a1 + 188, a2 - 1);
  sub_1E5DCF4FE40(a1, a1 + 2480, v13);
}

