// RVA 0xCCEC0  EA 0x1E5DCCCCEC0  size 373
// name sub_1E5DCCCCEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCCCEC0(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 i; // rdi
  __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  _QWORD *v13; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v14; // [rsp+78h] [rbp+20h] BYREF

  v14 = a4;
  v13 = a4;
  for ( i = a2; i != a3; i += 160 )
  {
    if ( sub_1E5DCC9FC60(&v13, i, a3, (__int64)a4) )
      break;
  }
  if ( i == a3 )
  {
    *a1 = i;
    return a1;
  }
  else
  {
    v7 = i + 160;
    if ( i + 160 != a3 )
    {
      v8 = i + 200;
      v9 = i + 96;
      do
      {
        if ( !sub_1E5DCC9FC60(&v14, v7, a3, (__int64)a4) )
        {
          sub_1E5DCC1EB30(i, v7);
          *(_DWORD *)(v9 - 64) = *(_DWORD *)(v8 - 8);
          *(_DWORD *)(v9 - 60) = *(_DWORD *)(v8 - 4);
          if ( v9 - 56 != v8 )
          {
            v11 = *(_QWORD *)v9;
            if ( *(_QWORD *)v9 )
            {
              LOBYTE(v10) = v11 != v9 - 56;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v10);
              *(_QWORD *)v9 = 0;
            }
            sub_1E5DCCD4630(v9 - 56, v8);
          }
          *(_BYTE *)(v9 + 8) = *(_BYTE *)(v8 + 64);
          *(_BYTE *)(v9 + 9) = *(_BYTE *)(v8 + 65);
          *(_OWORD *)(v9 + 12) = *(_OWORD *)(v8 + 68);
          *(_BYTE *)(v9 + 28) = *(_BYTE *)(v8 + 84);
          *(_BYTE *)(v9 + 29) = *(_BYTE *)(v8 + 85);
          *(_BYTE *)(v9 + 30) = *(_BYTE *)(v8 + 86);
          sub_1E5DCC1EB30(v9 + 32, v8 + 88);
          i += 160;
          v9 += 160;
        }
        v7 += 160;
        v8 += 160;
      }
      while ( v7 != a3 );
    }
    *a1 = i;
    return a1;
  }
}

