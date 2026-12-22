// RVA 0x1debe0  size 350 B  kind function
// class -
// symbol sub_1E5DCDDEBE0  category unknown
// body is Hex-Rays output, unmodified: 001debe0.c
// RVA 0x1DEBE0  EA 0x1E5DCDDEBE0  size 350
// name sub_1E5DCDDEBE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDDEBE0(__int64 a1)
{
  int v2; // ebp
  __int64 v3; // rsi
  __int64 result; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  void *v7; // r9
  __int64 v8; // r8
  int v9; // r10d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int16 v12; // cx
  __int64 v13; // rax
  void *v14; // rcx
  void *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx

  v2 = 0;
  if ( *(int *)(a1 + 16) > 0 )
  {
    v3 = 0;
    do
    {
      result = *(_QWORD *)(a1 + 24);
      v5 = *(int *)(v3 + result + 8);
      if ( (_DWORD)v5 != -1 )
      {
        v6 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 592 * v5);
        v7 = (void *)v6[1];
        if ( v7 )
        {
          v8 = qword_1E5DD3EA8C8;
          if ( qword_1E5DD3EA8C8 )
          {
            v9 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
            v10 = *(__int16 *)(qword_1E5DD3EA8C8 + 24688);
            v11 = qword_1E5DD3EA8C8 + 24692 + 8 * v10;
            if ( *(_DWORD *)v11 != v9 )
            {
              v12 = ((int)v10 + 1) % 6;
              *(_WORD *)(qword_1E5DD3EA8C8 + 24688) = v12;
              v13 = v12;
              v11 = v8 + 24692 + 8LL * v12;
              *(_DWORD *)v11 = v9;
              *(_DWORD *)(v8 + 8 * v13 + 24696) = 0;
            }
            ++*(_WORD *)(v11 + 6);
            ++*(_DWORD *)(v8 + 24684);
          }
        }
        result = sub_1E5DD0C58E0(v7);
        v14 = (void *)v6[61];
        if ( v14 )
          result = sub_1E5DCDCA910(v14);
        v15 = (void *)v6[57];
        if ( v15 )
          result = sub_1E5DCDCA910(v15);
        v16 = (void *)v6[51];
        if ( v16 )
          result = sub_1E5DCDCA910(v16);
      }
      ++v2;
      v3 += 16;
    }
    while ( v2 < *(_DWORD *)(a1 + 16) );
  }
  v17 = *(void **)(a1 + 24);
  if ( v17 )
  {
    *(_QWORD *)(a1 + 16) = 0;
    result = sub_1E5DCDCA910(v17);
    *(_QWORD *)(a1 + 24) = 0;
  }
  v18 = *(void **)(a1 + 8);
  if ( v18 )
  {
    *(_QWORD *)a1 = 0;
    result = sub_1E5DCDCA910(v18);
    *(_QWORD *)(a1 + 8) = 0;
  }
  *(_QWORD *)(a1 + 32) = 0;
  return result;
}

