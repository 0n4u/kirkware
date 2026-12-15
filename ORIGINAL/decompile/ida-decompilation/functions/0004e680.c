// RVA 0x4E680  EA 0x1E5DCC4E680  size 308
// name sub_1E5DCC4E680
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4E680(__int64 *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 v8; // rdi
  char v9; // cl
  __int64 *v10; // rax
  __int64 v11; // rdi
  __int128 v13; // [rsp+20h] [rbp-48h] BYREF
  __int128 v14; // [rsp+30h] [rbp-38h]

  v6 = *a1;
  v7 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v14 = v7;
  DWORD2(v14) = 0;
  v8 = v6;
  if ( !*(_BYTE *)(v7 + 25) )
  {
    do
    {
      *(_QWORD *)&v14 = v7;
      v9 = sub_1E5DCC2E140((_QWORD *)(v7 + 32), a2, a3, a4);
      if ( v9 >= 0 )
      {
        DWORD2(v14) = 1;
        v8 = v7;
      }
      else
      {
        DWORD2(v14) = 0;
      }
      v10 = (__int64 *)(v7 + 16);
      if ( v9 >= 0 )
        v10 = (__int64 *)v7;
      v7 = *v10;
    }
    while ( !*(_BYTE *)(*v10 + 25) );
  }
  if ( *(_BYTE *)(v8 + 25) || sub_1E5DCC2E140(a2, (_QWORD *)(v8 + 32), a3, a4) < 0 )
  {
    if ( a1[1] == 0x333333333333333LL )
      sub_1E5DCC2D740();
    v11 = sub_1E5DD09BEE4(80);
    sub_1E5DCC0F400(v11 + 32, (__int64)a2);
    *(_BYTE *)(v11 + 64) = 0;
    sub_1E5DCC4A610((_QWORD *)(v11 + 72), 0);
    *(_QWORD *)v11 = v6;
    *(_QWORD *)(v11 + 8) = v6;
    *(_QWORD *)(v11 + 16) = v6;
    *(_WORD *)(v11 + 24) = 0;
    v13 = v14;
    v8 = sub_1E5DCC2E560(a1, (__int64)&v13, v11);
  }
  return v8 + 64;
}

