// RVA 0xD5520  EA 0x1E5DCCD5520  size 546
// name sub_1E5DCCD5520
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCD5520(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // r13
  __int64 v6; // rbx
  __int64 v7; // r14
  __int64 i; // rdi
  __int64 v11; // rbx
  __int64 v12; // rsi
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rcx
  __int64 j; // rdi
  __int64 v16; // rsi
  __int64 v17; // rbx
  unsigned __int64 v18; // rdx
  _QWORD *v19; // rcx

  v4 = a3 - 1;
  v6 = a2;
  v7 = (a3 - 1) >> 1;
  for ( i = a2; i < v7; v6 = i )
  {
    v11 = a1 + 32 * v6;
    i = ((__int64)sub_1E5DCC2E140(
                    (_QWORD *)(a1 + 32 * (2 * i + 2)),
                    (_QWORD *)(a1 + 32 * (2 * i + 2) - 32),
                    a3,
                    (__int64)a4) >> 63)
      + 2 * i
      + 2;
    v12 = a1 + 32 * i;
    if ( v11 != v12 )
    {
      v13 = *(_QWORD *)(v11 + 24);
      if ( v13 > 0xF )
      {
        v14 = *(_QWORD **)v11;
        if ( v13 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v14 - *(v14 - 1) - 8 > 0x1F )
          {
LABEL_24:
            sub_1E5DD0C2024(0, 0, 0, 0, 0);
            JUMPOUT(0x1E5DCCD5741LL);
          }
          v14 = (_QWORD *)*(v14 - 1);
        }
        sub_1E5DD09C290(v14);
      }
      *(_QWORD *)(v11 + 24) = 15;
      *(_QWORD *)(v11 + 16) = 0;
      *(_BYTE *)v11 = 0;
      *(_OWORD *)v11 = *(_OWORD *)v12;
      *(_OWORD *)(v11 + 16) = *(_OWORD *)(v12 + 16);
      *(_QWORD *)(v12 + 16) = 0;
      *(_QWORD *)(v12 + 24) = 15;
      *(_BYTE *)v12 = 0;
    }
  }
  if ( i == v7 && (a3 & 1) == 0 )
  {
    sub_1E5DCC1EB30(32 * v6 + a1, 32 * a3 + a1 - 32);
    v6 = v4;
  }
  for ( j = (v6 - 1) >> 1; a2 < v6; j = (j - 1) >> 1 )
  {
    v16 = a1 + 32 * j;
    if ( sub_1E5DCC2E140((_QWORD *)v16, a4, a3, (__int64)a4) >= 0 )
      break;
    v17 = a1 + 32 * v6;
    if ( v17 != v16 )
    {
      v18 = *(_QWORD *)(v17 + 24);
      if ( v18 > 0xF )
      {
        v19 = *(_QWORD **)v17;
        if ( v18 + 1 >= 0x1000 )
        {
          if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
            goto LABEL_24;
          v19 = (_QWORD *)*(v19 - 1);
        }
        sub_1E5DD09C290(v19);
      }
      *(_QWORD *)(v17 + 24) = 15;
      *(_QWORD *)(v17 + 16) = 0;
      *(_BYTE *)v17 = 0;
      *(_OWORD *)v17 = *(_OWORD *)v16;
      *(_OWORD *)(v17 + 16) = *(_OWORD *)(v16 + 16);
      *(_QWORD *)(v16 + 16) = 0;
      *(_QWORD *)(v16 + 24) = 15;
      *(_BYTE *)v16 = 0;
    }
    v6 = j;
  }
  return sub_1E5DCC1EB30(32 * v6 + a1, (__int64)a4);
}

