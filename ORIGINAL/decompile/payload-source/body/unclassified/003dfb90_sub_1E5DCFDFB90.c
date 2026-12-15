// RVA 0x3dfb90  size 257 B  kind function
// class -
// symbol sub_1E5DCFDFB90  category unclassified
// body is Hex-Rays output, unmodified: 003dfb90.c
// RVA 0x3DFB90  EA 0x1E5DCFDFB90  size 257
// name sub_1E5DCFDFB90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDFB90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  __int64 v8; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _BYTE v13[16]; // [rsp+20h] [rbp-1048h] BYREF
  _BYTE v14[4096]; // [rsp+30h] [rbp-1038h] BYREF

  v3 = *(_QWORD *)(a2 + 16);
  if ( a3 > 0 )
  {
    v6 = 0;
    do
    {
      if ( a3 - v6 <= 4096 )
        v7 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(a3 - v6);
      else
        v7 = 4096;
      v8 = *(_QWORD *)(v3 + 32);
      do
      {
        v13[0] = 0;
        v9 = sub_1E5DCFE1AC0(v8, v14, v7, v13);
      }
      while ( v9 == -2 );
      v6 += v9;
      if ( !v9 || v9 > v7 )
      {
        sub_1E5DCFE90A0(a1, "Could only read %lld bytes from the mime post", v6);
        return 26;
      }
    }
    while ( v6 < a3 );
    v10 = *(_QWORD *)(v3 + 40);
    if ( v10 > 0 )
    {
      v11 = v10 - a3;
      *(_QWORD *)(v3 + 40) = v11;
      if ( v11 <= 0 )
      {
        sub_1E5DCFE90A0(a1, "Mime post already completely uploaded");
        return 18;
      }
    }
  }
  return 0;
}

