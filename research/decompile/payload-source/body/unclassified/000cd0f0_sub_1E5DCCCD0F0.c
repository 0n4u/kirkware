// RVA 0xcd0f0  size 485 B  kind function
// class -
// symbol sub_1E5DCCCD0F0  category unclassified
// body is Hex-Rays output, unmodified: 000cd0f0.c
// RVA 0xCD0F0  EA 0x1E5DCCCD0F0  size 485
// name sub_1E5DCCCD0F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *sub_1E5DCCCD0F0(_QWORD *a1, _QWORD *a2, _QWORD *a3, ...)
{
  _QWORD *i; // rsi
  _QWORD *v6; // rbp
  _QWORD *v7; // rdi
  _QWORD *v8; // r14
  _QWORD *v9; // r12
  _QWORD *v11; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v12 = va_arg(va1, _QWORD *);
  v11 = v12;
  for ( i = a2; i != a3; i += 34 )
  {
    if ( sub_1E5DCCA1E30(&v11, i) )
      break;
  }
  if ( i == a3 )
  {
    *a1 = i;
    return a1;
  }
  else
  {
    v6 = i + 34;
    if ( i + 34 != a3 )
    {
      v7 = i + 53;
      v8 = i + 19;
      do
      {
        if ( !sub_1E5DCCA1E30((_QWORD **)va, v6) )
        {
          sub_1E5DCC1EB30((__int64)i, (__int64)v6);
          sub_1E5DCC1EB30((__int64)(v8 - 15), (__int64)(v7 - 15));
          *((_BYTE *)v8 - 88) = *((_BYTE *)v7 - 88);
          sub_1E5DCC1EB30((__int64)(v8 - 10), (__int64)(v7 - 10));
          sub_1E5DCC1EB30((__int64)(v8 - 6), (__int64)(v7 - 6));
          v9 = v7 - 2;
          if ( v8 - 2 != v7 - 2 )
          {
            sub_1E5DCC2A450(v8 - 2);
            *(v8 - 2) = *v9;
            *(v8 - 1) = *(v7 - 1);
            *v8 = *v7;
            *v9 = 0;
            *(v7 - 1) = 0;
            *v7 = 0;
          }
          *((_BYTE *)v8 + 8) = *((_BYTE *)v7 + 8);
          *((_DWORD *)v8 + 3) = *((_DWORD *)v7 + 3);
          *((_DWORD *)v8 + 4) = *((_DWORD *)v7 + 4);
          *((_DWORD *)v8 + 5) = *((_DWORD *)v7 + 5);
          *((_DWORD *)v8 + 6) = *((_DWORD *)v7 + 6);
          *((_DWORD *)v8 + 7) = *((_DWORD *)v7 + 7);
          *((_DWORD *)v8 + 8) = *((_DWORD *)v7 + 8);
          *((_DWORD *)v8 + 9) = *((_DWORD *)v7 + 9);
          *((_DWORD *)v8 + 10) = *((_DWORD *)v7 + 10);
          *((_DWORD *)v8 + 11) = *((_DWORD *)v7 + 11);
          *((_DWORD *)v8 + 12) = *((_DWORD *)v7 + 12);
          *(_OWORD *)((char *)v8 + 52) = *(_OWORD *)((char *)v7 + 52);
          *((_DWORD *)v8 + 17) = *((_DWORD *)v7 + 17);
          *((_DWORD *)v8 + 18) = *((_DWORD *)v7 + 18);
          *((_DWORD *)v8 + 19) = *((_DWORD *)v7 + 19);
          *((_DWORD *)v8 + 20) = *((_DWORD *)v7 + 20);
          sub_1E5DCC1EB30((__int64)(v8 + 11), (__int64)(v7 + 11));
          i += 34;
          v8 += 34;
        }
        v6 += 34;
        v7 += 34;
      }
      while ( v6 != a3 );
    }
    *a1 = i;
    return a1;
  }
}

