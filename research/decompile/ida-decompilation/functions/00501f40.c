// RVA 0x501F40  EA 0x1E5DD101F40  size 656
// name sub_1E5DD101F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD101F40(void *a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  void *v12; // rcx

  if ( !a1 || !a2 )
    return 4294946560LL;
  *(_QWORD *)a1 = a2;
  *((_QWORD *)a1 + 1) = 0;
  *((_QWORD *)a1 + 2) = 0;
  switch ( *(_DWORD *)a2 )
  {
    case 3:
      v6 = sub_1E5DD0C5850(1, 88);
      *((_QWORD *)a1 + 1) = v6;
      if ( !v6 )
        return 4294946432LL;
      sub_1E5DD121700(v6);
      break;
    case 4:
      v7 = sub_1E5DD0C5850(1, 92);
      *((_QWORD *)a1 + 1) = v7;
      if ( v7 )
        goto LABEL_7;
      return 4294946432LL;
    case 5:
      v7 = sub_1E5DD0C5850(1, 92);
      *((_QWORD *)a1 + 1) = v7;
      if ( !v7 )
        return 4294946432LL;
LABEL_7:
      sub_1E5DD123960(v7);
      break;
    case 8:
    case 9:
      v8 = sub_1E5DD0C5850(1, 108);
      *((_QWORD *)a1 + 1) = v8;
      if ( !v8 )
        return 4294946432LL;
      sub_1E5DD126450(v8);
      break;
    case 0xA:
    case 0xB:
      v9 = sub_1E5DD0C5850(1, 216);
      *((_QWORD *)a1 + 1) = v9;
      if ( !v9 )
        return 4294946432LL;
      sub_1E5DD127280(v9);
      break;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
      v10 = sub_1E5DD0C5850(1, 208);
      *((_QWORD *)a1 + 1) = v10;
      if ( !v10 )
        return 4294946432LL;
      sub_1E5DD127DF0(v10);
      break;
    default:
      return 4294946560LL;
  }
  if ( !a3 )
    return 0;
  v11 = sub_1E5DD0C5850(2, *(unsigned __int8 *)(a2 + 5));
  *((_QWORD *)a1 + 2) = v11;
  if ( v11 )
    return 0;
  if ( *(_QWORD *)a1 )
  {
    if ( *((_QWORD *)a1 + 1) )
    {
      switch ( **(_DWORD **)a1 )
      {
        case 3:
          sub_1E5DD1216F0();
          break;
        case 4:
        case 5:
          sub_1E5DD123950();
          break;
        case 8:
        case 9:
          sub_1E5DD126440();
          break;
        case 0xA:
        case 0xB:
          sub_1E5DD127270();
          break;
        case 0x10:
        case 0x11:
        case 0x12:
        case 0x13:
          sub_1E5DD127DE0();
          break;
        default:
          break;
      }
      sub_1E5DD0C58E0(*((LPVOID *)a1 + 1));
    }
    v12 = *((void **)a1 + 2);
    if ( v12 )
      sub_1E5DD1016D0(v12, 2LL * *(unsigned __int8 *)(*(_QWORD *)a1 + 5LL));
    sub_1E5DD1016B0(a1, 0x18u);
  }
  return 4294946432LL;
}

