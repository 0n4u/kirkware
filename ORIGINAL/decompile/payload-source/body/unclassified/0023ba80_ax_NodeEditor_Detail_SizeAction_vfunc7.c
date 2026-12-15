// RVA 0x23ba80  size 597 B  kind function
// class -
// symbol ax::NodeEditor::Detail::SizeAction::vfunc7  category unclassified
// body is Hex-Rays output, unmodified: 0023ba80.c
// RVA 0x23BA80  EA 0x1E5DCE3BA80  size 597
// name ax::NodeEditor::Detail::SizeAction::vfunc7
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

float *__fastcall ax::NodeEditor::Detail::SizeAction::vfunc7(__int64 a1)
{
  const char *v2; // rdx
  _QWORD *v3; // rbx
  const void *v4; // rsi
  const char *v5; // rdx
  __int64 v6; // rax
  float *result; // rax
  float *v8; // rax

  sub_1E5DCE08800("%s:", "Size");
  v2 = "no";
  if ( *(_BYTE *)(a1 + 16) )
    v2 = "yes";
  sub_1E5DCE08800("    Active: %s", v2);
  v3 = *(_QWORD **)(a1 + 24);
  if ( v3 )
  {
    v4 = (const void *)v3[3];
    if ( (*(__int64 (__fastcall **)(_QWORD))(*v3 + 104LL))(*(_QWORD *)(a1 + 24)) )
    {
      v5 = "Node";
    }
    else if ( (*(__int64 (__fastcall **)(_QWORD *))(*v3 + 112LL))(v3) )
    {
      v5 = "Pin";
    }
    else
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD *))(*v3 + 120LL))(v3);
      v5 = "Link";
      if ( !v6 )
        v5 = byte_1E5DD243C45;
    }
  }
  else
  {
    v4 = nullptr;
    v5 = byte_1E5DD243C45;
  }
  sub_1E5DCE08800("    Node: %s (%p)", v5, v4);
  result = *(float **)(a1 + 24);
  if ( result )
  {
    if ( *(_BYTE *)(a1 + 16) )
    {
      sub_1E5DCE08800(
        "    Bounds: { x=%g y=%g w=%g h=%g }",
        result[9],
        result[10],
        (float)(result[11] - result[9]),
        (float)(result[12] - result[10]));
      v8 = *(float **)(a1 + 24);
      sub_1E5DCE08800(
        "    Group Bounds: { x=%g y=%g w=%g h=%g }",
        v8[28],
        v8[29],
        (float)(v8[30] - v8[28]),
        (float)(v8[31] - v8[29]));
      sub_1E5DCE08800(
        "    Start Bounds: { x=%g y=%g w=%g h=%g }",
        *(float *)(a1 + 32),
        *(float *)(a1 + 36),
        (float)(*(float *)(a1 + 40) - *(float *)(a1 + 32)),
        (float)(*(float *)(a1 + 44) - *(float *)(a1 + 36)));
      sub_1E5DCE08800(
        "    Start Group Bounds: { x=%g y=%g w=%g h=%g }",
        *(float *)(a1 + 48),
        *(float *)(a1 + 52),
        (float)(*(float *)(a1 + 56) - *(float *)(a1 + 48)),
        (float)(*(float *)(a1 + 60) - *(float *)(a1 + 52)));
      sub_1E5DCE08800("    Minimum Size: { w=%g h=%g }", *(float *)(a1 + 72), *(float *)(a1 + 76));
      return (float *)sub_1E5DCE08800("    Last Size: { w=%g h=%g }", *(float *)(a1 + 64), *(float *)(a1 + 68));
    }
  }
  return result;
}

