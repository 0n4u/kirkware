// RVA 0xcedc0  size 350 B  kind function
// class -
// symbol sub_1E5DCCCEDC0  category unknown
// body is Hex-Rays output, unmodified: 000cedc0.c
// RVA 0xCEDC0  EA 0x1E5DCCCEDC0  size 350
// name sub_1E5DCCCEDC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char **__fastcall sub_1E5DCCCEDC0(__int64 a1, char **a2, char *a3, char *a4)
{
  char **v5; // r12
  char *v7; // r14
  signed __int64 v8; // rbx
  _QWORD *v9; // r12
  _QWORD *v10; // rsi
  __int64 v11; // rdx
  _QWORD *v12; // rcx

  v5 = a2;
  if ( a3 == a4 )
  {
    *a2 = a3;
    return a2;
  }
  else
  {
    v7 = a3;
    if ( a4 != *(char **)(a1 + 8) )
    {
      v8 = a4 - a3;
      v9 = *(_QWORD **)(a1 + 8);
      v10 = a3 + 96;
      do
      {
        sub_1E5DCC1EB30((__int64)v7, (__int64)v10 + v8 - 96);
        *((_DWORD *)v10 - 16) = *(_DWORD *)((char *)v10 + v8 - 64);
        *((_DWORD *)v10 - 15) = *(_DWORD *)((char *)v10 + v8 - 60);
        if ( v10 - 7 != (_QWORD *)((char *)v10 + v8 - 56) )
        {
          v12 = (_QWORD *)*v10;
          if ( *v10 )
          {
            LOBYTE(v11) = v12 != v10 - 7;
            (*(void (__fastcall **)(_QWORD *, __int64))(*v12 + 32LL))(v12, v11);
            *v10 = 0;
          }
          sub_1E5DCCD4630(v10 - 7, (char *)v10 + v8 - 56);
        }
        *((_BYTE *)v10 + 8) = *((_BYTE *)v10 + v8 + 8);
        *((_BYTE *)v10 + 9) = *((_BYTE *)v10 + v8 + 9);
        *(_OWORD *)((char *)v10 + 12) = *(_OWORD *)((char *)v10 + v8 + 12);
        *((_BYTE *)v10 + 28) = *((_BYTE *)v10 + v8 + 28);
        *((_BYTE *)v10 + 29) = *((_BYTE *)v10 + v8 + 29);
        *((_BYTE *)v10 + 30) = *((_BYTE *)v10 + v8 + 30);
        sub_1E5DCC1EB30((__int64)(v10 + 4), (__int64)v10 + v8 + 32);
        v10 += 20;
        v7 += 160;
      }
      while ( (_QWORD *)((char *)v10 + v8 - 96) != v9 );
      v5 = a2;
    }
    sub_1E5DCC3BF40(v7, *(_QWORD **)(a1 + 8));
    *(_QWORD *)(a1 + 8) = v7;
    *v5 = a3;
    return v5;
  }
}

