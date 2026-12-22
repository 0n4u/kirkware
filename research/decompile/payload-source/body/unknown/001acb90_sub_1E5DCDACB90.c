// RVA 0x1acb90  size 266 B  kind function
// class -
// symbol sub_1E5DCDACB90  category unknown
// body is Hex-Rays output, unmodified: 001acb90.c
// RVA 0x1ACB90  EA 0x1E5DCDACB90  size 266
// name sub_1E5DCDACB90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDACB90(__int64 a1, __int64 a2, _DWORD *a3)
{
  LPVOID v5; // rsi
  _QWORD *v6; // r10
  int v7; // ecx
  _BYTE *v8; // r9
  _QWORD *v9; // rax
  char v10; // al
  __int64 v11; // rax
  __int128 v13; // [rsp+20h] [rbp-38h] BYREF
  __int128 v14; // [rsp+30h] [rbp-28h]

  v5 = qword_1E5DD769A68;
  v6 = *((_QWORD **)qword_1E5DD769A68 + 1);
  v7 = 0;
  v8 = qword_1E5DD769A68;
  if ( !*((_BYTE *)v6 + 25) )
  {
    v9 = *((_QWORD **)qword_1E5DD769A68 + 1);
    do
    {
      v6 = v9;
      if ( *((_DWORD *)v9 + 7) >= *a3 )
      {
        v7 = 1;
        v8 = v9;
      }
      else
      {
        v7 = 0;
        v9 += 2;
      }
      v9 = (_QWORD *)*v9;
    }
    while ( !*((_BYTE *)v9 + 25) );
  }
  *(_QWORD *)&v14 = v6;
  DWORD2(v14) = v7;
  if ( v8[25] || *a3 < *((_DWORD *)v8 + 7) )
  {
    if ( qword_1E5DD769A70 == 0x7FFFFFFFFFFFFFFLL )
      sub_1E5DCC2D740();
    *(_QWORD *)&v13 = &qword_1E5DD769A68;
    *((_QWORD *)&v13 + 1) = 0;
    v11 = sub_1E5DD09BEE4(32);
    *(_DWORD *)(v11 + 28) = *a3;
    *(_QWORD *)v11 = v5;
    *(_QWORD *)(v11 + 8) = v5;
    *(_QWORD *)(v11 + 16) = v5;
    *(_WORD *)(v11 + 24) = 0;
    v13 = v14;
    v8 = (_BYTE *)sub_1E5DCC2E560(&qword_1E5DD769A68, (__int64)&v13, v11);
    v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  *(_QWORD *)a2 = v8;
  *(_BYTE *)(a2 + 8) = v10;
  return a2;
}

