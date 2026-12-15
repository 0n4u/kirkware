// RVA 0x135750  size 717 B  kind function
// class -
// symbol sub_1E5DCD35750  category unclassified
// body is Hex-Rays output, unmodified: 00135750.c
// RVA 0x135750  EA 0x1E5DCD35750  size 717
// name sub_1E5DCD35750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD35750(__int64 a1)
{
  unsigned int v2; // eax
  bool v3; // cc
  int v4; // r12d
  unsigned int v5; // eax
  int v6; // r14d
  unsigned int v7; // ecx
  int v8; // ebp
  int v9; // edx
  unsigned int v10; // r15d
  __int64 v11; // r11
  __int64 v12; // r10
  unsigned int v13; // eax
  char v14; // cl
  __int64 v15; // rax
  int v16; // esi
  int v17; // ecx
  unsigned int v18; // edx
  unsigned int v19; // eax
  int v20; // eax
  int v21; // edi
  unsigned __int8 v22; // r10
  unsigned int v23; // eax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  __int128 v28; // [rsp+20h] [rbp-9F8h] BYREF
  __int16 v29; // [rsp+30h] [rbp-9E8h]
  char v30; // [rsp+32h] [rbp-9E6h]
  unsigned __int8 v32[464]; // [rsp+40h] [rbp-9D8h] BYREF
  _DWORD v33[508]; // [rsp+210h] [rbp-808h] BYREF

  if ( *(int *)(a1 + 16) < 5 )
    sub_1E5DCD352C0(a1);
  v2 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 16) -= 5;
  v3 = *(_DWORD *)(a1 + 16) < 5;
  *(_DWORD *)(a1 + 24) = v2 >> 5;
  v4 = (v2 & 0x1F) + 257;
  if ( v3 )
    sub_1E5DCD352C0(a1);
  v5 = *(_DWORD *)(a1 + 24);
  *(_DWORD *)(a1 + 16) -= 5;
  v6 = (v5 & 0x1F) + 1;
  v3 = *(_DWORD *)(a1 + 16) < 4;
  *(_DWORD *)(a1 + 24) = v5 >> 5;
  if ( v3 )
    sub_1E5DCD352C0(a1);
  v7 = *(_DWORD *)(a1 + 24);
  v8 = v4 + v6;
  v9 = *(_DWORD *)(a1 + 16) - 4;
  *(_DWORD *)(a1 + 24) = v7 >> 4;
  v10 = 0;
  *(_DWORD *)(a1 + 16) = v9;
  v29 = 0;
  v11 = (v7 & 0xF) + 4;
  v28 = 0;
  v30 = 0;
  v12 = 0;
  do
  {
    if ( v9 < 3 )
      sub_1E5DCD352C0(a1);
    v13 = *(_DWORD *)(a1 + 24);
    *(_DWORD *)(a1 + 16) -= 3;
    v14 = v13 & 7;
    v9 = *(_DWORD *)(a1 + 16);
    *(_DWORD *)(a1 + 24) = v13 >> 3;
    v15 = byte_1E5DD26A4B0[v12++];
    *((_BYTE *)&v28 + v15) = v14;
  }
  while ( v12 < v11 );
  if ( (unsigned int)sub_1E5DCD35080(v33, (unsigned __int8 *)&v28, 19) )
  {
    v16 = 0;
    while ( 1 )
    {
      v17 = *(_DWORD *)(a1 + 16);
      if ( v17 < 16 )
      {
        if ( *(_QWORD *)a1 < *(_QWORD *)(a1 + 8) )
        {
          sub_1E5DCD352C0(a1);
        }
        else
        {
          if ( *(_DWORD *)(a1 + 20) )
            return 0;
          *(_DWORD *)(a1 + 20) = 1;
          *(_DWORD *)(a1 + 16) = v17 + 16;
        }
      }
      v18 = *(_DWORD *)(a1 + 24);
      v19 = *((unsigned __int16 *)v33 + (v18 & 0x1FF));
      if ( *((_WORD *)v33 + (v18 & 0x1FF)) )
      {
        *(_DWORD *)(a1 + 16) -= v19 >> 9;
        *(_DWORD *)(a1 + 24) = v18 >> (v19 >> 9);
        v20 = v19 & 0x1FF;
      }
      else
      {
        v20 = sub_1E5DCD35320(a1, (__int64)v33);
      }
      if ( (unsigned int)v20 > 0x12 )
        break;
      if ( v20 >= 16 )
      {
        v22 = 0;
        if ( v20 == 16 )
        {
          if ( *(int *)(a1 + 16) < 2 )
            sub_1E5DCD352C0(a1);
          v23 = *(_DWORD *)(a1 + 24);
          *(_DWORD *)(a1 + 16) -= 2;
          v21 = (v23 & 3) + 3;
          *(_DWORD *)(a1 + 24) = v23 >> 2;
          if ( !v16 )
            return 0;
          v22 = v32[v16 - 1];
        }
        else
        {
          if ( v20 == 17 )
          {
            if ( *(int *)(a1 + 16) < 3 )
              sub_1E5DCD352C0(a1);
            v24 = *(_DWORD *)(a1 + 24);
            *(_DWORD *)(a1 + 16) -= 3;
            v25 = v24 >> 3;
            v21 = (v24 & 7) + 3;
          }
          else
          {
            if ( *(int *)(a1 + 16) < 7 )
              sub_1E5DCD352C0(a1);
            v26 = *(_DWORD *)(a1 + 24);
            *(_DWORD *)(a1 + 16) -= 7;
            v25 = v26 >> 7;
            v21 = (v26 & 0x7F) + 11;
          }
          *(_DWORD *)(a1 + 24) = v25;
        }
        if ( v8 - v16 < v21 )
          return 0;
        memset(&v32[v16], v22, (unsigned int)v21);
      }
      else
      {
        v21 = 1;
        v32[v16] = v20;
      }
      v16 += v21;
      if ( v16 >= v8 )
      {
        if ( v16 == v8 && (unsigned int)sub_1E5DCD35080((_DWORD *)(a1 + 60), v32, v4) )
        {
          LOBYTE(v10) = (unsigned int)sub_1E5DCD35080((_DWORD *)(a1 + 2080), &v32[v4], v6) != 0;
          return v10;
        }
        return 0;
      }
    }
  }
  return 0;
}

