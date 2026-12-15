// RVA 0x26e860  size 1612 B  kind function
// class -
// symbol sub_1E5DCE6E860  category unclassified
// body is Hex-Rays output, unmodified: 0026e860.c
// RVA 0x26E860  EA 0x1E5DCE6E860  size 1612
// name sub_1E5DCE6E860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6E860(__int64 a1)
{
  char v2; // di
  unsigned __int8 *v3; // rdx
  unsigned int v5; // edx
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rsi
  __int64 v13; // rdi
  unsigned __int64 v14; // rax
  unsigned __int8 *v15; // rcx
  char v16; // al
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-30h]
  __int64 v19; // [rsp+48h] [rbp-28h]
  __int128 v20; // [rsp+50h] [rbp-20h]
  __int64 v21; // [rsp+60h] [rbp-10h]
  __int64 v22; // [rsp+68h] [rbp-8h]

  v2 = 1;
  v3 = *(unsigned __int8 **)(a1 + 128);
  switch ( *(_BYTE *)(**(_QWORD **)(a1 + 8) + *v3 + 4LL) )
  {
    case 1:
      return sub_1E5DCE701D0(a1);
    case 2:
      return 0;
    case 3:
      *(_QWORD *)(a1 + 128) = v3 + 1;
      v5 = *(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x400 | 0x200;
      goto LABEL_6;
    case 4:
      *(_QWORD *)(a1 + 128) = v3 + 1;
      v5 = *(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x400 | 0x180;
LABEL_6:
      sub_1E5DCE6F290(a1, v5 >> 7, 16);
      return v2;
    case 5:
      return sub_1E5DCE71060(a1);
    case 6:
      if ( v3 == *(unsigned __int8 **)(a1 + 112) )
      {
        v20 = 0;
        v6 = operator_new(0x40u);
        *(_QWORD *)&v20 = v6;
        v21 = 58;
        v22 = 63;
        strcpy((char *)v6, "The repeat operator \"*\" cannot start a regular expression.");
        v17 = 0;
        v7 = operator_new(0x40u);
        *(_QWORD *)&v17 = v7;
        v18 = 58;
        v19 = 63;
        *(_OWORD *)v7 = *(_OWORD *)v6;
        *(_OWORD *)(v7 + 16) = *(_OWORD *)(v6 + 16);
        *(_OWORD *)(v7 + 32) = *(_OWORD *)(v6 + 32);
        *(_QWORD *)(v7 + 48) = *(_QWORD *)(v6 + 48);
        *(_WORD *)(v7 + 56) = *(_WORD *)(v6 + 56);
        *(_BYTE *)(v7 + 58) = *(_BYTE *)(v6 + 58);
        sub_1E5DCE6FF70(a1, 13, 0, (unsigned int)&v17, 0);
        operator_delete((LPVOID)v6);
        return 0;
      }
      else
      {
        *(_QWORD *)(a1 + 128) = v3 + 1;
        return sub_1E5DCE710B0(a1, 0, -1);
      }
    case 7:
      if ( v3 == *(unsigned __int8 **)(a1 + 112) )
      {
        v20 = 0;
        v10 = operator_new(0x40u);
        *(_QWORD *)&v20 = v10;
        v21 = 58;
        v22 = 63;
        strcpy((char *)v10, "The repeat operator \"+\" cannot start a regular expression.");
        v17 = 0;
        v11 = operator_new(0x40u);
        *(_QWORD *)&v17 = v11;
        v18 = 58;
        v19 = 63;
        *(_OWORD *)v11 = *(_OWORD *)v10;
        *(_OWORD *)(v11 + 16) = *(_OWORD *)(v10 + 16);
        *(_OWORD *)(v11 + 32) = *(_OWORD *)(v10 + 32);
        *(_QWORD *)(v11 + 48) = *(_QWORD *)(v10 + 48);
        *(_WORD *)(v11 + 56) = *(_WORD *)(v10 + 56);
        *(_BYTE *)(v11 + 58) = *(_BYTE *)(v10 + 58);
        sub_1E5DCE6FF70(a1, 13, 0, (unsigned int)&v17, 0);
        operator_delete((LPVOID)v10);
        return 0;
      }
      else
      {
        *(_QWORD *)(a1 + 128) = v3 + 1;
        return sub_1E5DCE710B0(a1, 1, -1);
      }
    case 8:
      if ( v3 == *(unsigned __int8 **)(a1 + 112) )
      {
        v20 = 0;
        v8 = operator_new(0x40u);
        *(_QWORD *)&v20 = v8;
        v21 = 58;
        v22 = 63;
        strcpy((char *)v8, "The repeat operator \"?\" cannot start a regular expression.");
        v17 = 0;
        v9 = operator_new(0x40u);
        *(_QWORD *)&v17 = v9;
        v18 = 58;
        v19 = 63;
        *(_OWORD *)v9 = *(_OWORD *)v8;
        *(_OWORD *)(v9 + 16) = *(_OWORD *)(v8 + 16);
        *(_OWORD *)(v9 + 32) = *(_OWORD *)(v8 + 32);
        *(_QWORD *)(v9 + 48) = *(_QWORD *)(v8 + 48);
        *(_WORD *)(v9 + 56) = *(_WORD *)(v8 + 56);
        *(_BYTE *)(v9 + 58) = *(_BYTE *)(v8 + 58);
        sub_1E5DCE6FF70(a1, 13, 0, (unsigned int)&v17, 0);
        operator_delete((LPVOID)v8);
        return 0;
      }
      else
      {
        *(_QWORD *)(a1 + 128) = v3 + 1;
        return sub_1E5DCE710B0(a1, 0, 1);
      }
    case 9:
      return sub_1E5DCE724E0(a1);
    case 0xB:
      return sub_1E5DCE721A0(a1);
    case 0xC:
      return sub_1E5DCE704D0(a1);
    case 0xD:
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0xA00) != 0x800 )
        return sub_1E5DCE6EEB0(a1);
      v15 = *(unsigned __int8 **)(a1 + 120);
      do
      {
        if ( v3 == v15 )
          break;
        v16 = *v3++;
        *(_QWORD *)(a1 + 128) = v3;
        if ( v16 == 10 )
          break;
      }
      while ( (unsigned __int8)(v16 - 12) > 1u );
      return v2;
    case 0xF:
      *(_QWORD *)(a1 + 128) = v3 + 1;
      return sub_1E5DCE71720(a1, 0);
    case 0x10:
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x200) == 0 )
        return sub_1E5DCE6EEB0(a1);
      v20 = 0;
      v12 = operator_new(0x40u);
      *(_QWORD *)&v20 = v12;
      v21 = 62;
      v22 = 63;
      strcpy((char *)v12, "Found a closing repetition operator } with no corresponding {.");
      v13 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
      v17 = 0;
      v14 = operator_new(0x40u);
      *(_QWORD *)&v17 = v14;
      v18 = 62;
      v19 = 63;
      *(_OWORD *)v14 = *(_OWORD *)v12;
      *(_OWORD *)(v14 + 16) = *(_OWORD *)(v12 + 16);
      *(_OWORD *)(v14 + 32) = *(_OWORD *)(v12 + 32);
      *(_QWORD *)(v14 + 48) = *(_QWORD *)(v12 + 48);
      *(_DWORD *)(v14 + 56) = *(_DWORD *)(v12 + 56);
      *(_WORD *)(v14 + 60) = *(_WORD *)(v12 + 60);
      *(_BYTE *)(v14 + 62) = *(_BYTE *)(v12 + 62);
      sub_1E5DCE6FF70(a1, 9, v13, (unsigned int)&v17, v13);
      operator_delete((LPVOID)v12);
      return 0;
    case 0x1A:
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 40LL) & 0x20000) != 0 )
        return sub_1E5DCE721A0(a1);
      else
        return sub_1E5DCE6EEB0(a1);
    default:
      return sub_1E5DCE6EEB0(a1);
  }
}

