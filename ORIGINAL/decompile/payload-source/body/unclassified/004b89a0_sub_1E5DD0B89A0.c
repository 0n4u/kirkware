// RVA 0x4b89a0  size 511 B  kind function
// class -
// symbol sub_1E5DD0B89A0  category unclassified
// body is Hex-Rays output, unmodified: 004b89a0.c
// RVA 0x4B89A0  EA 0x1E5DD0B89A0  size 511
// name sub_1E5DD0B89A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0B89A0(__int64 a1, __int64 a2, void **a3)
{
  void **v3; // rbx
  _BYTE *v5; // rax
  __int64 v6; // rsi
  unsigned int v7; // edx
  void *v8; // rdx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v12; // r9
  char *v13; // rbx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  char *v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  char v19; // [rsp+48h] [rbp+10h] BYREF

  a3[2] = nullptr;
  v3 = a3;
  v5 = a3;
  if ( (unsigned __int64)a3[3] > 0xF )
    v5 = *a3;
  *v5 = 0;
  if ( *(_QWORD *)a2 && *(_QWORD *)(a2 + 8) )
  {
    v6 = a1 + 4;
    *(_DWORD *)(a1 + 16400) = *(_DWORD *)(a2 + 8);
    *(_QWORD *)(a1 + 16392) = *(_QWORD *)a2;
    do
    {
      v7 = *(_DWORD *)a1;
      *(_DWORD *)(a1 + 16416) = 0x4000;
      *(_QWORD *)(a1 + 16408) = v6;
      sub_1E5DCF4BEE0(a1 + 16392, v7);
      LODWORD(v8) = (_DWORD)v3;
      if ( (unsigned __int64)v3[3] > 0xF )
        v8 = *v3;
      sub_1E5DD0B8C70(
        (_DWORD)v3,
        (unsigned int)&v19,
        (_DWORD)v8 + (unsigned int)v3[2],
        v6,
        0x4000LL - *(unsigned int *)(a1 + 16416) + v6);
    }
    while ( !*(_DWORD *)(a1 + 16416) );
    if ( (unsigned __int8)sub_1E5DD0B8BA0(a1, v3) )
    {
      v9 = (unsigned __int64)v3[2];
      v10 = v9 - 4;
      if ( v9 < 4 )
      {
        v12 = (unsigned __int64)v3[3];
        if ( v12 - v9 < 0xFFFFFFFFFFFFFFFCuLL )
        {
          sub_1E5DCF5DBD0(v3, 0xFFFFFFFFFFFFFFFCuLL, 0, 0xFFFFFFFFFFFFFFFCuLL, 0);
          return 1;
        }
        else
        {
          v3[2] = (void *)v10;
          if ( v12 > 0xF )
            v3 = (void **)*v3;
          v13 = (char *)v3 + v9;
          memset(v13, 0, 0xFFFFFFFFFFFFFFFCuLL);
          *(v13 - 4) = 0;
          return 1;
        }
      }
      else
      {
        v3[2] = (void *)v10;
        if ( (unsigned __int64)v3[3] > 0xF )
          v3 = (void **)*v3;
        *((_BYTE *)v3 + v10) = 0;
        return 1;
      }
    }
    return 1;
  }
  v14 = (unsigned __int64)a3[2];
  v15 = (unsigned __int64)a3[3];
  if ( v14 >= v15 )
  {
    sub_1E5DCF62180(a3, 1u, 0, 2);
  }
  else
  {
    a3[2] = (void *)(v14 + 1);
    v16 = (char *)a3;
    if ( v15 > 0xF )
      v16 = (char *)*a3;
    *(_WORD *)&v16[v14] = 2;
  }
  v17 = (unsigned __int64)v3[2];
  v18 = (unsigned __int64)v3[3];
  if ( v17 >= v18 )
  {
    sub_1E5DCF62180(v3, 1u, 0, 0);
    return 1;
  }
  v3[2] = (void *)(v17 + 1);
  if ( v18 > 0xF )
    v3 = (void **)*v3;
  *(_WORD *)((char *)v3 + v17) = 0;
  return 1;
}

