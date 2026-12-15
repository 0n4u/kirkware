// RVA 0x3e6800  size 383 B  kind function
// class -
// symbol sub_1E5DCFE6800  category unclassified
// body is Hex-Rays output, unmodified: 003e6800.c
// RVA 0x3E6800  EA 0x1E5DCFE6800  size 383
// name sub_1E5DCFE6800
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFE6800(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r15
  int v6; // ebx
  __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rax
  _BYTE v13[4096]; // [rsp+20h] [rbp-1038h] BYREF

  v3 = *(_QWORD *)(a2 + 16);
  v6 = 2;
  if ( *(_QWORD *)(v3 + 56) )
    return 26;
  if ( *(_QWORD *)(a1 + 568)
    && (LOBYTE(a2) = 1,
        sub_1E5DCFFA720(a1, a2),
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 568))(*(_QWORD *)(a1 + 712), a3, 0),
        sub_1E5DCFFA720(a1, 0),
        !v6) )
  {
LABEL_13:
    v11 = *(_QWORD *)(v3 + 48);
    if ( v11 <= 0 )
      return 0;
    v12 = v11 - a3;
    *(_QWORD *)(v3 + 48) = v12;
    if ( v12 > 0 )
    {
      return 0;
    }
    else
    {
      sub_1E5DCFE90A0(a1, "File already completely uploaded");
      return 18;
    }
  }
  else
  {
    v8 = 0;
    if ( v6 == 2 )
    {
      while ( 1 )
      {
        v9 = a3 - v8 <= 4096 ? ax::NodeEditor::Detail::ContextMenuAction::vfunc14(a3 - v8) : 4096LL;
        LOBYTE(a2) = 1;
        sub_1E5DCFFA720(a1, a2);
        v10 = (*(__int64 (__fastcall **)(_BYTE *, __int64, unsigned __int64, _QWORD))(v3 + 32))(
                v13,
                1,
                v9,
                *(_QWORD *)(v3 + 40));
        sub_1E5DCFFA720(a1, 0);
        v8 += v10;
        if ( !v10 || v10 > v9 )
          break;
        if ( v8 >= a3 )
          goto LABEL_13;
      }
      sub_1E5DCFE90A0(a1, "Could only read %lld bytes from the input", v8);
    }
    else
    {
      sub_1E5DCFE90A0(a1, "Could not seek stream");
    }
    return 26;
  }
}

