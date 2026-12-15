// RVA 0x18B120  EA 0x1E5DCD8B120  size 317
// name sub_1E5DCD8B120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD8B120(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  LPVOID v5; // rbp
  __int64 *v6; // rbx
  _BYTE *v7; // rdi
  char v8; // cl
  __int64 *v9; // rax
  __int64 v10; // rdi
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h]

  v5 = qword_1E5DD7698A0;
  v6 = *((__int64 **)qword_1E5DD7698A0 + 1);
  *(_QWORD *)&v13 = v6;
  DWORD2(v13) = 0;
  v7 = qword_1E5DD7698A0;
  if ( !*((_BYTE *)v6 + 25) )
  {
    do
    {
      *(_QWORD *)&v13 = v6;
      v8 = sub_1E5DCC2E140(v6 + 4, a2, a3, a4);
      if ( v8 >= 0 )
      {
        DWORD2(v13) = 1;
        v7 = v6;
      }
      else
      {
        DWORD2(v13) = 0;
      }
      v9 = v6 + 2;
      if ( v8 >= 0 )
        v9 = v6;
      v6 = (__int64 *)*v9;
    }
    while ( !*(_BYTE *)(*v9 + 25) );
  }
  if ( v7[25] || sub_1E5DCC2E140(a2, (_QWORD *)v7 + 4, a3, a4) < 0 )
  {
    if ( qword_1E5DD7698A8 == 0x2E8BA2E8BA2E8BALL )
      sub_1E5DCC2D740();
    v10 = sub_1E5DD09BEE4(88);
    sub_1E5DCC0F400(v10 + 32, (__int64)a2);
    *(_QWORD *)(v10 + 64) = 0;
    *(_QWORD *)(v10 + 72) = 0;
    *(_QWORD *)(v10 + 80) = 0;
    *(_QWORD *)v10 = v5;
    *(_QWORD *)(v10 + 8) = v5;
    *(_QWORD *)(v10 + 16) = v5;
    *(_WORD *)(v10 + 24) = 0;
    v12 = v13;
    v7 = (_BYTE *)sub_1E5DCC2E560(&qword_1E5DD7698A0, (__int64)&v12, v10);
  }
  return v7 + 64;
}

