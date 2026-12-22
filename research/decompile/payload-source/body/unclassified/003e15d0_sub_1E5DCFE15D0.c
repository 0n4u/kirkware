// RVA 0x3e15d0  size 548 B  kind function
// class -
// symbol sub_1E5DCFE15D0  category unclassified
// body is Hex-Rays output, unmodified: 003e15d0.c
// RVA 0x3E15D0  EA 0x1E5DCFE15D0  size 548
// name sub_1E5DCFE15D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

size_t __fastcall sub_1E5DCFE15D0(char *a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 a5)
{
  unsigned __int64 v6; // rbp
  __int64 v8; // rsi
  size_t v9; // rbx
  __int64 v10; // r15
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rax
  size_t v14; // rcx
  const char *v15; // rdx
  unsigned __int64 v16; // rax
  const char *v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rax

  v6 = a3;
  v8 = 0;
  if ( !a3 )
    return v8;
  while ( 2 )
  {
    v9 = 0;
    v10 = *(_QWORD *)(a4 + 80);
    switch ( *(_DWORD *)(a4 + 72) )
    {
      case 0:
      case 4:
        v11 = *(_QWORD *)(a4 + 8);
        *(_QWORD *)(a4 + 88) = 0;
        *(_QWORD *)(a4 + 88) += 2LL;
        goto LABEL_32;
      case 5:
        v12 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(*(_QWORD *)(a4 + 88));
        if ( v12 >= 4 )
          goto LABEL_8;
        v9 = v6;
        if ( 4 - v12 <= v6 )
          v9 = 4 - v12;
        memmove(a1, &asc_1E5DD1ADE88[v12], v9);
        *(_QWORD *)(a4 + 88) += v9;
        if ( !v9 )
        {
LABEL_8:
          *(_DWORD *)(a4 + 72) = 6;
          *(_QWORD *)(a4 + 80) = v10;
          *(_QWORD *)(a4 + 88) = 0;
        }
        goto LABEL_33;
      case 6:
        v13 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(*(_QWORD *)(a4 + 88));
        if ( v10 )
        {
          if ( v13 < 0x2E )
          {
            v14 = 46 - v13;
            v15 = (const char *)(v13 + a4 + 24);
            goto LABEL_19;
          }
          v16 = v13 - 46;
          if ( v16 >= 2 )
            goto LABEL_22;
          v17 = "\r\n";
          v18 = 2;
        }
        else
        {
          if ( v13 < 0x2E )
          {
            v14 = 46 - v13;
            v15 = (const char *)(v13 + a4 + 24);
            goto LABEL_19;
          }
          v16 = v13 - 46;
          if ( v16 >= 4 )
            goto LABEL_22;
          v17 = "--\r\n";
          v18 = 4;
        }
        v15 = &v17[v16];
        v14 = v18 - v16;
LABEL_19:
        v9 = v6;
        if ( v14 <= v6 )
          v9 = v14;
        memmove(a1, v15, v9);
        *(_QWORD *)(a4 + 88) += v9;
        if ( !v9 )
        {
LABEL_22:
          *(_DWORD *)(a4 + 72) = 7;
          *(_QWORD *)(a4 + 80) = v10;
          *(_QWORD *)(a4 + 88) = 0;
          goto LABEL_33;
        }
        goto LABEL_33;
      case 7:
        if ( !v10 )
        {
          *(_DWORD *)(a4 + 72) = 8;
          *(_QWORD *)(a4 + 80) = 0;
          *(_QWORD *)(a4 + 88) = 0;
          goto LABEL_33;
        }
        v19 = sub_1E5DCFE1AC0(*(_QWORD *)(a4 + 80), a1, v6, a5);
        v9 = v19;
        if ( !v19 )
        {
          v11 = *(_QWORD *)(v10 + 8);
          *(_QWORD *)(a4 + 88) = 0;
LABEL_32:
          *(_QWORD *)(a4 + 80) = v11;
          *(_DWORD *)(a4 + 72) = 5;
          goto LABEL_33;
        }
        if ( v19 <= 0xFFFFFFF || v19 - 268435458 <= 0xFFFFFFFFEFFFFFFBuLL )
        {
LABEL_33:
          v8 += v9;
          a1 += v9;
          v6 -= v9;
          if ( !v6 )
            return v8;
          continue;
        }
        if ( v8 )
          return v8;
        return v9;
      case 8:
        return v8;
      default:
        goto LABEL_33;
    }
  }
}

