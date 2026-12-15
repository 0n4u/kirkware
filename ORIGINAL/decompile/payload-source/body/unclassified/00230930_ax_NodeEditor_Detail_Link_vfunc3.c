// RVA 0x230930  size 235 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Link::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 00230930.c
// RVA 0x230930  EA 0x1E5DCE30930  size 235
// name ax::NodeEditor::Detail::Link::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall ax::NodeEditor::Detail::Link::vfunc3(__int64 a1, int *a2, int a3)
{
  __int64 v5; // r8
  float v6[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( a3 )
  {
    if ( (a3 & 2) != 0 )
    {
      *(_OWORD *)v6 = *(_OWORD *)(*(_QWORD *)(a1 + 8) + 412LL);
      sub_1E5DCDFC560(a2 + 42, a2, 6);
      v5 = (unsigned int)sub_1E5DCDC7170(v6);
    }
    else if ( (a3 & 1) != 0 )
    {
      *(_OWORD *)v6 = *(_OWORD *)(*(_QWORD *)(a1 + 8) + 396LL);
      sub_1E5DCDFC560(a2 + 42, a2, 6);
      v5 = (unsigned int)sub_1E5DCDC7170(v6);
    }
    else
    {
      if ( (a3 & 4) == 0 )
        return;
      sub_1E5DCDFC560(a2 + 42, a2, 6);
      v5 = *(unsigned int *)(a1 + 52);
    }
  }
  else
  {
    sub_1E5DCDFC560(a2 + 42, a2, 7);
    v5 = *(unsigned int *)(a1 + 48);
  }
  sub_1E5DCE30A20(a1, a2, v5);
}

