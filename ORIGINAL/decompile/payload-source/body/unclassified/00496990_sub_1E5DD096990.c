// RVA 0x496990  size 881 B  kind function
// class -
// symbol sub_1E5DD096990  category unclassified
// body is Hex-Rays output, unmodified: 00496990.c
// RVA 0x496990  EA 0x1E5DD096990  size 881
// name sub_1E5DD096990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD096990(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v5; // rsi
  int v6; // eax
  __int64 v8; // rdi
  unsigned int v9; // ebp
  unsigned int v10; // edx
  unsigned __int64 v11; // r10
  unsigned int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // r9d
  unsigned int v15; // edx
  unsigned __int64 v16; // rax
  unsigned int v17; // r8d
  unsigned int v18; // edx
  unsigned __int64 v19; // rax
  unsigned int v20; // r9d
  BOOL v21; // edx
  unsigned int v22; // ecx
  int v23; // edx
  __int64 v24; // r8
  unsigned int v25; // r11d
  unsigned int v26; // edx
  unsigned int v27; // r10d
  unsigned int v28; // r9d
  __int64 v29; // rbp
  char v30; // dl
  int v31; // edx
  __int64 v32; // rax
  unsigned int v33; // ecx
  unsigned int v34; // r10d
  char v35; // dl
  int v36; // edx
  unsigned int v37; // r8d
  int v38; // edx
  unsigned int v39; // r9d
  int v40; // edx
  int v41; // eax
  __int64 result; // rax

  v5 = a3;
  v6 = 10;
  if ( *(int *)(a1 + 712) < 7 )
    v6 = 7;
  *(_DWORD *)(a1 + 712) = v6;
  sub_1E5DD0952A0(a1, a1 + 29160, a2, a4, *(_BYTE *)(a1 + 2932));
  if ( (unsigned int)v5 >= 0x2000 )
  {
    if ( (unsigned int)v5 >= 0x2000000 )
      v8 = (unsigned int)byte_1E5DD1CFE40[(unsigned __int64)(unsigned int)v5 >> 24] + 48;
    else
      v8 = (unsigned int)byte_1E5DD1CFE40[(unsigned __int64)(unsigned int)v5 >> 12] + 24;
  }
  else
  {
    v8 = byte_1E5DD1CFE40[v5];
  }
  if ( a4 >= 6 )
    v9 = 3;
  else
    v9 = a4 - 2;
  v10 = ((unsigned int)v8 >> 5) & 1;
  v11 = (unsigned __int64)v9 << 6;
  *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v10;
  v12 = v10 + 2;
  *(_QWORD *)(a1 + 8LL * *(_QWORD *)(a1 + 32) + 264) = a1 + 28390 + ((unsigned __int64)v9 << 7);
  v13 = ((unsigned int)v8 >> 4) & 1;
  ++*(_QWORD *)(a1 + 32);
  v14 = v13 + 2 * v12;
  *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v13;
  v15 = ((unsigned int)v8 >> 3) & 1;
  v16 = v11 + v12 + 14194LL;
  v17 = v15 + 2 * v14;
  *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * v16;
  *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v15;
  v18 = ((unsigned int)v8 >> 2) & 1;
  v19 = v11 + v14 + 14194LL;
  v20 = v18 + 2 * v17;
  *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * v19;
  *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v18;
  v21 = (v8 & 2) != 0;
  *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * (v11 + v17 + 14194LL);
  *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v21;
  *(_QWORD *)(a1 + 8LL * *(_QWORD *)(a1 + 32) + 264) = a1 + 2 * (v11 + v20 + 14194LL);
  v22 = v21 + 2 * v20;
  ++*(_QWORD *)(a1 + 32);
  v23 = v8 & 1;
  *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v23;
  *(_QWORD *)(a1 + 8LL * *(_QWORD *)(a1 + 32) + 264) = a1 + 2 * (v11 + v22 + 14194LL);
  v24 = *(_QWORD *)(a1 + 32) + 1LL;
  *(_QWORD *)(a1 + 32) = v24;
  if ( (unsigned int)v8 >= 4 )
  {
    v25 = ((unsigned int)v8 >> 1) - 1;
    v26 = (v23 | 2) << v25;
    v27 = v5 - v26;
    if ( (unsigned int)v8 >= 0xE )
    {
      v33 = ((unsigned int)v8 >> 1) - 5;
      do
      {
        *(_DWORD *)(a1 + 4 * v24 + 48) = ((v27 >> 4 >> --v33) & 1) + 2;
        v24 = *(_QWORD *)(a1 + 32) + 1LL;
        *(_QWORD *)(a1 + 32) = v24;
      }
      while ( v33 );
      v34 = v27 & 0xF;
      v35 = v34;
      v34 >>= 1;
      v36 = v35 & 1;
      *(_DWORD *)(a1 + 4 * v24 + 48) = v36;
      v37 = v36 + 2;
      v38 = v34 & 1;
      v34 >>= 1;
      *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 29130;
      v39 = v38 + 2 * v37;
      *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v38;
      v40 = v34 & 1;
      *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * (v37 + 14564LL);
      *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v40;
      *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * (v39 + 14564LL);
      *(_DWORD *)(a1 + 4LL * *(_QWORD *)(a1 + 32) + 48) = v34 >> 1;
      *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * (v40 + 2 * v39 + 14564LL);
      ++*(_DWORD *)(a1 + 69312);
    }
    else
    {
      v28 = 1;
      v29 = v26;
      do
      {
        v30 = v27;
        v27 >>= 1;
        v31 = v30 & 1;
        *(_DWORD *)(a1 + 4 * v24 + 48) = v31;
        v32 = v29 + v28 - v8 + 14449;
        v28 = v31 + 2 * v28;
        *(_QWORD *)(a1 + 8LL * (*(_QWORD *)(a1 + 32))++ + 264) = a1 + 2 * v32;
        v24 = *(_QWORD *)(a1 + 32);
        --v25;
      }
      while ( v25 );
    }
  }
  v41 = *(_DWORD *)(a1 + 724);
  ++*(_DWORD *)(a1 + 69244);
  *(_DWORD *)(a1 + 728) = v41;
  *(_DWORD *)(a1 + 724) = *(_DWORD *)(a1 + 720);
  result = *(unsigned int *)(a1 + 716);
  *(_DWORD *)(a1 + 716) = v5;
  *(_DWORD *)(a1 + 720) = result;
  return result;
}

