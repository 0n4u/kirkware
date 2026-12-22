// RVA 0x4B89A0  EA 0x1E5DD0B89A0  size 511
// name sub_1E5DD0B89A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0B89A0(unsigned int *a1, __int64 a2, _QWORD *a3, __int64 a4)
{
  _QWORD *v4; // rbx
  _BYTE *v6; // rax
  unsigned int *v7; // rsi
  __int64 v8; // rdx
  _QWORD *v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v13; // r9
  char *v14; // rbx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  _QWORD *v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rdx
  char v20; // [rsp+48h] [rbp+10h] BYREF

  a3[2] = 0;
  v4 = a3;
  v6 = a3;
  if ( a3[3] > 0xFu )
    v6 = (_BYTE *)*a3;
  *v6 = 0;
  if ( *(_QWORD *)a2 && *(_QWORD *)(a2 + 8) )
  {
    v7 = a1 + 1;
    a1[4100] = *(_DWORD *)(a2 + 8);
    *((_QWORD *)a1 + 2049) = *(_QWORD *)a2;
    do
    {
      v8 = *a1;
      a1[4104] = 0x4000;
      *((_QWORD *)a1 + 2051) = v7;
      sub_1E5DCF4BEE0(a1 + 4098, v8);
      LODWORD(v9) = (_DWORD)v4;
      if ( v4[3] > 0xFu )
        v9 = (_QWORD *)*v4;
      sub_1E5DD0B8C70((_DWORD)v4, (unsigned int)&v20, (_DWORD)v9 + v4[2], (_DWORD)v7, (__int64)v7 + 0x4000LL - a1[4104]);
    }
    while ( !a1[4104] );
    if ( (unsigned __int8)sub_1E5DD0B8BA0(a1, v4) )
    {
      v10 = v4[2];
      v11 = v10 - 4;
      if ( v10 < 4 )
      {
        v13 = v4[3];
        if ( v13 - v10 < 0xFFFFFFFFFFFFFFFCuLL )
        {
          sub_1E5DCF5DBD0((_DWORD)v4, -4, 0, -4, 0);
          return 1;
        }
        else
        {
          v4[2] = v11;
          if ( v13 > 0xF )
            v4 = (_QWORD *)*v4;
          v14 = (char *)v4 + v10;
          sub_1E5DD16B110(v14, 0, -4);
          *(v14 - 4) = 0;
          return 1;
        }
      }
      else
      {
        v4[2] = v11;
        if ( v4[3] > 0xFu )
          v4 = (_QWORD *)*v4;
        *((_BYTE *)v4 + v11) = 0;
        return 1;
      }
    }
    return 1;
  }
  v15 = a3[2];
  v16 = a3[3];
  if ( v15 >= v16 )
  {
    LOBYTE(a4) = 2;
    sub_1E5DCF62180(a3, 1, 0, a4);
  }
  else
  {
    a3[2] = v15 + 1;
    v17 = a3;
    if ( v16 > 0xF )
      v17 = (_QWORD *)*a3;
    *(_WORD *)((char *)v17 + v15) = 2;
  }
  v18 = v4[2];
  v19 = v4[3];
  if ( v18 >= v19 )
  {
    sub_1E5DCF62180(v4, 1, 0, 0);
    return 1;
  }
  v4[2] = v18 + 1;
  if ( v19 > 0xF )
    v4 = (_QWORD *)*v4;
  *(_WORD *)((char *)v4 + v18) = 0;
  return 1;
}

