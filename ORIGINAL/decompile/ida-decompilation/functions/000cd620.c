// RVA 0xCD620  EA 0x1E5DCCCD620  size 302
// name sub_1E5DCCCD620
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCCCD620(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // r9
  _QWORD *v9; // rsi
  _QWORD *i; // rdi
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // r8
  unsigned __int64 v14; // rdx
  _QWORD *v15; // rcx

  v7 = sub_1E5DCC2E3F0(a2, a3, a4, (__int64)a4);
  v9 = v7;
  if ( v7 != a3 )
  {
    for ( i = v7 + 4; i != a3; i += 4 )
    {
      v11 = a4;
      if ( a4[3] > 0xFu )
        v11 = (_QWORD *)*a4;
      v12 = i;
      v13 = i[2];
      if ( i[3] > 0xFu )
        v12 = (_QWORD *)*i;
      if ( v13 != a4[2] || v13 && (unsigned int)sub_1E5DD16BBF0(v12, v11, v13, v8) )
      {
        if ( v9 != i )
        {
          v14 = v9[3];
          if ( v14 > 0xF )
          {
            v15 = (_QWORD *)*v9;
            if ( v14 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v15 - *(v15 - 1) - 8 > 0x1F )
              {
                sub_1E5DD0C2024(0, 0, 0, 0, 0);
                JUMPOUT(0x1E5DCCCD74DLL);
              }
              v15 = (_QWORD *)*(v15 - 1);
            }
            sub_1E5DD09C290(v15);
          }
          v9[2] = 0;
          v9[3] = 15;
          *(_BYTE *)v9 = 0;
          *(_OWORD *)v9 = *(_OWORD *)i;
          *((_OWORD *)v9 + 1) = *((_OWORD *)i + 1);
          i[2] = 0;
          i[3] = 15;
          *(_BYTE *)i = 0;
        }
        v9 += 4;
      }
    }
  }
  *a1 = v9;
  return a1;
}

