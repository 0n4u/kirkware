// RVA 0x44ad80  size 364 B  kind function
// class -
// symbol sub_1E5DD04AD80  category unclassified
// body is Hex-Rays output, unmodified: 0044ad80.c
// RVA 0x44AD80  EA 0x1E5DD04AD80  size 364
// name sub_1E5DD04AD80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD04AD80(unsigned int *a1, unsigned __int8 *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r11
  char v7; // al
  unsigned __int8 *v8; // r9
  __int64 v9; // rdi
  unsigned __int8 v10; // al
  unsigned __int8 *v11; // rcx
  __int64 v12; // r8
  unsigned __int8 *v13; // r9
  __int64 v14; // rdi
  unsigned __int8 v15; // al
  unsigned __int8 *v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rax

  v5 = *a1;
  if ( *((_BYTE *)a1 + 17) != 8 )
    return;
  v7 = *((_BYTE *)a1 + 16);
  if ( v7 == 2 )
  {
    if ( !a3 )
      return;
    v8 = a2;
    if ( (_DWORD)v5 )
    {
      v9 = (unsigned int)v5;
      do
      {
        v10 = a2[1];
        v11 = a2 + 2;
        ++v8;
        v12 = *a2 & 0xF8;
        a2 += 3;
        *(v8 - 1) = *(_BYTE *)((((unsigned __int64)*v11 >> 3) | (4 * (v10 & 0xF8 | (unsigned __int64)(32 * v12)))) + a3);
        --v9;
      }
      while ( v9 );
    }
LABEL_13:
    v18 = *((unsigned __int8 *)a1 + 17);
    *((_BYTE *)a1 + 16) = 3;
    *((_BYTE *)a1 + 18) = 1;
    *((_BYTE *)a1 + 19) = v18;
    if ( (unsigned __int8)v18 < 8u )
      v19 = (v5 * v18 + 7) >> 3;
    else
      v19 = v5 * (v18 >> 3);
    *((_QWORD *)a1 + 1) = v19;
    return;
  }
  if ( v7 == 6 )
  {
    if ( !a3 )
      return;
    v13 = a2;
    if ( (_DWORD)v5 )
    {
      v14 = *a1;
      do
      {
        v15 = a2[1];
        v16 = a2 + 2;
        ++v13;
        v17 = *a2 & 0xF8;
        a2 += 4;
        *(v13 - 1) = *(_BYTE *)((((unsigned __int64)*v16 >> 3) | (4 * (v15 & 0xF8 | (unsigned __int64)(32 * v17)))) + a3);
        --v14;
      }
      while ( v14 );
    }
    goto LABEL_13;
  }
  if ( v7 == 3 && a4 && (_DWORD)v5 )
  {
    v20 = *a1;
    do
    {
      v21 = *a2++;
      *(a2 - 1) = *(_BYTE *)(v21 + a4);
      --v20;
    }
    while ( v20 );
  }
}

