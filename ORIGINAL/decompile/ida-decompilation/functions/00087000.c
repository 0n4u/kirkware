// RVA 0x87000  EA 0x1E5DCC87000  size 1096
// name sub_1E5DCC87000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC87000(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rcx
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // r9
  __int64 i; // r10
  __int64 j; // rax
  __int64 result; // rax
  void *v15; // rcx
  _QWORD v16[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17; // [rsp+40h] [rbp-29h]
  __int64 v18; // [rsp+48h] [rbp-21h]
  __int128 v19; // [rsp+50h] [rbp-19h]
  __int64 v20; // [rsp+60h] [rbp-9h]
  __int64 v21; // [rsp+68h] [rbp-1h]
  _QWORD v22[2]; // [rsp+70h] [rbp+7h] BYREF
  int v23; // [rsp+80h] [rbp+17h]
  __int64 *v24; // [rsp+88h] [rbp+1Fh]
  int v25; // [rsp+90h] [rbp+27h]
  int v26; // [rsp+94h] [rbp+2Bh]
  __int64 *v27; // [rsp+98h] [rbp+2Fh]
  int v28; // [rsp+A0h] [rbp+37h]
  char v29; // [rsp+A8h] [rbp+3Fh]
  int v30; // [rsp+ACh] [rbp+43h]
  int v31; // [rsp+B0h] [rbp+47h]

  v16[0] = &unk_1E5DD263098;
  v16[1] = &unk_1E5DD263098;
  v17 = a3;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v3 = (_QWORD *)sub_1E5DD09BEE4(48);
  v3[1] = 20;
  v3[2] = 0;
  v3[3] = 0;
  *v3 = &std::_Root_node::`vftable';
  v3[4] = 0;
  v3[5] = 0;
  v22[0] = v3;
  v22[1] = v3;
  v23 = 1;
  v24 = &qword_1E5DD76E5A0;
  v25 = 256;
  v26 = 4;
  v27 = &qword_1E5DD76E5A0;
  v28 = 1;
  v31 = 142040571;
  if ( v16[0] == v17 )
  {
    v30 = -1;
    v29 = -1;
  }
  else
  {
    v29 = *(_BYTE *)v16[0];
    if ( sub_1E5DD0BDD7C("()$^.*+?[]|\\-{},:=!\n\r\b", (unsigned int)v29) )
      v30 = v29;
    else
      v30 = 0;
  }
  v4 = sub_1E5DD09BEE4(40);
  *(_QWORD *)(v4 + 8) = 13;
  *(_QWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 24) = 0;
  *(_QWORD *)v4 = &std::_Node_capture::`vftable';
  *(_DWORD *)(v4 + 32) = 0;
  v5 = sub_1E5DCC8A290(v22, v4);
  sub_1E5DCC89130(v16);
  v6 = v17;
  if ( v16[0] != v17 )
    goto LABEL_33;
  sub_1E5DCC89390(v22, v5);
  v7 = (_QWORD *)sub_1E5DD09BEE4(32);
  *v7 = &std::_Node_base::`vftable';
  v7[1] = 21;
  v7[2] = 0;
  v7[3] = 0;
  sub_1E5DCC8A290(v22, v7);
  v10 = v22[0];
  *(_DWORD *)(v22[0] + 32LL) = v28;
  *(_DWORD *)(v10 + 40) = v18 + 1;
  v11 = 0;
  for ( i = v10; i; i = *(_QWORD *)(i + 16) )
  {
    switch ( *(_DWORD *)(i + 8) )
    {
      case 0xA:
      case 0xB:
        sub_1E5DCC7E4A0(*(_QWORD *)(i + 32), 0, 0);
        break;
      case 0x10:
        if ( v11 )
          *(_DWORD *)(v11 + 52) = 0;
        for ( j = *(_QWORD *)(i + 40);
              j;
              j = *(_QWORD *)(sub_1E5DCC7E4A0(*(_QWORD *)(j + 16), *(_QWORD *)(j + 32), v11) + 40) )
        {
          ;
        }
        break;
      case 0x12:
        if ( v11 )
        {
          *(_DWORD *)(v11 + 52) = 0;
          *(_DWORD *)(i + 52) = 0;
        }
        else
        {
          v11 = i;
        }
        break;
      default:
        if ( *(_DWORD *)(i + 8) == 19 && v11 == *(_QWORD *)(i + 32) )
        {
          if ( *(_DWORD *)(v11 + 52) == -1 )
            *(_DWORD *)(v11 + 52) = 1;
          v11 = 0;
        }
        break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(v10 + 44));
  result = sub_1E5DCC87760(&qword_1E5DD76E598, v8, v9, v11);
  qword_1E5DD76E598 = v10;
  v15 = (void *)v19;
  if ( (_QWORD)v19 )
  {
    if ( ((v20 - (_QWORD)v19) & 0xFFFFFFFFFFFFFFFCuLL) < 0x1000 )
      return sub_1E5DD09C290(v15);
    v15 = *(void **)(v19 - 8);
    if ( (unsigned __int64)(v19 - (_QWORD)v15 - 8) <= 0x1F )
      return sub_1E5DD09C290(v15);
    sub_1E5DD0C2024(0, 0, 0, 0, 0);
LABEL_33:
    sub_1E5DCC88F10(v6, 14);
  }
  return result;
}

