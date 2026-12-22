// RVA 0x26E860  EA 0x1E5DCE6E860  size 1612
// name sub_1E5DCE6E860
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6E860(__int64 a1)
{
  char v2; // di
  unsigned __int8 *v3; // rdx
  unsigned int v5; // edx
  char *v6; // rdi
  _QWORD *v7; // rax
  char *v8; // rdi
  _QWORD *v9; // rax
  char *v10; // rdi
  _QWORD *v11; // rax
  char *v12; // rsi
  __int64 v13; // rdi
  _QWORD *v14; // rax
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
        v6 = (char *)sub_1E5DCC108E0(0x40u);
        *(_QWORD *)&v20 = v6;
        v21 = 58;
        v22 = 63;
        strcpy(v6, "The repeat operator \"*\" cannot start a regular expression.");
        v17 = 0;
        v7 = sub_1E5DCC108E0(0x40u);
        *(_QWORD *)&v17 = v7;
        v18 = 58;
        v19 = 63;
        *(_OWORD *)v7 = *(_OWORD *)v6;
        *((_OWORD *)v7 + 1) = *((_OWORD *)v6 + 1);
        *((_OWORD *)v7 + 2) = *((_OWORD *)v6 + 2);
        v7[6] = *((_QWORD *)v6 + 6);
        *((_WORD *)v7 + 28) = *((_WORD *)v6 + 28);
        *((_BYTE *)v7 + 58) = v6[58];
        sub_1E5DCE6FF70(a1, 13, 0, (unsigned int)&v17, 0);
        j_j_j__free_base(v6);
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
        v10 = (char *)sub_1E5DCC108E0(0x40u);
        *(_QWORD *)&v20 = v10;
        v21 = 58;
        v22 = 63;
        strcpy(v10, "The repeat operator \"+\" cannot start a regular expression.");
        v17 = 0;
        v11 = sub_1E5DCC108E0(0x40u);
        *(_QWORD *)&v17 = v11;
        v18 = 58;
        v19 = 63;
        *(_OWORD *)v11 = *(_OWORD *)v10;
        *((_OWORD *)v11 + 1) = *((_OWORD *)v10 + 1);
        *((_OWORD *)v11 + 2) = *((_OWORD *)v10 + 2);
        v11[6] = *((_QWORD *)v10 + 6);
        *((_WORD *)v11 + 28) = *((_WORD *)v10 + 28);
        *((_BYTE *)v11 + 58) = v10[58];
        sub_1E5DCE6FF70(a1, 13, 0, (unsigned int)&v17, 0);
        j_j_j__free_base(v10);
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
        v8 = (char *)sub_1E5DCC108E0(0x40u);
        *(_QWORD *)&v20 = v8;
        v21 = 58;
        v22 = 63;
        strcpy(v8, "The repeat operator \"?\" cannot start a regular expression.");
        v17 = 0;
        v9 = sub_1E5DCC108E0(0x40u);
        *(_QWORD *)&v17 = v9;
        v18 = 58;
        v19 = 63;
        *(_OWORD *)v9 = *(_OWORD *)v8;
        *((_OWORD *)v9 + 1) = *((_OWORD *)v8 + 1);
        *((_OWORD *)v9 + 2) = *((_OWORD *)v8 + 2);
        v9[6] = *((_QWORD *)v8 + 6);
        *((_WORD *)v9 + 28) = *((_WORD *)v8 + 28);
        *((_BYTE *)v9 + 58) = v8[58];
        sub_1E5DCE6FF70(a1, 13, 0, (unsigned int)&v17, 0);
        j_j_j__free_base(v8);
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
      v12 = (char *)sub_1E5DCC108E0(0x40u);
      *(_QWORD *)&v20 = v12;
      v21 = 62;
      v22 = 63;
      strcpy(v12, "Found a closing repetition operator } with no corresponding {.");
      v13 = *(_QWORD *)(a1 + 128) - *(_QWORD *)(a1 + 112);
      v17 = 0;
      v14 = sub_1E5DCC108E0(0x40u);
      *(_QWORD *)&v17 = v14;
      v18 = 62;
      v19 = 63;
      *(_OWORD *)v14 = *(_OWORD *)v12;
      *((_OWORD *)v14 + 1) = *((_OWORD *)v12 + 1);
      *((_OWORD *)v14 + 2) = *((_OWORD *)v12 + 2);
      v14[6] = *((_QWORD *)v12 + 6);
      *((_DWORD *)v14 + 14) = *((_DWORD *)v12 + 14);
      *((_WORD *)v14 + 30) = *((_WORD *)v12 + 30);
      *((_BYTE *)v14 + 62) = v12[62];
      sub_1E5DCE6FF70(a1, 9, v13, (unsigned int)&v17, v13);
      j_j_j__free_base(v12);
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

