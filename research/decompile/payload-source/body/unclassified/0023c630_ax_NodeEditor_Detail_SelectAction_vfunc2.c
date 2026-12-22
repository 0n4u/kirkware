// RVA 0x23c630  size 522 B  kind function
// class -
// symbol ax::NodeEditor::Detail::SelectAction::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0023c630.c
// RVA 0x23C630  EA 0x1E5DCE3C630  size 522
// name ax::NodeEditor::Detail::SelectAction::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall ax::NodeEditor::Detail::SelectAction::vfunc2(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // r11
  int *v10; // rcx
  bool v11; // zf
  int v12; // xmm0_4
  int v13; // xmm1_4
  _BYTE *v14; // rdi
  __int64 v15; // rcx
  _BYTE *v16; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 16) )
    return 0;
  v4 = qword_1E5DD3EA8C8;
  *(_BYTE *)(a1 + 17) = *(_BYTE *)(qword_1E5DD3EA8C8 + 3685);
  *(_BYTE *)(a1 + 18) = *(_BYTE *)(v4 + 3686);
  v5 = *(_QWORD *)(a1 + 64);
  if ( v5 != *(_QWORD *)(a1 + 72) )
    *(_QWORD *)(a1 + 72) = v5;
  v6 = *(_QWORD *)(a1 + 8);
  if ( !*(_BYTE *)(v6 + 117)
    || !*(_BYTE *)(v6 + 118)
    || !*(_BYTE *)(a2 + 128)
    || (v7 = *(int *)(v6 + 88), !*(_BYTE *)(v7 + v4 + 3664))
    || *(float *)(v4 + 4 * v7 + 14528) < 1.0 )
  {
    if ( *(_DWORD *)(a2 + 132) == *(_DWORD *)(v6 + 88) )
    {
      sub_1E5DCE349D0(*(_QWORD *)(a1 + 8));
    }
    else
    {
      v14 = *(_BYTE **)(a2 + 48);
      if ( v14 || (v14 = *(_BYTE **)(a2 + 112)) != nullptr )
      {
        if ( (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v14 + 120LL))(v14) && sub_1E5DCE34AE0(*(_QWORD *)(a1 + 8))
          || (*(__int64 (__fastcall **)(_BYTE *))(*(_QWORD *)v14 + 104LL))(v14) && sub_1E5DCE34B40(*(_QWORD *)(a1 + 8)) )
        {
          sub_1E5DCE349D0(*(_QWORD *)(a1 + 8));
        }
        v15 = *(_QWORD *)(a1 + 8);
        if ( *(_BYTE *)(v4 + 3684) )
        {
          if ( v14[17] )
          {
            sub_1E5DCE34A20(v15, (__int64)v14);
          }
          else
          {
            v16 = v14;
            std::vector_unsigned___int64_::push_back((const void **)(v15 + 696), (__int64 *)&v16);
            v14[17] = 1;
          }
        }
        else
        {
          sub_1E5DCE34A80(v15, (__int64)v14);
        }
      }
    }
    goto LABEL_34;
  }
  *(_BYTE *)(a1 + 16) = 1;
  if ( sub_1E5DCDD4420(*(_DWORD *)(v6 + 88)) )
    v10 = (int *)(v4 + 14360 + 8 * v9);
  else
    v10 = (int *)(v4 + 3656);
  v11 = *(_BYTE *)(a1 + 18) == 0;
  v12 = *v10;
  v13 = v10[1];
  *(_DWORD *)(a1 + 20) = *v10;
  *(_DWORD *)(a1 + 24) = v13;
  *(_DWORD *)(a1 + 28) = v12;
  *(_DWORD *)(a1 + 32) = v13;
  if ( v11 )
    goto LABEL_16;
  if ( !sub_1E5DCE34AE0(v8) )
  {
    if ( *(_BYTE *)(a1 + 18) )
      goto LABEL_18;
LABEL_16:
    if ( !sub_1E5DCE34B40(*(_QWORD *)(a1 + 8)) )
      goto LABEL_18;
  }
  sub_1E5DCE349D0(*(_QWORD *)(a1 + 8));
LABEL_18:
  if ( *(_BYTE *)(v4 + 3684) )
    sub_1E5DCE40790(a1 + 64, *(_QWORD *)(a1 + 8) + 696LL);
LABEL_34:
  if ( *(_BYTE *)(a1 + 16) )
    sub_1E5DCE39C40(a1 + 88);
  return *(_BYTE *)(a1 + 16) != 0;
}

