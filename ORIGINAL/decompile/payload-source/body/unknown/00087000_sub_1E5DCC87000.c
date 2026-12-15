// RVA 0x87000  size 1096 B  kind function
// class -
// symbol sub_1E5DCC87000  category unknown
// body is Hex-Rays output, unmodified: 00087000.c
// RVA 0x87000  EA 0x1E5DCC87000  size 1096
// name sub_1E5DCC87000
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC87000(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rbx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // r9
  __int64 i; // r10
  __int64 j; // rax
  __int64 result; // rax
  void *v14; // rcx
  _QWORD v15[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v16; // [rsp+40h] [rbp-29h]
  __int64 v17; // [rsp+48h] [rbp-21h]
  __int128 v18; // [rsp+50h] [rbp-19h]
  __int64 v19; // [rsp+60h] [rbp-9h]
  __int64 v20; // [rsp+68h] [rbp-1h]
  _QWORD v21[2]; // [rsp+70h] [rbp+7h] BYREF
  int v22; // [rsp+80h] [rbp+17h]
  __int64 *v23; // [rsp+88h] [rbp+1Fh]
  int v24; // [rsp+90h] [rbp+27h]
  int v25; // [rsp+94h] [rbp+2Bh]
  __int64 *v26; // [rsp+98h] [rbp+2Fh]
  int v27; // [rsp+A0h] [rbp+37h]
  char v28; // [rsp+A8h] [rbp+3Fh]
  int v29; // [rsp+ACh] [rbp+43h]
  int v30; // [rsp+B0h] [rbp+47h]

  v15[0] = &unk_1E5DD263098;
  v15[1] = &unk_1E5DD263098;
  v16 = a3;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v3 = (_QWORD *)sub_1E5DD09BEE4(48);
  v3[1] = 20;
  v3[2] = 0;
  v3[3] = 0;
  *v3 = &std::_Root_node::vtable;
  v3[4] = 0;
  v3[5] = 0;
  v21[0] = v3;
  v21[1] = v3;
  v22 = 1;
  v23 = &qword_1E5DD76E5A0;
  v24 = 256;
  v25 = 4;
  v26 = &qword_1E5DD76E5A0;
  v27 = 1;
  v30 = 142040571;
  if ( v15[0] == v16 )
  {
    v29 = -1;
    v28 = -1;
  }
  else
  {
    v28 = *(_BYTE *)v15[0];
    if ( sub_1E5DD0BDD7C("()$^.*+?[]|\\-{},:=!\n\r\b", (unsigned int)v28) )
      v29 = v28;
    else
      v29 = 0;
  }
  v4 = sub_1E5DD09BEE4(40);
  *(_QWORD *)(v4 + 8) = 13;
  *(_QWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 24) = 0;
  *(_QWORD *)v4 = &std::_Node_capture::vtable;
  *(_DWORD *)(v4 + 32) = 0;
  v5 = sub_1E5DCC8A290(v21, v4);
  sub_1E5DCC89130(v15);
  if ( v15[0] != v16 )
    sub_1E5DCC88F10(v16, 14);
  sub_1E5DCC89390(v21, v5);
  v6 = (_QWORD *)sub_1E5DD09BEE4(32);
  *v6 = &std::_Node_base::vtable;
  v6[1] = 21;
  v6[2] = 0;
  v6[3] = 0;
  sub_1E5DCC8A290(v21, v6);
  v9 = v21[0];
  *(_DWORD *)(v21[0] + 32LL) = v27;
  *(_DWORD *)(v9 + 40) = v17 + 1;
  v10 = 0;
  for ( i = v9; i; i = *(_QWORD *)(i + 16) )
  {
    switch ( *(_DWORD *)(i + 8) )
    {
      case 0xA:
      case 0xB:
        sub_1E5DCC7E4A0(*(_QWORD *)(i + 32), 0, 0);
        break;
      case 0x10:
        if ( v10 )
          *(_DWORD *)(v10 + 52) = 0;
        for ( j = *(_QWORD *)(i + 40);
              j;
              j = *(_QWORD *)(sub_1E5DCC7E4A0(*(_QWORD *)(j + 16), *(_QWORD *)(j + 32), v10) + 40) )
        {
          ;
        }
        break;
      case 0x12:
        if ( v10 )
        {
          *(_DWORD *)(v10 + 52) = 0;
          *(_DWORD *)(i + 52) = 0;
        }
        else
        {
          v10 = i;
        }
        break;
      default:
        if ( *(_DWORD *)(i + 8) == 19 && v10 == *(_QWORD *)(i + 32) )
        {
          if ( *(_DWORD *)(v10 + 52) == -1 )
            *(_DWORD *)(v10 + 52) = 1;
          v10 = 0;
        }
        break;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(v9 + 44));
  result = sub_1E5DCC87760(&qword_1E5DD76E598, v7, v8, v10);
  qword_1E5DD76E598 = v9;
  v14 = (void *)v18;
  if ( (_QWORD)v18 )
  {
    if ( ((v19 - (_QWORD)v18) & 0xFFFFFFFFFFFFFFFCuLL) >= 0x1000 )
    {
      v14 = *(void **)(v18 - 8);
      if ( (unsigned __int64)(v18 - (_QWORD)v14 - 8) > 0x1F )
        invalid_parameter_noinfo_noreturn();
    }
    return operator_delete(v14);
  }
  return result;
}

