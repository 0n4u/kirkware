// RVA 0x8d500  size 313 B  kind function
// class -
// symbol sub_1E5DCC8D500  category unknown
// body is Hex-Rays output, unmodified: 0008d500.c
// RVA 0x8D500  EA 0x1E5DCC8D500  size 313
// name sub_1E5DCC8D500
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCC8D500(__int64 a1, unsigned __int8 a2, unsigned __int8 a3)
{
  __int64 v3; // r14
  unsigned int v6; // ebx
  unsigned int v7; // esi
  _OWORD *v8; // rax
  _BYTE *v9; // rdx
  char v10; // al
  char v11; // r14
  __int64 v12; // r15
  _QWORD *v13; // rax
  _QWORD *v14; // rax

  v3 = *(_QWORD *)(a1 + 8);
  v6 = a2;
  v7 = a3;
  if ( a2 <= (unsigned int)a3 )
  {
    while ( v7 < *(_DWORD *)(a1 + 32) )
    {
      v8 = *(_OWORD **)(v3 + 40);
      if ( !v8 )
      {
        v8 = (_OWORD *)sub_1E5DD09BEE4(32);
        *v8 = 0;
        v8[1] = 0;
        *(_QWORD *)(v3 + 40) = v8;
      }
      v9 = (char *)v8 + ((unsigned __int64)v6 >> 3);
      v10 = v6++ & 7;
      *v9 |= 1 << v10;
      if ( v6 > v7 )
        return;
    }
    if ( v7 >= v6 )
    {
      if ( v7 - v6 >= *(_DWORD *)(a1 + 36) )
      {
        v14 = *(_QWORD **)(v3 + 56);
        if ( !v14 )
        {
          v14 = (_QWORD *)sub_1E5DD09BEE4(16);
          *v14 = 0;
          v14[1] = 0;
          *(_QWORD *)(v3 + 56) = v14;
        }
        sub_1E5DCC8C8E0((__int64)v14, v6);
        sub_1E5DCC8C8E0(*(_QWORD *)(v3 + 56), a3);
      }
      else
      {
        do
        {
          v11 = v6;
          if ( (*(_DWORD *)(a1 + 16) & 0x100) != 0 )
            v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 24) + 8LL) + 32LL))(
                    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                    (unsigned __int8)v6);
          v12 = *(_QWORD *)(a1 + 8);
          v13 = *(_QWORD **)(v12 + 48);
          if ( !v13 )
          {
            v13 = (_QWORD *)sub_1E5DD09BEE4(16);
            *v13 = 0;
            v13[1] = 0;
            *(_QWORD *)(v12 + 48) = v13;
          }
          sub_1E5DCC8C8E0((__int64)v13, v11);
          ++v6;
        }
        while ( v6 <= v7 );
      }
    }
  }
}

