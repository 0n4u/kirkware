// RVA 0x3fba80  size 356 B  kind function
// class -
// symbol sub_1E5DCFFBA80  category unclassified
// body is Hex-Rays output, unmodified: 003fba80.c
// RVA 0x3FBA80  EA 0x1E5DCFFBA80  size 356
// name sub_1E5DCFFBA80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCFFBA80(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v4)(__int64, __int64 *); // r8

  sub_1E5DD0031D0();
  if ( *(_QWORD *)(a1 + 24) )
  {
    switch ( *(_DWORD *)(a1 + 96) )
    {
      case 0:
      case 1:
      case 2:
      case 3:
      case 0xE:
      case 0xF:
      case 0x10:
      case 0x11:
        return;
      case 4:
        sub_1E5DD003010(a1, a2, sub_1E5DD014530);
        return;
      case 5:
      case 6:
        v4 = sub_1E5DCFFA960;
        goto LABEL_9;
      case 7:
      case 8:
        v4 = (__int64 (__fastcall *)(__int64, __int64 *))sub_1E5DCFFD390;
        goto LABEL_9;
      case 9:
      case 0xA:
        v4 = sub_1E5DCFFB3C0;
        goto LABEL_9;
      case 0xB:
        v4 = sub_1E5DCFFB400;
        goto LABEL_9;
      case 0xC:
      case 0xD:
        v4 = (__int64 (__fastcall *)(__int64, __int64 *))sub_1E5DCFFD290;
LABEL_9:
        sub_1E5DD003010(a1, a2, v4);
        sub_1E5DD001EF0(a1, a2);
        if ( !*(_DWORD *)(a2 + 40)
          && !bxz::detail::z_stream_wrapper::vfunc7(a1 + 3504)
          && !(unsigned __int8)sub_1E5DCFE7A30(a1)
          && !sub_1E5DCFE7450(a1) )
        {
          if ( (unsigned __int8)sub_1E5DD002D30(a1, 0) )
            sub_1E5DCFE9190(a1, "WARNING: no socket in pollset or timer, transfer may stall!");
        }
        break;
      default:
        sub_1E5DCFE90A0(a1, "multi_getsock: unexpected multi state %d", *(_DWORD *)(a1 + 96));
        break;
    }
  }
}

