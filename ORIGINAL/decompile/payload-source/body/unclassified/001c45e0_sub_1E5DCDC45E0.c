// RVA 0x1c45e0  size 430 B  kind function
// class -
// symbol sub_1E5DCDC45E0  category unclassified
// body is Hex-Rays output, unmodified: 001c45e0.c
// RVA 0x1C45E0  EA 0x1E5DCDC45E0  size 430
// name sub_1E5DCDC45E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDC45E0(__int64 a1)
{
  int v2; // r9d
  _QWORD *v3; // rax
  _QWORD *v4; // rcx
  _QWORD *v5; // rdx
  int v6; // r8d
  __int64 v7; // r13
  __int64 v8; // r8
  void *v9; // r10
  __int64 v10; // rsi
  __int64 v11; // rdi
  void *v12; // r8
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int16 v16; // cx
  int v18; // [rsp+60h] [rbp+8h]
  void *v19; // [rsp+68h] [rbp+10h]

  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 48) = 0;
  *(_BYTE *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  v2 = *(_DWORD *)(a1 + 20);
  v3 = (_QWORD *)(a1 + 48);
  v4 = (_QWORD *)(a1 + 40);
  v5 = (_QWORD *)(a1 + 32);
  if ( v2 < 0 )
  {
    v6 = 0;
    if ( v2 / 2 + v2 > 0 )
      v6 = v2 / 2 + v2;
    v18 = v6;
    v3 = (_QWORD *)(a1 + 48);
    v4 = (_QWORD *)(a1 + 40);
    v5 = (_QWORD *)(a1 + 32);
    if ( v6 > v2 )
    {
      v7 = 8LL * v6;
      v9 = (void *)sub_1E5DD0CB000(v7);
      v19 = v9;
      v10 = qword_1E5DD3EA8C8;
      v11 = qword_1E5DD3EA8C8 + 24680;
      if ( qword_1E5DD3EA8C8 )
      {
        sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(unsigned int *)(qword_1E5DD3EA8C8 + 16288), v8, v7);
        v9 = v19;
      }
      v5 = (_QWORD *)(a1 + 32);
      v4 = (_QWORD *)(a1 + 40);
      v3 = (_QWORD *)(a1 + 48);
      if ( *(_QWORD *)(a1 + 24) )
      {
        memmove(v9, *(const void **)(a1 + 24), 8LL * *(int *)(a1 + 16));
        v12 = *(void **)(a1 + 24);
        if ( v12 && v10 )
        {
          v13 = *(_DWORD *)(v10 + 16288);
          v14 = *(__int16 *)(v11 + 8);
          v15 = v11 + 12 + 8 * v14;
          if ( *(_DWORD *)v15 != v13 )
          {
            v16 = ((int)v14 + 1) % 6;
            *(_WORD *)(v11 + 8) = v16;
            v15 = v11 + 12 + 8LL * v16;
            *(_DWORD *)v15 = v13;
            *(_DWORD *)(v15 + 4) = 0;
          }
          ++*(_WORD *)(v15 + 6);
          ++*(_DWORD *)(v11 + 4);
        }
        sub_1E5DD0C58E0(v12);
        v3 = (_QWORD *)(a1 + 48);
        v4 = (_QWORD *)(a1 + 40);
        v5 = (_QWORD *)(a1 + 32);
      }
      *(_QWORD *)(a1 + 24) = v19;
      *(_DWORD *)(a1 + 20) = v18;
    }
  }
  *(_DWORD *)(a1 + 16) = 0;
  *v3 = 0;
  *v4 = 0;
  *v5 = 0;
  *(_QWORD *)(a1 + 56) = 0;
  return a1;
}

