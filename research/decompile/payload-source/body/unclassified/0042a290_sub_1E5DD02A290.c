// RVA 0x42a290  size 385 B  kind function
// class -
// symbol sub_1E5DD02A290  category unclassified
// body is Hex-Rays output, unmodified: 0042a290.c
// RVA 0x42A290  EA 0x1E5DD02A290  size 385
// name sub_1E5DD02A290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02A290(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  __int64 v5; // rax
  __int64 v6; // rsi
  int v7; // ebp
  char v8; // al
  bool v9; // bp
  const char *v10; // r14
  int v11; // ecx
  _DWORD *v12; // rax
  const char *v13; // r8
  const char *v14; // r9

  v2 = *(_QWORD *)(a1 + 280);
  v5 = sub_1E5DCFE7800(a1);
  if ( v5 < 0 )
  {
    v6 = -1;
    goto LABEL_5;
  }
  v6 = v5 - v2;
  if ( (unsigned __int64)(v5 - v2) > 0x7CF )
  {
LABEL_5:
    v7 = 0;
    goto LABEL_6;
  }
  v7 = 1;
LABEL_6:
  v8 = sub_1E5DCFE74B0(a1);
  v9 = !*(_BYTE *)(a1 + 481) && !v7;
  v10 = nullptr;
  if ( v8 )
  {
    sub_1E5DCFE9190(a1, "Need to rewind upload for next request");
    sub_1E5DCFE77F0(a1, 1);
  }
  if ( !*(_BYTE *)(a2 + 957) && v9 )
  {
    v11 = *(_DWORD *)(a1 + 3372);
    v12 = (_DWORD *)(a1 + 3356);
    if ( v11 == 8 || *v12 == 8 )
    {
      v10 = "NTML";
      if ( *(_DWORD *)(a2 + 1176) || *(_DWORD *)(a2 + 1180) )
        v9 = 0;
    }
    if ( v11 != 4 && *v12 != 4 || (v10 = "NEGOTIATE", !*(_DWORD *)(a2 + 1424)) && !*(_DWORD *)(a2 + 1428) )
    {
      if ( v9 )
      {
        v13 = byte_1E5DD243C45;
        v14 = byte_1E5DD243C45;
        if ( v6 < 0 )
        {
          if ( v10 )
          {
            v14 = " send, ";
            v13 = v10;
          }
          sub_1E5DCFE9190(a1, "%s%sclose instead of sending unknown amount of more bytes", v13, v14);
        }
        else
        {
          if ( v10 )
          {
            v14 = " send, ";
            v13 = v10;
          }
          sub_1E5DCFE9190(a1, "%s%sclose instead of sending %lld more bytes", v13, v14, v6);
        }
        sub_1E5DD004D60(a2, 2);
        *(_QWORD *)(a1 + 256) = 0;
      }
    }
  }
  return 0;
}

