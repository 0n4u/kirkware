// RVA 0x4c12e4  size 231 B  kind function
// class -
// symbol sub_1E5DD0C12E4  category unclassified
// body is Hex-Rays output, unmodified: 004c12e4.c
// RVA 0x4C12E4  EA 0x1E5DD0C12E4  size 231
// name sub_1E5DD0C12E4
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0C12E4(__int64 a1, _DWORD *a2, __int64 a3)
{
  __int64 v4; // rsi
  char v5; // r12
  int i; // ebp
  __int64 v7; // rdi
  int *v8; // rdi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // r15d
  __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rsi
  _BYTE *v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rax
  int *v26; // [rsp+68h] [rbp+10h]

  v4 = a1;
  if ( !a2 )
    sub_1E5DD0CEBC4(a1, 0);
  v5 = 0;
  for ( i = 0; i < *a2; ++i )
  {
    v7 = *(int *)(*(_QWORD *)(v4 + 48) + 12LL);
    v8 = (int *)(sub_1E5DD0BD79C(a1, a2, a3) + 4 + v7);
    v26 = v8;
    v9 = *(int *)(*(_QWORD *)(v4 + 48) + 12LL);
    v13 = *(_DWORD *)(sub_1E5DD0BD79C(v11, v10, v12) + v9);
    if ( v13 > 0 )
    {
      while ( 1 )
      {
        v14 = *v8;
        v15 = sub_1E5DD0BD79C(a1, a2, a3);
        v16 = (int)a2[1];
        v17 = v15 + v14;
        v18 = *(_BYTE **)(a1 + 48);
        v23 = sub_1E5DD0BD788(v20, v19, v21, v22);
        if ( (unsigned int)sub_1E5DD0BFE44(v16 + v23 + 20LL * i, v17, v18) )
          break;
        --v13;
        v8 = ++v26;
        if ( v13 <= 0 )
          goto LABEL_8;
      }
      v5 = 1;
LABEL_8:
      v4 = a1;
    }
  }
  return v5;
}

