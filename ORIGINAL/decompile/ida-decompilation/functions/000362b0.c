// RVA 0x362B0  EA 0x1E5DCC362B0  size 334
// name sub_1E5DCC362B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC362B0(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  LPVOID v5; // rbp
  __int64 *v6; // rbx
  _BYTE *v7; // rdi
  char v8; // cl
  __int64 *v9; // rax
  __int64 v10; // rax
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  __int128 v13; // [rsp+30h] [rbp-28h]

  v5 = qword_1E5DD769E70;
  v6 = *((__int64 **)qword_1E5DD769E70 + 1);
  *(_QWORD *)&v13 = v6;
  DWORD2(v13) = 0;
  v7 = qword_1E5DD769E70;
  if ( !*((_BYTE *)v6 + 25) )
  {
    do
    {
      *(_QWORD *)&v13 = v6;
      v8 = sub_1E5DCC2E140(v6 + 4, (_QWORD *)a2, a3, a4);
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
  if ( v7[25] || sub_1E5DCC2E140((_QWORD *)a2, (_QWORD *)v7 + 4, a3, a4) < 0 )
  {
    if ( qword_1E5DD769E78 == 0x38E38E38E38E38ELL )
      sub_1E5DCC2D740();
    *(_QWORD *)&v12 = &qword_1E5DD769E70;
    *((_QWORD *)&v12 + 1) = 0;
    v10 = sub_1E5DD09BEE4(72);
    *(_OWORD *)(v10 + 32) = 0;
    *(_QWORD *)(v10 + 48) = 0;
    *(_QWORD *)(v10 + 56) = 0;
    *(_OWORD *)(v10 + 32) = *(_OWORD *)a2;
    *(_OWORD *)(v10 + 48) = *(_OWORD *)(a2 + 16);
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 15;
    *(_BYTE *)(v10 + 64) = 0;
    *(_QWORD *)v10 = v5;
    *(_QWORD *)(v10 + 8) = v5;
    *(_QWORD *)(v10 + 16) = v5;
    *(_WORD *)(v10 + 24) = 0;
    v12 = v13;
    v7 = (_BYTE *)sub_1E5DCC2E560(&qword_1E5DD769E70, (__int64)&v12, v10);
  }
  return v7 + 64;
}

