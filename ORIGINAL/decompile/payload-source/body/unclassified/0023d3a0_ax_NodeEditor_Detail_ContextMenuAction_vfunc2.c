// RVA 0x23d3a0  size 388 B  kind function
// class -
// symbol ax::NodeEditor::Detail::ContextMenuAction::vfunc2  category unclassified
// body is Hex-Rays output, unmodified: 0023d3a0.c
// RVA 0x23D3A0  EA 0x1E5DCE3D3A0  size 388
// name ax::NodeEditor::Detail::ContextMenuAction::vfunc2
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::ContextMenuAction::vfunc2(__int64 a1, __int64 *a2)
{
  bool v4; // r12
  int v5; // r11d
  bool v6; // bp
  __int64 v7; // r11
  bool v8; // cl
  __int64 result; // rax
  __int64 v10; // rbx
  int v11; // esi
  __int64 v12; // r14
  int v13; // ecx
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF

  v4 = sub_1E5DCDD44B0(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 96LL), 0, 0);
  v6 = sub_1E5DCDD4530(v5);
  if ( *(_BYTE *)(v7 + qword_1E5DD3EA8C8 + 3664) )
    v8 = *(float *)(qword_1E5DD3EA8C8 + 4 * v7 + 14528) >= 1.0;
  else
    v8 = 0;
  if ( !v4 && !v6 && !v8 )
    return 0;
  v10 = qword_1E5DD76E8E0;
  v11 = 0;
  v12 = *a2;
  *(_QWORD *)&v14 = qword_1E5DD76E8E0;
  DWORD2(v14) = 0;
  if ( v12 )
  {
    if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 104LL))(v12) )
    {
      v11 = 1;
    }
    else if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 112LL))(v12) )
    {
      v11 = 2;
    }
    else
    {
      if ( !(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 120LL))(v12) )
        goto LABEL_18;
      v11 = 3;
    }
    v14 = *(_OWORD *)(*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v12 + 8LL))(v12, &v14);
    v10 = v14;
  }
  else if ( *((_BYTE *)a2 + 128) )
  {
    v11 = 4;
  }
LABEL_18:
  if ( v4 )
  {
    *(_DWORD *)(a1 + 16) = v11;
    result = 2;
  }
  else
  {
    if ( v6 )
    {
      v13 = *(_DWORD *)(a1 + 16);
      if ( v13 == v11 && *(_QWORD *)(a1 + 24) == v10 )
      {
        *(_DWORD *)(a1 + 20) = v13;
        *(_DWORD *)(a1 + 16) = 0;
        return 1;
      }
    }
    *(_QWORD *)(a1 + 16) = 0;
    *(_QWORD *)&v14 = qword_1E5DD76E8E0;
    result = 0;
    DWORD2(v14) = 0;
  }
  *(_OWORD *)(a1 + 24) = v14;
  return result;
}

