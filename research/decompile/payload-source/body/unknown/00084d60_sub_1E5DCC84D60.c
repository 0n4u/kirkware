// RVA 0x84d60  size 332 B  kind function
// class -
// symbol sub_1E5DCC84D60  category unknown
// body is Hex-Rays output, unmodified: 00084d60.c
// RVA 0x84D60  EA 0x1E5DCC84D60  size 332
// name sub_1E5DCC84D60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC84D60(__int64 a1, __int128 *a2, __int128 *a3)
{
  bool v3; // zf
  __int128 v5; // xmm6
  __int128 v6; // xmm7
  __int64 v7; // rdi
  unsigned __int8 *v8; // rcx
  int v9; // eax
  __int64 v10; // rbx
  unsigned __int8 *v11; // rcx
  int v12; // eax
  __int128 v14; // [rsp+20h] [rbp-48h] BYREF
  __int128 v15; // [rsp+30h] [rbp-38h] BYREF

  v3 = *((_BYTE *)a2 + 8) == 0;
  v5 = *a3;
  v6 = *a2;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  v14 = v6;
  v7 = v6;
  *(_QWORD *)(a1 + 24) = 0;
  v15 = v5;
  if ( v3 )
  {
    if ( !(_QWORD)v6
      || ((v8 = **(unsigned __int8 ***)(v6 + 56)) == nullptr || **(int **)(v6 + 80) <= 0
        ? (v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 48LL))(v6))
        : (v9 = *v8),
          v9 == -1) )
    {
      v7 = 0;
      *(_QWORD *)&v14 = 0;
    }
    else
    {
      BYTE9(v14) = v9;
    }
    BYTE8(v14) = 1;
    v6 = v14;
  }
  v10 = v5;
  if ( !BYTE8(v5) )
  {
    if ( !(_QWORD)v5
      || ((v11 = **(unsigned __int8 ***)(v5 + 56)) == nullptr || **(int **)(v5 + 80) <= 0
        ? (v12 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 48LL))(v5))
        : (v12 = *v11),
          v12 == -1) )
    {
      v10 = 0;
      *(_QWORD *)&v15 = 0;
    }
    else
    {
      BYTE9(v15) = v12;
    }
    BYTE8(v15) = 1;
    v5 = v15;
  }
  if ( v7 )
  {
    if ( !v10 )
      goto LABEL_23;
LABEL_26:
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)(a1 + 24) = 15;
    *(_BYTE *)a1 = 0;
    return a1;
  }
  if ( !v10 )
    goto LABEL_26;
LABEL_23:
  v15 = v5;
  v14 = v6;
  sub_1E5DCC86DC0(a1, &v14, &v15);
  return a1;
}

