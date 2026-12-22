// RVA 0x26cc00  size 648 B  kind function
// class -
// symbol sub_1E5DCE6CC00  category unclassified
// body is Hex-Rays output, unmodified: 0026cc00.c
// RVA 0x26CC00  EA 0x1E5DCE6CC00  size 648
// name sub_1E5DCE6CC00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE6CC00(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  char v8; // si
  __int64 v9; // rcx
  __int64 v10; // rdi
  char result; // al
  __int64 v12; // rdi
  __int64 v13; // rcx
  int v14; // r15d
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rsi
  char v18; // al
  char v19; // dl
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rax
  __int64 v25; // rdx

  v2 = *(_QWORD *)(a1 + 88);
  v3 = *(int *)(v2 + 16);
  *(_BYTE *)(a1 + 120) = *(_BYTE *)(v2 + 20);
  switch ( (int)v3 )
  {
    case -5:
      v20 = sub_1E5DCE6A8F0(*(_QWORD *)(a1 + 16), 0);
      sub_1E5DCE6FC50(a1, 0, v20);
      v21 = *(_QWORD *)(a1 + 16);
      v22 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(*(_QWORD *)v21 + 48LL) = v22;
      *(_QWORD *)(*(_QWORD *)v21 + 32LL) = v22;
      *(_BYTE *)(*(_QWORD *)v21 + 40LL) = *(_QWORD *)(*(_QWORD *)v21 + 24LL) != *(_QWORD *)(*(_QWORD *)v21 + 32LL);
      goto LABEL_27;
    case -4:
      v12 = *(_QWORD *)(v2 + 8);
      v13 = *(_QWORD *)(v12 + 8);
      *(_QWORD *)(a1 + 88) = v13;
      if ( *(_DWORD *)v13 == 27 )
      {
        if ( !(unsigned __int8)sub_1E5DCE6DFB0(a1) )
          *(_QWORD *)(a1 + 88) = *(_QWORD *)(v12 + 16);
      }
      else
      {
        v14 = *(_DWORD *)(v13 + 16);
        v15 = *(_QWORD *)(a1 + 40);
        v16 = *(_QWORD *)(v13 + 8);
        v17 = *(_QWORD *)(*(_QWORD *)(v16 + 16) + 8LL);
        *(_QWORD *)(a1 + 88) = *(_QWORD *)(v16 + 8);
        v18 = sub_1E5DCE6AD00(a1);
        *(_QWORD *)(a1 + 40) = v15;
        v19 = v18 ^ 1;
        if ( v14 != -2 )
          v19 = v18;
        if ( !v19 )
          v17 = *(_QWORD *)(v12 + 16);
        *(_QWORD *)(a1 + 88) = v17;
      }
      return 1;
    case -3:
      v8 = *(_BYTE *)(a1 + 123);
      *(_BYTE *)(a1 + 123) = 1;
      v9 = *(_QWORD *)(v2 + 8);
      v10 = *(_QWORD *)(*(_QWORD *)(v9 + 16) + 8LL);
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(v9 + 8);
      result = sub_1E5DCE6AD00(a1);
      if ( result || *(_BYTE *)(a1 + 123) )
      {
        *(_QWORD *)(a1 + 88) = v10;
        *(_BYTE *)(a1 + 123) = v8;
      }
      else
      {
        while ( **(_DWORD **)(a1 + 216) )
        {
          *(_WORD *)(a1 + 228) = 0;
          *(_BYTE *)(a1 + 230) = 0;
          while ( ((char (__fastcall *)(__int64))funcs_1E5DCE6A377[**(unsigned int **)(a1 + 216)])(a1) )
            ;
        }
        return 0;
      }
      return result;
    case -2:
    case -1:
      v4 = *(_QWORD *)(v2 + 8);
      v5 = *(_QWORD *)(*(_QWORD *)(v4 + 16) + 8LL);
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(v4 + 8);
      v6 = *(_QWORD *)(a1 + 216) - 32LL;
      if ( v6 < *(_QWORD *)(a1 + 208) )
      {
        sub_1E5DCE6E5A0(a1);
        v6 = *(_QWORD *)(a1 + 216) - 32LL;
      }
      v7 = *(_QWORD *)(a1 + 40);
      *(_DWORD *)v6 = 3;
      *(_QWORD *)(v6 + 8) = v5;
      *(_QWORD *)(v6 + 16) = v7;
      *(_BYTE *)(v6 + 24) = (_DWORD)v3 == -1;
      *(_QWORD *)(a1 + 216) = v6;
      return 1;
    case 0:
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(v2 + 8);
      return 1;
    default:
      if ( (*(_DWORD *)(a1 + 96) & 0x40000) == 0 )
      {
        v23 = sub_1E5DCE6A8F0(*(_QWORD *)(a1 + 16), v3);
        sub_1E5DCE6FC50(a1, (unsigned int)v3, v23);
        v24 = *(_QWORD **)(a1 + 16);
        v25 = *(_QWORD *)(a1 + 40);
        if ( (_DWORD)v3 )
          *(_QWORD *)(*v24 + 24 * v3 + 48) = v25;
        else
          sub_1E5DCE6C090(v24, v25);
      }
LABEL_27:
      *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8LL);
      return 1;
  }
}

