// RVA 0x23c4f0  size 216 B  kind function
// class -
// symbol ax::NodeEditor::Detail::DragAction::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 0023c4f0.c
// RVA 0x23C4F0  EA 0x1E5DCE3C4F0  size 216
// name ax::NodeEditor::Detail::DragAction::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall ax::NodeEditor::Detail::DragAction::vfunc7(__int64 a1)
{
  const char *v2; // rdx
  __int64 v3; // rcx
  const void *v4; // rdi
  __int64 v5; // rbx
  const char *v6; // rdx
  __int64 v7; // rax
  const char *v8; // rcx
  _BYTE v10[24]; // [rsp+20h] [rbp-18h] BYREF

  sub_1E5DCE08800("%s:", "Drag");
  v2 = "no";
  if ( *(_BYTE *)(a1 + 16) )
    v2 = "yes";
  sub_1E5DCE08800("    Active: %s", v2);
  v3 = *(_QWORD *)(a1 + 24);
  if ( v3 )
    v4 = *(const void **)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 8LL))(v3, v10);
  else
    v4 = nullptr;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 104LL))(v5) )
    {
      v6 = "Node";
    }
    else if ( (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 112LL))(v5) )
    {
      v6 = "Pin";
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 120LL))(v5);
      v8 = "Link";
      if ( !v7 )
        v8 = byte_1E5DD243C45;
      v6 = v8;
    }
  }
  else
  {
    v6 = byte_1E5DD243C45;
  }
  return sub_1E5DCE08800("    Node: %s (%p)", v6, v4);
}

