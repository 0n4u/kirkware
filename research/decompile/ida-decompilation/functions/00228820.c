// RVA 0x228820  EA 0x1E5DCE28820  size 362
// name sub_1E5DCE28820
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE28820(__int64 *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rdi
  char v11; // cl
  __int64 *v12; // rax
  __int64 v13; // rdi
  __int128 v15; // [rsp+20h] [rbp-48h] BYREF
  __int128 v16; // [rsp+30h] [rbp-38h]

  v6 = *((_DWORD *)a1 + 8);
  if ( v6 )
  {
    if ( v6 != 1 )
      sub_1E5DD0C5B10();
  }
  else
  {
    *a1 = 0;
    a1[1] = 0;
    v7 = sub_1E5DD09BEE4(104);
    *(_QWORD *)v7 = v7;
    *(_QWORD *)(v7 + 8) = v7;
    *(_QWORD *)(v7 + 16) = v7;
    *(_WORD *)(v7 + 24) = 257;
    *a1 = v7;
    *((_DWORD *)a1 + 8) = 1;
  }
  v8 = *a1;
  v9 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v16 = v9;
  DWORD2(v16) = 0;
  v10 = v8;
  if ( !*(_BYTE *)(v9 + 25) )
  {
    do
    {
      *(_QWORD *)&v16 = v9;
      v11 = sub_1E5DCC2E140((_QWORD *)(v9 + 32), a2, a3, a4);
      if ( v11 >= 0 )
      {
        DWORD2(v16) = 1;
        v10 = v9;
      }
      else
      {
        DWORD2(v16) = 0;
      }
      v12 = (__int64 *)(v9 + 16);
      if ( v11 >= 0 )
        v12 = (__int64 *)v9;
      v9 = *v12;
    }
    while ( !*(_BYTE *)(*v12 + 25) );
  }
  if ( *(_BYTE *)(v10 + 25) || sub_1E5DCC2E140(a2, (_QWORD *)(v10 + 32), a3, a4) < 0 )
  {
    if ( a1[1] == 0x276276276276276LL )
      sub_1E5DCC2D740();
    v13 = sub_1E5DD09BEE4(104);
    sub_1E5DCC0F400(v13 + 32, (__int64)a2);
    *(_DWORD *)(v13 + 96) = 0;
    *(_QWORD *)v13 = v8;
    *(_QWORD *)(v13 + 8) = v8;
    *(_QWORD *)(v13 + 16) = v8;
    *(_WORD *)(v13 + 24) = 0;
    v15 = v16;
    v10 = sub_1E5DCC2E560(a1, (__int64)&v15, v13);
  }
  return v10 + 64;
}

