// RVA 0xCD0F0  EA 0x1E5DCCCD0F0  size 485
// name sub_1E5DCCCD0F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCCD0F0(_QWORD *a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *i; // rsi
  _QWORD *v7; // rbp
  _QWORD *v8; // rdi
  _QWORD *v9; // r14
  _QWORD *v10; // r12
  _QWORD *v12; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+78h] [rbp+20h] BYREF

  v13 = a4;
  v12 = a4;
  for ( i = a2; i != (_QWORD *)a3; i += 34 )
  {
    if ( sub_1E5DCCA1E30(&v12, i, a3, (__int64)a4) )
      break;
  }
  if ( i == (_QWORD *)a3 )
  {
    *a1 = i;
    return a1;
  }
  else
  {
    v7 = i + 34;
    if ( i + 34 != (_QWORD *)a3 )
    {
      v8 = i + 53;
      v9 = i + 19;
      do
      {
        if ( !sub_1E5DCCA1E30(&v13, v7, a3, (__int64)a4) )
        {
          sub_1E5DCC1EB30((__int64)i, (__int64)v7);
          sub_1E5DCC1EB30((__int64)(v9 - 15), (__int64)(v8 - 15));
          *((_BYTE *)v9 - 88) = *((_BYTE *)v8 - 88);
          sub_1E5DCC1EB30((__int64)(v9 - 10), (__int64)(v8 - 10));
          sub_1E5DCC1EB30((__int64)(v9 - 6), (__int64)(v8 - 6));
          v10 = v8 - 2;
          if ( v9 - 2 != v8 - 2 )
          {
            sub_1E5DCC2A450(v9 - 2);
            *(v9 - 2) = *v10;
            *(v9 - 1) = *(v8 - 1);
            *v9 = *v8;
            *v10 = 0;
            *(v8 - 1) = 0;
            *v8 = 0;
          }
          *((_BYTE *)v9 + 8) = *((_BYTE *)v8 + 8);
          *((_DWORD *)v9 + 3) = *((_DWORD *)v8 + 3);
          *((_DWORD *)v9 + 4) = *((_DWORD *)v8 + 4);
          *((_DWORD *)v9 + 5) = *((_DWORD *)v8 + 5);
          *((_DWORD *)v9 + 6) = *((_DWORD *)v8 + 6);
          *((_DWORD *)v9 + 7) = *((_DWORD *)v8 + 7);
          *((_DWORD *)v9 + 8) = *((_DWORD *)v8 + 8);
          *((_DWORD *)v9 + 9) = *((_DWORD *)v8 + 9);
          *((_DWORD *)v9 + 10) = *((_DWORD *)v8 + 10);
          *((_DWORD *)v9 + 11) = *((_DWORD *)v8 + 11);
          *((_DWORD *)v9 + 12) = *((_DWORD *)v8 + 12);
          *(_OWORD *)((char *)v9 + 52) = *(_OWORD *)((char *)v8 + 52);
          *((_DWORD *)v9 + 17) = *((_DWORD *)v8 + 17);
          *((_DWORD *)v9 + 18) = *((_DWORD *)v8 + 18);
          *((_DWORD *)v9 + 19) = *((_DWORD *)v8 + 19);
          *((_DWORD *)v9 + 20) = *((_DWORD *)v8 + 20);
          sub_1E5DCC1EB30((__int64)(v9 + 11), (__int64)(v8 + 11));
          i += 34;
          v9 += 34;
        }
        v7 += 34;
        v8 += 34;
      }
      while ( v7 != (_QWORD *)a3 );
    }
    *a1 = i;
    return a1;
  }
}

