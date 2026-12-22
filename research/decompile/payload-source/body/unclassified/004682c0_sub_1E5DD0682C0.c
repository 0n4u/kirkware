// RVA 0x4682c0  size 459 B  kind function
// class -
// symbol sub_1E5DD0682C0  category unclassified
// body is Hex-Rays output, unmodified: 004682c0.c
// RVA 0x4682C0  EA 0x1E5DD0682C0  size 459
// name sub_1E5DD0682C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DD0682C0(__int64 *a1, int *a2)
{
  __int64 v4; // r13
  __int64 v5; // rdi
  int v6; // r9d
  __int64 v7; // rsi
  unsigned int v8; // ecx
  unsigned __int8 v9; // r11
  __int64 v10; // r10
  unsigned int v11; // r8d
  unsigned int v12; // ebp
  unsigned int v13; // r15d
  unsigned int v14; // eax
  unsigned int v15; // r15d
  __int64 v16; // r14
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  unsigned __int64 v24; // [rsp+60h] [rbp+8h]
  __int64 v25; // [rsp+70h] [rbp+18h]
  __int64 v26; // [rsp+78h] [rbp+20h]

  if ( a1 )
  {
    v4 = 1;
    if ( *((_DWORD *)a1 + 11) == 2 && (*a2 || *((_BYTE *)a2 + 8) >= 2u) )
    {
      v5 = a1[1];
      v4 = 0;
    }
    else
    {
      v5 = a1[1];
      sub_1E5DD06A270(a1, a2, v5);
    }
    v6 = *a2;
    v7 = 0;
    if ( !*a2 && !*((_BYTE *)a2 + 8) )
      v7 = 2;
    v8 = *((_DWORD *)a1 + 8);
    v9 = *((_BYTE *)a2 + 8);
    v10 = (unsigned int)a2[1];
    v11 = *((_DWORD *)a1 + 7);
    v12 = v7 + v11 * v9 + v8 * a2[1];
    if ( v12 % v8 )
      v13 = v12 - 1;
    else
      v13 = v12 + v8 - 1;
    if ( (unsigned int)v7 < v11 )
    {
      v26 = (unsigned int)a2[1];
      do
      {
        v25 = v5;
        v14 = v12 - 1;
        if ( v12 % *((_DWORD *)a1 + 8) != 1 )
          v14 = v13;
        v15 = v14;
        v16 = v14;
        if ( v4 )
          v17 = *(_QWORD *)(v5 + 8 * v7);
        else
          v17 = *(_QWORD *)(((unsigned __int64)v14 << 10) + *(_QWORD *)(*a1 + 8));
        v24 = HIDWORD(v17) % *((unsigned int *)a1 + 9);
        v18 = v24;
        if ( !v6 && !v9 )
        {
          v18 = (unsigned int)a2[1];
          v24 = v18;
        }
        v19 = *a1;
        a2[3] = v7;
        v20 = *(_QWORD *)(v19 + 8);
        v21 = v20 + ((v24 * *((unsigned int *)a1 + 8) + (unsigned int)sub_1E5DD06A3E0(a1, a2, v17, v18 == v10)) << 10);
        v22 = v20 + ((unsigned __int64)v12 << 10);
        v23 = v20 + (v16 << 10);
        if ( *a2 )
          sub_1E5DD069390(v23, v21, v22);
        else
          sub_1E5DD068490(v23, v21, v22);
        v5 = v25;
        v7 = (unsigned int)(v7 + 1);
        v6 = *a2;
        ++v12;
        v9 = *((_BYTE *)a2 + 8);
        v13 = v15 + 1;
        v10 = v26;
      }
      while ( (unsigned int)v7 < *((_DWORD *)a1 + 7) );
    }
  }
}

