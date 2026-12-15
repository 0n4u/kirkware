// RVA 0x204c00  size 368 B  kind function
// class -
// symbol sub_1E5DCE04C00  category unclassified
// body is Hex-Rays output, unmodified: 00204c00.c
// RVA 0x204C00  EA 0x1E5DCE04C00  size 368
// name sub_1E5DCE04C00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCE04C00()
{
  char result; // al
  __int64 v1; // rdx
  HCURSOR CursorA; // rax
  HCURSOR v3; // rax
  HCURSOR v4; // rax
  HCURSOR v5; // rax
  HCURSOR v6; // rax
  HCURSOR v7; // rax
  HCURSOR v8; // rax
  HCURSOR v9; // rax

  if ( (*(_BYTE *)(qword_1E5DD3EA8C8 + 8) & 0x20) != 0 )
    return 0;
  if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 20152) == -1 || *(_BYTE *)(qword_1E5DD3EA8C8 + 88) )
  {
    SetCursor(nullptr);
    return 1;
  }
  else
  {
    v1 = 32512;
    switch ( *(_DWORD *)(qword_1E5DD3EA8C8 + 20152) )
    {
      case 1:
        CursorA = LoadCursorA(nullptr, (LPCSTR)0x7F01);
        SetCursor(CursorA);
        result = 1;
        break;
      case 2:
        v3 = LoadCursorA(nullptr, (LPCSTR)0x7F86);
        SetCursor(v3);
        result = 1;
        break;
      case 3:
        v5 = LoadCursorA(nullptr, (LPCSTR)0x7F85);
        SetCursor(v5);
        result = 1;
        break;
      case 4:
        v4 = LoadCursorA(nullptr, (LPCSTR)0x7F84);
        SetCursor(v4);
        result = 1;
        break;
      case 5:
        v6 = LoadCursorA(nullptr, (LPCSTR)0x7F83);
        SetCursor(v6);
        result = 1;
        break;
      case 6:
        v7 = LoadCursorA(nullptr, (LPCSTR)0x7F82);
        SetCursor(v7);
        result = 1;
        break;
      case 7:
        v8 = LoadCursorA(nullptr, (LPCSTR)0x7F89);
        SetCursor(v8);
        result = 1;
        break;
      case 8:
        v1 = 32648;
        goto LABEL_14;
      default:
LABEL_14:
        v9 = LoadCursorA(nullptr, (LPCSTR)v1);
        SetCursor(v9);
        result = 1;
        break;
    }
  }
  return result;
}

