// RVA 0x2F700  EA 0x1E5DCC2F700  size 643
// name sub_1E5DCC2F700
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCC2F700(__int64 *a1, __int64 *a2, _QWORD *a3, __int64 a4)
{
  __int64 v8; // rax
  _QWORD *v9; // rdx
  int v10; // eax
  __int64 v11; // rbx
  __int64 *v12; // rcx
  unsigned int v13; // eax
  unsigned __int64 v14; // rdx
  _QWORD *v15; // rcx
  unsigned __int64 v17; // rbp
  char v18; // al
  __int64 v19; // r12
  __int64 v20; // rbx
  unsigned int v21; // eax
  int v22; // eax
  __int128 v23; // [rsp+38h] [rbp-80h] BYREF
  __int64 v24; // [rsp+48h] [rbp-70h]
  __int64 v25; // [rsp+50h] [rbp-68h]
  __int128 v26; // [rsp+58h] [rbp-60h] BYREF
  __int64 v27; // [rsp+68h] [rbp-50h]
  __int64 v28; // [rsp+70h] [rbp-48h]

  if ( !a2 )
  {
    *(_OWORD *)a1 = 0;
    a1[2] = 0;
    a1[3] = 0;
    *(_OWORD *)a1 = *(_OWORD *)a4;
    *((_OWORD *)a1 + 1) = *(_OWORD *)(a4 + 16);
    *(_BYTE *)a4 = 0;
    *(_QWORD *)(a4 + 16) = 0;
    *(_QWORD *)(a4 + 24) = 15;
    goto LABEL_10;
  }
  *((_QWORD *)&v23 + 1) = 0;
  v24 = 9;
  v25 = 15;
  strcpy((char *)&v23, "GetPhrase");
  v27 = 8;
  v28 = 15;
  v26 = 0x65676175676E616CuLL;
  v8 = sub_1E5DCC93C00(&v26, &v23);
  if ( !v8 )
    goto LABEL_8;
  (*(void (__fastcall **)(__int64 *, __int64))(*a2 + 256))(a2, v8);
  v9 = a3;
  if ( a3[3] > 0xFu )
    v9 = (_QWORD *)*a3;
  (*(void (__fastcall **)(__int64 *, _QWORD *, _QWORD))(*a2 + 232))(a2, v9, 0);
  v10 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, _QWORD))(*a2 + 88))(a2, 1, 1, 0);
  v11 = *a2;
  v12 = a2;
  if ( v10
    || (v17 = -1,
        v18 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(v11 + 312))(a2, 0xFFFFFFFFLL, 4),
        v11 = *a2,
        v12 = a2,
        !v18) )
  {
    v13 = (*(__int64 (__fastcall **)(__int64 *))v11)(v12);
    (*(void (__fastcall **)(__int64 *, _QWORD))(v11 + 16))(a2, v13);
LABEL_8:
    *(_OWORD *)a1 = 0;
    a1[2] = 0;
    a1[3] = 0;
LABEL_9:
    *(_OWORD *)a1 = *(_OWORD *)a4;
    *((_OWORD *)a1 + 1) = *(_OWORD *)(a4 + 16);
    *(_BYTE *)a4 = 0;
    *(_QWORD *)(a4 + 16) = 0;
    *(_QWORD *)(a4 + 24) = 15;
    goto LABEL_10;
  }
  v19 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v11 + 184))(a2, 0xFFFFFFFFLL, 0);
  v20 = *a2;
  v21 = (*(__int64 (__fastcall **)(__int64 *))*a2)(a2);
  (*(void (__fastcall **)(__int64 *, _QWORD))(v20 + 16))(a2, v21);
  v22 = sub_1E5DD16BEE0(v19, "Scripted Weapon");
  *(_OWORD *)a1 = 0;
  a1[2] = 0;
  a1[3] = 0;
  if ( !v22 )
    goto LABEL_9;
  do
    ++v17;
  while ( *(_BYTE *)(v19 + v17) );
  sub_1E5DCC0CA90(a1, v19, v17);
LABEL_10:
  sub_1E5DCC10CE0((__int64)a3);
  v14 = *(_QWORD *)(a4 + 24);
  if ( v14 > 0xF )
  {
    v15 = *(_QWORD **)a4;
    if ( v14 + 1 >= 0x1000 )
    {
      if ( (unsigned __int64)v15 - *(v15 - 1) - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCC2F982LL);
      }
      v15 = (_QWORD *)*(v15 - 1);
    }
    sub_1E5DD09C290(v15);
  }
  *(_BYTE *)a4 = 0;
  *(_QWORD *)(a4 + 24) = 15;
  *(_QWORD *)(a4 + 16) = 0;
  return a1;
}

