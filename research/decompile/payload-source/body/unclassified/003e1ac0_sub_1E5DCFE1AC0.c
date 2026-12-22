// RVA 0x3e1ac0  size 1068 B  kind function
// class -
// symbol sub_1E5DCFE1AC0  category unclassified
// body is Hex-Rays output, unmodified: 003e1ac0.c
// RVA 0x3E1AC0  EA 0x1E5DCFE1AC0  size 1068
// name sub_1E5DCFE1AC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

size_t __fastcall sub_1E5DCFE1AC0(__int64 a1, char *a2, unsigned __int64 a3, _BYTE *a4)
{
  unsigned __int64 v4; // r13
  char *v5; // r15
  __int64 v7; // r12
  _QWORD *v8; // r14
  size_t v9; // rbx
  bool v10; // zf
  int v11; // eax
  __int64 v12; // rdi
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  char *v15; // rdx
  int v16; // eax
  unsigned __int64 v17; // rax
  char *v18; // r14
  unsigned __int64 v19; // rbp
  size_t v20; // r15
  unsigned __int8 v21; // di
  unsigned __int64 v22; // rax
  __int64 v23; // rax
  size_t v24; // rbx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  __int64 v28; // rcx
  char *v29; // [rsp+68h] [rbp+10h]
  _BYTE *v30; // [rsp+78h] [rbp+20h]

  v30 = a4;
  v29 = a2;
  v4 = a3;
  v5 = a2;
  v7 = 0;
  if ( !a3 )
    return v7;
  while ( 2 )
  {
    v8 = *(_QWORD **)(a1 + 128);
    v9 = 0;
    switch ( *(_DWORD *)(a1 + 120) )
    {
      case 0:
        v10 = (*(_BYTE *)(a1 + 20) & 2) == 0;
        v11 = 1;
        *(_QWORD *)(a1 + 136) = 0;
        if ( !v10 )
          v11 = 4;
        *(_DWORD *)(a1 + 120) = v11;
        *(_QWORD *)(a1 + 128) = *(_QWORD *)(a1 + 72);
        goto LABEL_58;
      case 1:
        if ( v8 )
          goto LABEL_13;
        *(_QWORD *)(a1 + 128) = *(_QWORD *)(a1 + 80);
        *(_DWORD *)(a1 + 120) = 2;
        *(_QWORD *)(a1 + 136) = 0;
        goto LABEL_58;
      case 2:
        if ( !v8 )
        {
          *(_DWORD *)(a1 + 120) = 3;
          *(_QWORD *)(a1 + 128) = 0;
          *(_QWORD *)(a1 + 136) = 0;
          goto LABEL_58;
        }
        if ( (unsigned int)sub_1E5DCFE8420(*v8, "Content-Type", 12) && *(_BYTE *)(*v8 + 12LL) == 58 )
        {
          *(_QWORD *)(a1 + 128) = v8[1];
          *(_DWORD *)(a1 + 120) = 2;
          *(_QWORD *)(a1 + 136) = 0;
          goto LABEL_57;
        }
LABEL_13:
        v12 = *v8;
        v13 = -1;
        do
          ++v13;
        while ( *(_BYTE *)(v12 + v13) );
        v14 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(*(_QWORD *)(a1 + 136));
        if ( v13 <= v14 )
        {
          v14 -= v13;
          if ( v14 >= 2 )
          {
            v9 = 0;
LABEL_23:
            v16 = *(_DWORD *)(a1 + 120);
            *(_QWORD *)(a1 + 128) = v8[1];
            *(_DWORD *)(a1 + 120) = v16;
            *(_QWORD *)(a1 + 136) = 0;
            goto LABEL_57;
          }
          v13 = 2;
          v15 = &asc_1E5DD26904C[v14];
        }
        else
        {
          v15 = (char *)(v12 + v14);
        }
        v9 = v13 - v14;
        if ( v9 > v4 )
          v9 = v4;
        memmove(v5, v15, v9);
        *(_QWORD *)(a1 + 136) += v9;
        if ( !v9 )
          goto LABEL_23;
        goto LABEL_57;
      case 3:
        v17 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(*(_QWORD *)(a1 + 136));
        if ( v17 >= 2 )
          goto LABEL_28;
        v9 = 2 - v17;
        if ( 2 - v17 > v4 )
          v9 = v4;
        memmove(v5, (const void *)(0x1E5DCC00000LL + v17 + 6721612), v9);
        *(_QWORD *)(a1 + 136) += v9;
        if ( !v9 )
        {
LABEL_28:
          *(_QWORD *)(a1 + 128) = 0;
          *(_DWORD *)(a1 + 120) = 4;
          *(_QWORD *)(a1 + 136) = 0;
        }
        goto LABEL_57;
      case 4:
        *(_QWORD *)(a1 + 152) = 0;
        *(_QWORD *)(a1 + 160) = 0;
        *(_QWORD *)(a1 + 168) = 0;
        *(_DWORD *)(a1 + 120) = 7;
        *(_QWORD *)(a1 + 128) = 0;
        *(_QWORD *)(a1 + 136) = 0;
        goto LABEL_58;
      case 7:
        if ( !*(_QWORD *)(a1 + 144) )
        {
          v9 = sub_1E5DCFE19A0(a1, v5, v4, a4);
          goto LABEL_54;
        }
        v18 = v5;
        v19 = v4;
        v20 = 0;
        v21 = 0;
        while ( 2 )
        {
          if ( *(_QWORD *)(a1 + 160) >= *(_QWORD *)(a1 + 168) && !v21 )
            goto LABEL_38;
          v22 = (*(__int64 (__fastcall **)(char *, unsigned __int64, _QWORD, __int64))(*(_QWORD *)(a1 + 144) + 8LL))(
                  v18,
                  v19,
                  v21,
                  a1);
          v9 = v22;
          if ( v22 )
          {
            if ( v22 <= 0xFFFFFFFFFFFFFFFDuLL )
            {
              v20 += v22;
              v18 += v22;
              v19 -= v22;
              continue;
            }
          }
          else
          {
            if ( v21 )
            {
              v9 = v20;
              v5 = v29;
              goto LABEL_54;
            }
LABEL_38:
            v23 = *(_QWORD *)(a1 + 160);
            if ( v23 )
            {
              v24 = *(_QWORD *)(a1 + 168) - v23;
              if ( v24 )
                memmove((void *)(a1 + 176), (const void *)(v23 + a1 + 176), v24);
              *(_QWORD *)(a1 + 160) = 0;
              *(_QWORD *)(a1 + 168) = v24;
            }
            v25 = *(_QWORD *)(a1 + 168);
            if ( v25 >= 0x100 )
            {
              v9 = -1;
            }
            else
            {
              v26 = sub_1E5DCFE19A0(a1, (char *)(v25 + a1 + 176), 256 - v25, v30);
              v9 = v26;
              if ( !v26 )
              {
                v21 = 1;
                continue;
              }
              if ( v26 <= 0xFFFFFFF || v26 - 268435458 <= 0xFFFFFFFFEFFFFFFBuLL )
              {
                *(_QWORD *)(a1 + 168) += v26;
                continue;
              }
            }
          }
          break;
        }
        if ( v20 )
          v9 = v20;
        v5 = v29;
LABEL_54:
        if ( v9 )
        {
          if ( v9 > 0xFFFFFFF && v9 - 268435458 > 0xFFFFFFFFEFFFFFFBuLL )
            goto LABEL_63;
LABEL_57:
          a4 = v30;
LABEL_58:
          v5 += v9;
          v7 += v9;
          v29 = v5;
          v4 -= v9;
          if ( !v4 )
            return v7;
          continue;
        }
        v10 = *(_DWORD *)(a1 + 16) == 2;
        *(_DWORD *)(a1 + 120) = 8;
        *(_QWORD *)(a1 + 128) = 0;
        *(_QWORD *)(a1 + 136) = 0;
        if ( v10 )
        {
          v28 = *(_QWORD *)(a1 + 64);
          if ( v28 )
          {
            sub_1E5DD0CBCA8(v28);
            *(_QWORD *)(a1 + 64) = 0;
          }
        }
LABEL_63:
        if ( v7 )
          return v7;
        return v9;
      case 8:
        return v7;
      default:
        goto LABEL_58;
    }
  }
}

