// RVA 0xc7c30  size 363 B  kind function
// class -
// symbol sub_1E5DCCC7C30  category unclassified
// body is Hex-Rays output, unmodified: 000c7c30.c
// RVA 0xC7C30  EA 0x1E5DCCC7C30  size 363
// name sub_1E5DCCC7C30
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC7C30(__int64 a1)
{
  const CHAR *v2; // rax
  __int64 v3; // rax
  _BYTE v4[4]; // [rsp+20h] [rbp-A8h] BYREF
  DWORD ConsoleTitleA; // [rsp+24h] [rbp-A4h]
  DWORD nSize; // [rsp+28h] [rbp-A0h]
  unsigned int v7; // [rsp+2Ch] [rbp-9Ch]
  unsigned int v8; // [rsp+30h] [rbp-98h]
  __int64 (__fastcall *v9)(_QWORD, _QWORD); // [rsp+38h] [rbp-90h]
  _QWORD *v10; // [rsp+40h] [rbp-88h]
  LPSTR lpConsoleTitle; // [rsp+48h] [rbp-80h]
  char *v12; // [rsp+50h] [rbp-78h]
  _QWORD *v13; // [rsp+58h] [rbp-70h]
  _QWORD v14[3]; // [rsp+60h] [rbp-68h] BYREF
  _QWORD v15[4]; // [rsp+78h] [rbp-50h] BYREF
  char v16; // [rsp+98h] [rbp-30h] BYREF

  if ( !hConsoleOutput || !byte_1E5DD3EA0BA )
    return 0;
  v9 = qword_1E5DD3EA118;
  if ( (unsigned int)qword_1E5DD3EA118(a1, 1) )
  {
    v10 = sub_1E5DCC52D50(v15, a1, 1u);
    v2 = (const CHAR *)sub_1E5DCC0F3C0(v10);
    SetConsoleTitleA(v2);
    std::string::_string(v15);
    return 0;
  }
  else
  {
    ConsoleTitleA = GetConsoleTitleA(nullptr, 0);
    if ( ConsoleTitleA )
    {
      ax::NodeEditor::Detail::ContextMenuAction::vfunc14((__int64)v4);
      sub_1E5DCC29B00(v14, ConsoleTitleA + 1);
      nSize = sub_1E5DCC8D9A0(v14);
      lpConsoleTitle = (LPSTR)sub_1E5DCC0EAB0((__int64)v14);
      if ( GetConsoleTitleA(lpConsoleTitle, nSize) )
      {
        v12 = &v16;
        v3 = sub_1E5DCC0EAB0((__int64)v14);
        v13 = (_QWORD *)sub_1E5DCC0CA20((__int64)v12, v3);
        sub_1E5DCC55850(a1, v13);
        v8 = 1;
        sub_1E5DCC0E8A0(v14);
        return v8;
      }
      else
      {
        v7 = 0;
        sub_1E5DCC0E8A0(v14);
        return v7;
      }
    }
    else
    {
      return 0;
    }
  }
}

