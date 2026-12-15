// RVA 0x22ff20  size 347 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Pin::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 0022ff20.c
// RVA 0x22FF20  EA 0x1E5DCE2FF20  size 347
// name ax::NodeEditor::Detail::Pin::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall ax::NodeEditor::Detail::Pin::vfunc3(__int64 a1, int *a2, unsigned int a3)
{
  __int64 v6; // r9
  __int64 v7; // rcx
  int v8; // xmm6_4
  __int64 v9; // rcx
  __int64 v10; // rcx

  if ( (a3 & 1) != 0 )
  {
    sub_1E5DCDFC560(a2 + 42, a2, *(_DWORD *)(*(_QWORD *)(a1 + 40) + 56LL) + 3);
    sub_1E5DCDF9FB0(
      (__int64)a2,
      (int *)(a1 + 48),
      (int *)(a1 + 56),
      *(_DWORD *)(a1 + 88),
      *(float *)(a1 + 100),
      *(_DWORD *)(a1 + 104));
    if ( *(float *)(a1 + 96) > 0.0 )
    {
      v6 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      v7 = *(_QWORD *)(v6 + 16456);
      v8 = *(_DWORD *)(*(_QWORD *)(v7 + 664) + 192LL);
      *(_BYTE *)(v7 + 184) = 1;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 16456) + 664LL) + 192LL) = 1065353216;
      sub_1E5DCDF9EB0(
        (__int64)a2,
        (float *)(a1 + 48),
        (float *)(a1 + 56),
        *(_DWORD *)(a1 + 92),
        *(float *)(a1 + 100),
        *(_DWORD *)(a1 + 104),
        *(float *)(a1 + 96));
      v9 = qword_1E5DD3EA8C8;
      *(_BYTE *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 184LL) = 1;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 16456) + 664LL) + 192LL) = v8;
    }
    v10 = *(_QWORD *)(a1 + 40);
    if ( !v10 || !*(_BYTE *)(v10 + 17) )
      ax::NodeEditor::Detail::Node::vfunc3(v10, a2, a3);
  }
}

