// RVA 0x18b120  size 317 B  kind function
// class -
// symbol sub_1E5DCD8B120  category unclassified
// body is Hex-Rays output, unmodified: 0018b120.c
// RVA 0x18B120  EA 0x1E5DCD8B120  size 317
// name sub_1E5DCD8B120
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCD8B120(__int64 a1, _QWORD *a2)
{
  LPVOID v3; // rbp
  __int64 *v4; // rbx
  _BYTE *v5; // rdi
  char v6; // cl
  __int64 *v7; // rax
  __int64 v8; // rdi
  __int128 v10; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h]

  v3 = qword_1E5DD7698A0;
  v4 = *((__int64 **)qword_1E5DD7698A0 + 1);
  *(_QWORD *)&v11 = v4;
  DWORD2(v11) = 0;
  v5 = qword_1E5DD7698A0;
  if ( !*((_BYTE *)v4 + 25) )
  {
    do
    {
      *(_QWORD *)&v11 = v4;
      v6 = sub_1E5DCC2E140(v4 + 4, a2);
      if ( v6 >= 0 )
      {
        DWORD2(v11) = 1;
        v5 = v4;
      }
      else
      {
        DWORD2(v11) = 0;
      }
      v7 = v4 + 2;
      if ( v6 >= 0 )
        v7 = v4;
      v4 = (__int64 *)*v7;
    }
    while ( !*(_BYTE *)(*v7 + 25) );
  }
  if ( v5[25] || sub_1E5DCC2E140(a2, (_QWORD *)v5 + 4) < 0 )
  {
    if ( qword_1E5DD7698A8 == 0x2E8BA2E8BA2E8BALL )
      sub_1E5DCC2D740();
    v8 = sub_1E5DD09BEE4(88);
    sub_1E5DCC0F400(v8 + 32, (__int64)a2);
    *(_QWORD *)(v8 + 64) = 0;
    *(_QWORD *)(v8 + 72) = 0;
    *(_QWORD *)(v8 + 80) = 0;
    *(_QWORD *)v8 = v3;
    *(_QWORD *)(v8 + 8) = v3;
    *(_QWORD *)(v8 + 16) = v3;
    *(_WORD *)(v8 + 24) = 0;
    v10 = v11;
    v5 = (_BYTE *)sub_1E5DCC2E560(&qword_1E5DD7698A0, (__int64)&v10, v8);
  }
  return v5 + 64;
}

