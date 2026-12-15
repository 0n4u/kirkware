// RVA 0x26bc00  size 720 B  kind function
// class -
// symbol sub_1E5DCE6BC00  category unclassified
// body is Hex-Rays output, unmodified: 0026bc00.c
// RVA 0x26BC00  EA 0x1E5DCE6BC00  size 720
// name sub_1E5DCE6BC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6BC00(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  char v7; // bl
  __int64 result; // rax
  unsigned __int64 v9; // rdi
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  __int64 v13; // rbx
  unsigned __int64 v14; // rax
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  __int64 v16; // [rsp+40h] [rbp-30h]
  __int64 v17; // [rsp+48h] [rbp-28h]
  __int128 v18; // [rsp+50h] [rbp-20h]
  __int64 v19; // [rsp+60h] [rbp-10h]
  __int64 v20; // [rsp+68h] [rbp-8h]

  *(_DWORD *)(*(_QWORD *)a1 + 40LL) = 0;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 112) = a2;
  *(_QWORD *)(a1 + 128) = a2;
  *(_QWORD *)(a1 + 120) = a3;
  *(_QWORD *)(a1 + 104) = sub_1E5DCE6E860;
  v6 = sub_1E5DCE6F290(a1, 0, 24);
  *(_DWORD *)(v6 + 16) = 0;
  *(_BYTE *)(v6 + 20) = (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x100000) != 0;
  v7 = sub_1E5DCE6E710(a1);
  result = sub_1E5DCE6EF10(a1, -1);
  *(_DWORD *)(*(_QWORD *)a1 + 40LL) = 0;
  if ( *(_BYTE *)(a1 + 24) )
    *(_BYTE *)(a1 + 24) = 0;
  if ( v7 )
  {
    if ( !*(_DWORD *)(*(_QWORD *)a1 + 44LL) )
    {
      *(_QWORD *)(*(_QWORD *)a1 + 64LL) = *(unsigned int *)(a1 + 136) + 1LL;
      if ( *(_DWORD *)(a1 + 176) > *(_DWORD *)(a1 + 136) )
      {
        v18 = 0;
        v12 = operator_new(0x40u);
        *(_QWORD *)&v18 = v12;
        v19 = 55;
        v20 = 63;
        strcpy((char *)v12, "Found a backreference to a non-existant sub-expression.");
        v13 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
        v15 = 0;
        v14 = operator_new(0x40u);
        *(_QWORD *)&v15 = v14;
        v16 = 55;
        v17 = 63;
        *(_OWORD *)v14 = *(_OWORD *)v12;
        *(_OWORD *)(v14 + 16) = *(_OWORD *)(v12 + 16);
        *(_OWORD *)(v14 + 32) = *(_OWORD *)(v12 + 32);
        *(_QWORD *)(v14 + 48) = *(_QWORD *)(v12 + 48);
        sub_1E5DCE6FF70(a1, 6, v13, (unsigned int)&v15, v13);
        operator_delete((LPVOID)v12);
      }
      return sub_1E5DCE6F360(a1, a2, a3);
    }
  }
  else
  {
    v18 = 0;
    v9 = operator_new(0x40u);
    *(_QWORD *)&v18 = v9;
    v19 = 60;
    v20 = 63;
    strcpy((char *)v9, "Found a closing ) with no corresponding opening parenthesis.");
    v10 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
    v15 = 0;
    v11 = operator_new(0x40u);
    *(_QWORD *)&v15 = v11;
    v16 = 60;
    v17 = 63;
    *(_OWORD *)v11 = *(_OWORD *)v9;
    *(_OWORD *)(v11 + 16) = *(_OWORD *)(v9 + 16);
    *(_OWORD *)(v11 + 32) = *(_OWORD *)(v9 + 32);
    *(_QWORD *)(v11 + 48) = *(_QWORD *)(v9 + 48);
    *(_DWORD *)(v11 + 56) = *(_DWORD *)(v9 + 56);
    *(_BYTE *)(v11 + 60) = *(_BYTE *)(v9 + 60);
    sub_1E5DCE6FF70(a1, 8, v10, (unsigned int)&v15, v10);
    return operator_delete((LPVOID)v9);
  }
  return result;
}

