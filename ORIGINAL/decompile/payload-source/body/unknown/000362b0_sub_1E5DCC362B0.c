// RVA 0x362b0  size 334 B  kind function
// class -
// symbol sub_1E5DCC362B0  category unknown
// body is Hex-Rays output, unmodified: 000362b0.c
// RVA 0x362B0  EA 0x1E5DCC362B0  size 334
// name sub_1E5DCC362B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char *__fastcall sub_1E5DCC362B0(__int64 a1, __int64 a2)
{
  LPVOID v3; // rbp
  __int64 *v4; // rbx
  _BYTE *v5; // rdi
  char v6; // cl
  __int64 *v7; // rax
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-38h] BYREF
  __int128 v11; // [rsp+30h] [rbp-28h]

  v3 = qword_1E5DD769E70;
  v4 = *((__int64 **)qword_1E5DD769E70 + 1);
  *(_QWORD *)&v11 = v4;
  DWORD2(v11) = 0;
  v5 = qword_1E5DD769E70;
  if ( !*((_BYTE *)v4 + 25) )
  {
    do
    {
      *(_QWORD *)&v11 = v4;
      v6 = sub_1E5DCC2E140(v4 + 4, (_QWORD *)a2);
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
  if ( v5[25] || sub_1E5DCC2E140((_QWORD *)a2, (_QWORD *)v5 + 4) < 0 )
  {
    if ( qword_1E5DD769E78 == 0x38E38E38E38E38ELL )
      sub_1E5DCC2D740();
    *(_QWORD *)&v10 = &qword_1E5DD769E70;
    *((_QWORD *)&v10 + 1) = 0;
    v8 = sub_1E5DD09BEE4(72);
    *(_OWORD *)(v8 + 32) = 0;
    *(_QWORD *)(v8 + 48) = 0;
    *(_QWORD *)(v8 + 56) = 0;
    *(_OWORD *)(v8 + 32) = *(_OWORD *)a2;
    *(_OWORD *)(v8 + 48) = *(_OWORD *)(a2 + 16);
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 16) = 0;
    *(_QWORD *)(a2 + 24) = 15;
    *(_BYTE *)(v8 + 64) = 0;
    *(_QWORD *)v8 = v3;
    *(_QWORD *)(v8 + 8) = v3;
    *(_QWORD *)(v8 + 16) = v3;
    *(_WORD *)(v8 + 24) = 0;
    v10 = v11;
    v5 = (_BYTE *)sub_1E5DCC2E560(&qword_1E5DD769E70, (__int64)&v10, v8);
  }
  return v5 + 64;
}

