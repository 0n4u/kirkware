// RVA 0x1fd000  size 233 B  kind function
// class -
// symbol sub_1E5DCDFD000  category unclassified
// body is Hex-Rays output, unmodified: 001fd000.c
// RVA 0x1FD000  EA 0x1E5DCDFD000  size 233
// name sub_1E5DCDFD000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDFD000(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rcx
  void *v4; // rcx
  int v5; // esi
  __int64 v6; // r14
  _QWORD *v7; // rbx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx

  result = sub_1E5DCDFCE80(a1);
  v3 = *(void **)(a1 + 48);
  if ( v3 )
    result = sub_1E5DCDCA910(v3);
  v4 = *(void **)(a1 + 56);
  if ( v4 )
    result = sub_1E5DCDCA910(v4);
  *(_QWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0;
  *(_BYTE *)(a1 + 41) = 0;
  v5 = 0;
  if ( *(int *)(a1 + 88) > 0 )
  {
    v6 = 0;
    do
    {
      result = *(_QWORD *)(a1 + 96);
      v7 = *(_QWORD **)(v6 + result);
      if ( v7 )
      {
        sub_1E5DCDFE5A0(*(_QWORD *)(v6 + result));
        v8 = (void *)v7[6];
        if ( v8 )
          sub_1E5DCDCA910(v8);
        v9 = (void *)v7[4];
        if ( v9 )
          sub_1E5DCDCA910(v9);
        v10 = (void *)v7[1];
        if ( v10 )
          sub_1E5DCDCA910(v10);
        result = sub_1E5DCDCA910(v7);
      }
      ++v5;
      v6 += 8;
    }
    while ( v5 < *(_DWORD *)(a1 + 88) );
  }
  v11 = *(void **)(a1 + 96);
  if ( v11 )
  {
    *(_QWORD *)(a1 + 88) = 0;
    result = sub_1E5DCDCA910(v11);
    *(_QWORD *)(a1 + 96) = 0;
  }
  *(_BYTE *)(a1 + 40) = 0;
  return result;
}

