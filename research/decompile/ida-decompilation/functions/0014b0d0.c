// RVA 0x14B0D0  EA 0x1E5DCD4B0D0  size 320
// name sub_1E5DCD4B0D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCD4B0D0(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  LPVOID v6; // r14
  _QWORD *v7; // rdi
  int v8; // eax
  _BYTE *v9; // rbp
  _QWORD *v10; // rbx
  __int64 v11; // rdi
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h]

  v6 = qword_1E5DD769888;
  v7 = *((_QWORD **)qword_1E5DD769888 + 1);
  v8 = 0;
  v9 = qword_1E5DD769888;
  if ( !*((_BYTE *)v7 + 25) )
  {
    v10 = *((_QWORD **)qword_1E5DD769888 + 1);
    do
    {
      v7 = v10;
      if ( sub_1E5DCC2E140(v10 + 4, a1, a3, a4) >= 0 )
      {
        v8 = 1;
        v9 = v10;
      }
      else
      {
        v8 = 0;
        v10 += 2;
      }
      v10 = (_QWORD *)*v10;
    }
    while ( !*((_BYTE *)v10 + 25) );
  }
  *(_QWORD *)&v13 = v7;
  DWORD2(v13) = v8;
  if ( v9[25] || sub_1E5DCC2E140(a1, (_QWORD *)v9 + 4, a3, a4) < 0 )
  {
    if ( qword_1E5DD769890 == 0x38E38E38E38E38ELL )
      sub_1E5DCC2D740();
    v11 = sub_1E5DD09BEE4(72);
    sub_1E5DCC0F400(v11 + 32, (__int64)a1);
    *(_QWORD *)(v11 + 64) = a2;
    *(_QWORD *)v11 = v6;
    *(_QWORD *)(v11 + 8) = v6;
    *(_QWORD *)(v11 + 16) = v6;
    *(_WORD *)(v11 + 24) = 0;
    v12 = v13;
    sub_1E5DCC2E560(&qword_1E5DD769888, (__int64)&v12, v11);
  }
  sub_1E5DCC10CE0((__int64)a1);
}

