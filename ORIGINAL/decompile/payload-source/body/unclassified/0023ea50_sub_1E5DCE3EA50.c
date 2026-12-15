// RVA 0x23ea50  size 500 B  kind function
// class -
// symbol sub_1E5DCE3EA50  category unclassified
// body is Hex-Rays output, unmodified: 0023ea50.c
// RVA 0x23EA50  EA 0x1E5DCE3EA50  size 500
// name sub_1E5DCE3EA50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE3EA50(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v3; // rax
  _BYTE *v4; // rdi
  __int64 v5; // rbx
  __int64 trivial_8; // rax
  __int64 v7; // rbx
  __int64 result; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // xmm0_8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rbx
  _QWORD *v15; // rcx
  _QWORD *v16; // rdx
  __int64 v17; // rbx
  _BYTE v18[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v19[24]; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+48h] [rbp-20h]
  unsigned int v21; // [rsp+50h] [rbp-18h]
  int v22; // [rsp+54h] [rbp-14h]

  v1 = *(int *)(a1 + 80);
  v3 = *(_QWORD *)(a1 + 56);
  v4 = *(_BYTE **)(v3 + 8 * v1);
  memmove((void *)(v3 + 8 * v1), (const void *)(v3 + 8 * v1 + 8), *(_QWORD *)(a1 + 64) - (v3 + 8 * v1 + 8));
  *(_QWORD *)(a1 + 64) -= 8LL;
  v5 = *(_QWORD *)(a1 + 8);
  trivial_8 = _std_find_trivial_8(*(_QWORD *)(v5 + 696), *(_QWORD *)(v5 + 704), v4);
  if ( trivial_8 != *(_QWORD *)(v5 + 704) )
  {
    v4[17] = 0;
    memmove((void *)trivial_8, (const void *)(trivial_8 + 8), *(_QWORD *)(v5 + 704) - (trivial_8 + 8));
    *(_QWORD *)(v5 + 704) -= 8LL;
  }
  v7 = *(_QWORD *)(a1 + 8);
  result = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v4 + 104LL))(v4);
  if ( result )
  {
    v9 = *(_QWORD *)(v7 + 2096);
    v10 = *(_QWORD *)(v7 + 2104);
    if ( v9 != v10 )
    {
      while ( *(_QWORD *)v9 != *(_QWORD *)(result + 24) )
      {
        v9 += 40;
        if ( v9 == v10 )
          goto LABEL_9;
      }
      *(_QWORD *)v19 = *(_QWORD *)(result + 24);
      *(_OWORD *)&v19[8] = 0;
      v20 = 0;
      LOWORD(v21) = 0;
      BYTE2(v21) = 0;
      *(_OWORD *)v9 = *(_OWORD *)v19;
      v22 = 0;
      v11 = v21;
      *(_OWORD *)(v9 + 16) = 0u;
      *(_QWORD *)(v9 + 32) = v11;
    }
LABEL_9:
    *(_DWORD *)(v7 + 2092) |= 0x20u;
    *(_BYTE *)(v7 + 2088) = 1;
    v12 = *(_QWORD *)(result + 24);
    result = *(_QWORD *)(v7 + 2096);
    v13 = *(_QWORD *)(v7 + 2104);
    if ( result == v13 )
    {
LABEL_12:
      result = 0;
    }
    else
    {
      while ( *(_QWORD *)result != v12 )
      {
        result += 40;
        if ( result == v13 )
          goto LABEL_12;
      }
    }
    *(_DWORD *)(result + 36) |= 0x20u;
    *(_BYTE *)(result + 34) = 1;
  }
  v4[18] = 1;
  if ( *(_DWORD *)(a1 + 48) == 2 )
  {
    v14 = *(_QWORD *)(*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v4 + 8LL))(v4, v18);
    sub_1E5DCE3E5D0(a1, v14);
    result = *(_QWORD *)(a1 + 8);
    v15 = *(_QWORD **)(result + 624);
    v16 = *(_QWORD **)(result + 632);
    if ( v15 != v16 )
    {
      while ( 1 )
      {
        result = v15[1];
        if ( *v15 == v14 )
          break;
        v15 += 2;
        if ( v15 == v16 )
          goto LABEL_22;
      }
      if ( result )
      {
        for ( result = *(_QWORD *)(result + 64); result; result = *(_QWORD *)(result + 80) )
          *(_BYTE *)(result + 18) = 1;
      }
    }
  }
LABEL_22:
  if ( *(_DWORD *)(a1 + 48) == 1 )
  {
    v17 = *(_QWORD *)(a1 + 8);
    result = (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v4 + 120LL))(v4);
    if ( *(_QWORD *)(v17 + 752) == result )
      *(_QWORD *)(v17 + 752) = 0;
  }
  return result;
}

