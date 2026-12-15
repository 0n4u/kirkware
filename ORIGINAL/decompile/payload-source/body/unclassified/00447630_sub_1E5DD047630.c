// RVA 0x447630  size 1251 B  kind function
// class -
// symbol sub_1E5DD047630  category unclassified
// body is Hex-Rays output, unmodified: 00447630.c
// RVA 0x447630  EA 0x1E5DD047630  size 1251
// name sub_1E5DD047630
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD047630(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // r13
  __int64 v8; // rdx
  int v9; // ebp
  __int64 v10; // rdi
  __int64 v11; // rdi
  _DWORD *v12; // rdi
  int *v13; // r14
  bool v14; // zf
  __int64 v15; // rdi
  int v16; // ecx
  __int64 v17; // rdx
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // rdi
  int v23; // ecx
  __int64 v24; // rdx
  __int64 v25; // rdx
  _DWORD *v26; // rdi
  int v27; // ecx
  unsigned int v28; // eax

  if ( a1 )
  {
    v4 = a4;
    if ( a2 )
    {
      v8 = *(_QWORD *)(a2 + 168);
      v9 = 0;
      if ( v8 && (a3 & *(_DWORD *)(a2 + 308) & 0x4000) != 0 )
      {
        if ( a4 == -1 )
        {
          if ( *(int *)(a2 + 156) > 0 )
          {
            v11 = 0;
            do
            {
              sub_1E5DD04DE40(a1, *(_QWORD *)(*(_QWORD *)(a2 + 168) + v11 + 8));
              ++v9;
              v11 += 56;
            }
            while ( v9 < *(_DWORD *)(a2 + 156) );
          }
          sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 168));
          v9 = 0;
          *(_QWORD *)(a2 + 168) = 0;
          *(_QWORD *)(a2 + 156) = 0;
        }
        else
        {
          v10 = 56LL * a4;
          sub_1E5DD04DE40(a1, *(_QWORD *)(v10 + v8 + 8));
          *(_QWORD *)(v10 + *(_QWORD *)(a2 + 168) + 8) = 0;
        }
      }
      v12 = (_DWORD *)(a2 + 8);
      if ( (a3 & *(_DWORD *)(a2 + 308) & 0x2000) != 0 )
      {
        *v12 &= ~0x10u;
        sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 192));
        *(_QWORD *)(a2 + 192) = 0;
        *(_WORD *)(a2 + 34) = 0;
      }
      v13 = (int *)(a2 + 308);
      if ( (*(_DWORD *)(a2 + 308) & a3 & 0x100) != 0 )
      {
        sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 344));
        sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 352));
        *v12 &= ~0x4000u;
        *(_QWORD *)(a2 + 344) = 0;
        *(_QWORD *)(a2 + 352) = 0;
      }
      else
      {
        v13 = (int *)(a2 + 308);
      }
      if ( (*(_BYTE *)(a2 + 308) & a3 & 0x80u) != 0 )
      {
        sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 272));
        sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 288));
        v14 = *(_QWORD *)(a2 + 296) == 0;
        *(_QWORD *)(a2 + 272) = 0;
        *(_QWORD *)(a2 + 288) = 0;
        if ( !v14 )
        {
          if ( *(_BYTE *)(a2 + 305) )
          {
            v15 = 0;
            do
            {
              sub_1E5DD04DE40(a1, *(_QWORD *)(v15 + *(_QWORD *)(a2 + 296)));
              v15 += 8;
              ++v9;
            }
            while ( v9 < *(unsigned __int8 *)(a2 + 305) );
            v12 = (_DWORD *)(a2 + 8);
            v13 = (int *)(a2 + 308);
          }
          sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 296));
          v9 = 0;
          *(_QWORD *)(a2 + 296) = 0;
        }
        *v12 &= ~0x400u;
      }
      v16 = *v13;
      if ( ((unsigned __int8)a3 & *(_BYTE *)v13 & 0x10) != 0 )
      {
        sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 136));
        sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 144));
        *v12 &= ~0x1000u;
        v16 = *v13;
        *(_QWORD *)(a2 + 136) = 0;
        *(_QWORD *)(a2 + 144) = 0;
      }
      v17 = *(_QWORD *)(a2 + 328);
      if ( v17 && ((unsigned __int8)a3 & (unsigned __int8)v16 & 0x20) != 0 )
      {
        if ( (_DWORD)v4 == -1 )
        {
          if ( *(int *)(a2 + 336) > 0 )
          {
            v20 = 0;
            do
            {
              sub_1E5DD04DE40(a1, *(_QWORD *)(*(_QWORD *)(a2 + 328) + v20));
              sub_1E5DD04DE40(a1, *(_QWORD *)(*(_QWORD *)(a2 + 328) + v20 + 16));
              ++v9;
              v20 += 32;
            }
            while ( v9 < *(_DWORD *)(a2 + 336) );
            v12 = (_DWORD *)(a2 + 8);
          }
          sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 328));
          v9 = 0;
          *v12 &= ~0x2000u;
          *(_QWORD *)(a2 + 328) = 0;
          *(_DWORD *)(a2 + 336) = 0;
        }
        else
        {
          v18 = 32 * v4;
          sub_1E5DD04DE40(a1, *(_QWORD *)(32 * v4 + v17));
          sub_1E5DD04DE40(a1, *(_QWORD *)(32 * v4 + *(_QWORD *)(a2 + 328) + 16));
          v19 = *(_QWORD *)(a2 + 328);
          *(_QWORD *)(v18 + v19) = 0;
          *(_QWORD *)(v18 + v19 + 16) = 0;
        }
      }
      v21 = *(_QWORD *)(a2 + 312);
      if ( v21 && (a3 & *(_DWORD *)(a2 + 308) & 0x200) != 0 )
      {
        if ( (_DWORD)v4 == -1 )
        {
          if ( *(int *)(a2 + 320) > 0 )
          {
            v22 = 0;
            do
            {
              sub_1E5DD04DE40(a1, *(_QWORD *)(*(_QWORD *)(a2 + 312) + v22 + 8));
              ++v9;
              v22 += 32;
            }
            while ( v9 < *(_DWORD *)(a2 + 320) );
          }
          sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 312));
          v9 = 0;
          *(_QWORD *)(a2 + 312) = 0;
          *(_DWORD *)(a2 + 320) = 0;
        }
        else
        {
          sub_1E5DD04DE40(a1, *(_QWORD *)(32 * v4 + v21 + 8));
          *(_QWORD *)(32 * v4 + *(_QWORD *)(a2 + 312) + 8) = 0;
        }
      }
      v23 = *(_DWORD *)(a2 + 308);
      if ( (a3 & v23 & 0x8000) != 0 )
      {
        v24 = *(_QWORD *)(a2 + 256);
        if ( v24 )
        {
          sub_1E5DD04DE40(a1, v24);
          v23 = *(_DWORD *)(a2 + 308);
          *(_QWORD *)(a2 + 256) = 0;
        }
        v25 = *(_QWORD *)(a2 + 248);
        if ( v25 )
        {
          sub_1E5DD04DE40(a1, v25);
          v23 = *(_DWORD *)(a2 + 308);
          *(_QWORD *)(a2 + 248) = 0;
        }
        *(_DWORD *)(a2 + 8) &= ~0x10000u;
        v26 = (_DWORD *)(a2 + 8);
      }
      else
      {
        v26 = (_DWORD *)(a2 + 8);
      }
      if ( ((unsigned __int8)a3 & (unsigned __int8)v23 & 8) != 0 )
      {
        sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 264));
        *(_DWORD *)(a2 + 8) &= ~0x40u;
        v26 = (_DWORD *)(a2 + 8);
        *(_QWORD *)(a2 + 264) = 0;
      }
      if ( (a3 & *(_DWORD *)(a2 + 308) & 0x1000) != 0 )
      {
        sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 24));
        *v26 &= ~8u;
        *(_QWORD *)(a2 + 24) = 0;
        *(_WORD *)(a2 + 32) = 0;
      }
      v27 = *(_DWORD *)(a2 + 308);
      if ( ((unsigned __int8)a3 & *(_BYTE *)(a2 + 308) & 0x40) != 0 )
      {
        if ( *(_QWORD *)(a2 + 360) )
        {
          if ( *(_DWORD *)(a2 + 4) )
          {
            do
              sub_1E5DD04DE40(a1, *(_QWORD *)(*(_QWORD *)(a2 + 360) + 8LL * (unsigned int)v9++));
            while ( (unsigned int)v9 < *(_DWORD *)(a2 + 4) );
            v26 = (_DWORD *)(a2 + 8);
          }
          sub_1E5DD04DE40(a1, *(_QWORD *)(a2 + 360));
          v27 = *(_DWORD *)(a2 + 308);
          *(_QWORD *)(a2 + 360) = 0;
        }
        *v26 &= ~0x8000u;
      }
      v28 = a3 & 0xFFFFBDDF;
      if ( (_DWORD)v4 == -1 )
        v28 = a3;
      *(_DWORD *)(a2 + 308) = v27 & ~v28;
    }
  }
}

