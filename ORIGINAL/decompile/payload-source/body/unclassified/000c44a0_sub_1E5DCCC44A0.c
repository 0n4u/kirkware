// RVA 0xc44a0  size 851 B  kind function
// class -
// symbol sub_1E5DCCC44A0  category unclassified
// body is Hex-Rays output, unmodified: 000c44a0.c
// RVA 0xC44A0  EA 0x1E5DCCC44A0  size 851
// name sub_1E5DCCC44A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCC44A0(__int64 a1)
{
  _QWORD *v2; // rax
  char *v3; // rcx
  unsigned __int8 v4; // dl
  int v5; // eax
  _QWORD *v6; // rax
  char *v7; // rcx
  unsigned __int8 v8; // dl
  int v9; // eax
  _QWORD *v10; // rax
  char *v11; // rcx
  unsigned __int8 v12; // dl
  int v13; // eax
  _QWORD *v14; // rax
  char *v15; // rcx
  unsigned __int8 v16; // dl
  int v17; // eax
  bool v18; // [rsp+21h] [rbp-97h]
  bool v19; // [rsp+23h] [rbp-95h]
  int v20; // [rsp+2Ch] [rbp-8Ch]
  int v21; // [rsp+38h] [rbp-80h]
  int v22; // [rsp+3Ch] [rbp-7Ch]
  _BOOL8 wParam; // [rsp+50h] [rbp-68h]
  LPARAM lParam; // [rsp+78h] [rbp-40h]
  _QWORD v25[6]; // [rsp+88h] [rbp-30h] BYREF

  if ( !hWnd || byte_1E5DD76BC18 || byte_1E5DD76BC19 )
    return 0;
  sub_1E5DCC52D50(v25, a1, 1u);
  v2 = sub_1E5DCC0F3C0(v25);
  v3 = (char *)("left" - (char *)v2);
  while ( 1 )
  {
    v4 = *(_BYTE *)v2;
    if ( *(_BYTE *)v2 != v3[(_QWORD)v2] )
      break;
    v2 = (_QWORD *)((char *)v2 + 1);
    if ( !v4 )
    {
      v5 = 0;
      goto LABEL_10;
    }
  }
  v5 = v4 < (unsigned int)v3[(_QWORD)v2] ? -1 : 1;
LABEL_10:
  if ( v5 )
  {
    v6 = sub_1E5DCC0F3C0(v25);
    v7 = (char *)("right" - (char *)v6);
    while ( 1 )
    {
      v8 = *(_BYTE *)v6;
      if ( *(_BYTE *)v6 != v7[(_QWORD)v6] )
        break;
      v6 = (_QWORD *)((char *)v6 + 1);
      if ( !v8 )
      {
        v9 = 0;
        goto LABEL_20;
      }
    }
    v9 = v8 < (unsigned int)v7[(_QWORD)v6] ? -1 : 1;
LABEL_20:
    if ( v9 )
    {
      v10 = sub_1E5DCC0F3C0(v25);
      v11 = (char *)("move" - (char *)v10);
      while ( 1 )
      {
        v12 = *(_BYTE *)v10;
        if ( *(_BYTE *)v10 != v11[(_QWORD)v10] )
          break;
        v10 = (_QWORD *)((char *)v10 + 1);
        if ( !v12 )
        {
          v13 = 0;
          goto LABEL_33;
        }
      }
      v13 = v12 < (unsigned int)v11[(_QWORD)v10] ? -1 : 1;
LABEL_33:
      if ( v13 )
      {
        v14 = sub_1E5DCC0F3C0(v25);
        v15 = (char *)("wheel" - (char *)v14);
        while ( 1 )
        {
          v16 = *(_BYTE *)v14;
          if ( *(_BYTE *)v14 != v15[(_QWORD)v14] )
            break;
          v14 = (_QWORD *)((char *)v14 + 1);
          if ( !v16 )
          {
            v17 = 0;
            goto LABEL_40;
          }
        }
        v17 = v16 < (unsigned int)v15[(_QWORD)v14] ? -1 : 1;
LABEL_40:
        if ( !v17 )
        {
          v22 = (int)qword_1E5DD3EA108(a1, 2);
          PostMessageA(hWnd, 0x20Au, (unsigned __int16)v22 << 16, 0);
        }
      }
      else
      {
        v21 = (unsigned __int16)(int)qword_1E5DD3EA108(a1, 2);
        lParam = ((unsigned __int16)(int)qword_1E5DD3EA108(a1, 3) << 16) | v21;
        PostMessageA(hWnd, 0x200u, 0, lParam);
      }
    }
    else
    {
      v19 = (unsigned int)qword_1E5DD3EA160(a1, 2) != 0;
      if ( v19 )
        v20 = 2;
      else
        v20 = 0;
      if ( v19 )
        PostMessageA(hWnd, 0x204u, v20, 0);
      else
        PostMessageA(hWnd, 0x205u, v20, 0);
    }
  }
  else
  {
    v18 = (unsigned int)qword_1E5DD3EA160(a1, 2) != 0;
    wParam = v18;
    if ( v18 )
      PostMessageA(hWnd, 0x201u, wParam, 0);
    else
      PostMessageA(hWnd, 0x202u, wParam, 0);
  }
  std::string::_string(v25);
  return 0;
}

