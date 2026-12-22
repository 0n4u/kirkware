// RVA 0xccec0  size 373 B  kind function
// class -
// symbol sub_1E5DCCCCEC0  category unclassified
// body is Hex-Rays output, unmodified: 000ccec0.c
// RVA 0xCCEC0  EA 0x1E5DCCCCEC0  size 373
// name sub_1E5DCCCCEC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *sub_1E5DCCCCEC0(__int64 *a1, __int64 a2, __int64 a3, ...)
{
  __int64 i; // rdi
  __int64 v6; // rbp
  __int64 v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v12; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD *);
  v12 = v13;
  for ( i = a2; i != a3; i += 160 )
  {
    if ( sub_1E5DCC9FC60(&v12, i) )
      break;
  }
  if ( i == a3 )
  {
    *a1 = i;
    return a1;
  }
  else
  {
    v6 = i + 160;
    if ( i + 160 != a3 )
    {
      v7 = i + 200;
      v8 = i + 96;
      do
      {
        if ( !sub_1E5DCC9FC60((_QWORD **)va, v6) )
        {
          sub_1E5DCC1EB30(i, v6);
          *(_DWORD *)(v8 - 64) = *(_DWORD *)(v7 - 8);
          *(_DWORD *)(v8 - 60) = *(_DWORD *)(v7 - 4);
          if ( v8 - 56 != v7 )
          {
            v10 = *(_QWORD *)v8;
            if ( *(_QWORD *)v8 )
            {
              LOBYTE(v9) = v10 != v8 - 56;
              (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 32LL))(v10, v9);
              *(_QWORD *)v8 = 0;
            }
            sub_1E5DCCD4630(v8 - 56, v7);
          }
          *(_BYTE *)(v8 + 8) = *(_BYTE *)(v7 + 64);
          *(_BYTE *)(v8 + 9) = *(_BYTE *)(v7 + 65);
          *(_OWORD *)(v8 + 12) = *(_OWORD *)(v7 + 68);
          *(_BYTE *)(v8 + 28) = *(_BYTE *)(v7 + 84);
          *(_BYTE *)(v8 + 29) = *(_BYTE *)(v7 + 85);
          *(_BYTE *)(v8 + 30) = *(_BYTE *)(v7 + 86);
          sub_1E5DCC1EB30(v8 + 32, v7 + 88);
          i += 160;
          v8 += 160;
        }
        v6 += 160;
        v7 += 160;
      }
      while ( v6 != a3 );
    }
    *a1 = i;
    return a1;
  }
}

