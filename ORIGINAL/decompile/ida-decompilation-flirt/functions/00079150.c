// RVA 0x79150  EA 0x1E5DCC79150  size 296
// name sub_1E5DCC79150
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC79150(__int64 *a1, __int64 *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  __int64 *v8; // rdi
  _QWORD *v9; // rax
  __int128 v11; // [rsp+20h] [rbp-48h] BYREF
  __int128 v12; // [rsp+30h] [rbp-38h]

  v4 = *a1;
  v5 = *(_QWORD *)(*a1 + 8);
  *(_QWORD *)&v12 = v5;
  DWORD2(v12) = 0;
  v6 = v4;
  if ( !*(_BYTE *)(v5 + 25) )
  {
    v7 = *a2;
    do
    {
      *(_QWORD *)&v12 = v5;
      if ( *(_QWORD *)(v5 + 32) >= v7 )
      {
        DWORD2(v12) = 1;
        v6 = v5;
      }
      else
      {
        DWORD2(v12) = 0;
        v5 += 16;
      }
      v5 = *(_QWORD *)v5;
    }
    while ( !*(_BYTE *)(v5 + 25) );
  }
  if ( *(_BYTE *)(v6 + 25) || (unsigned __int64)*a2 < *(_QWORD *)(v6 + 32) )
  {
    if ( a1[1] == 0x492492492492492LL )
      unknown_libname_73();
    *(_QWORD *)&v11 = a1;
    v8 = (__int64 *)operator new(0x38u);
    *((_QWORD *)&v11 + 1) = v8;
    v8[4] = *a2;
    v8[5] = 0;
    v8[6] = 0;
    v9 = operator new(0x30u);
    *v9 = v9;
    v9[1] = v9;
    v9[2] = v9;
    *((_WORD *)v9 + 12) = 257;
    v8[5] = (__int64)v9;
    *v8 = v4;
    v8[1] = v4;
    v8[2] = v4;
    *((_WORD *)v8 + 12) = 0;
    v11 = v12;
    v6 = sub_1E5DCC2E560(a1, (__int64)&v11, (__int64)v8);
  }
  return v6 + 40;
}

