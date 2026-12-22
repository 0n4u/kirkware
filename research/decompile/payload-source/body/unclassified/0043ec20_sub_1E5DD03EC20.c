// RVA 0x43ec20  size 1352 B  kind function
// class -
// symbol sub_1E5DD03EC20  category unclassified
// body is Hex-Rays output, unmodified: 0043ec20.c
// RVA 0x43EC20  EA 0x1E5DD03EC20  size 1352
// name sub_1E5DD03EC20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD03EC20(__int64 a1, _QWORD *a2, int a3, _DWORD *a4)
{
  __int64 *v5; // rsi
  int v9; // r12d
  unsigned int v10; // ebx
  int v11; // ecx
  unsigned int v12; // ecx
  bool v13; // zf
  unsigned int v15; // eax
  char v16; // al
  int v17; // r9d
  __int64 v18; // rcx
  unsigned int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // [rsp+50h] [rbp-29h]
  __int64 v22; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v23[3]; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v24[11]; // [rsp+78h] [rbp-1h] BYREF
  int v25; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v26; // [rsp+E8h] [rbp+6Fh]
  int v27; // [rsp+F0h] [rbp+77h]
  __int64 v28; // [rsp+F8h] [rbp+7Fh] BYREF

  v27 = a3;
  v5 = (__int64 *)a2[3];
  v26 = a2[236];
  v9 = 17;
  if ( !v26 )
    v26 = **(_QWORD **)a1;
  v21 = a2[280];
  sub_1E5DD002B10((__int64)a2, 0, &v28, &v22, &v25);
  sub_1E5DD03EAE0(v23);
  sub_1E5DD03EAE0(v24);
  v10 = 1;
  *a4 = 1;
  v11 = *(_DWORD *)(a1 + 8);
  if ( v11 != 17 )
  {
    if ( v11 == 16 )
    {
LABEL_52:
      *(_WORD *)(a1 + 24) ^= *(_WORD *)(a1 + 28);
      return sub_1E5DD03F430(a1, a2, *(unsigned __int8 *)(a1 + 32), a4);
    }
    if ( v11 == 14 )
    {
LABEL_43:
      if ( v27 == *(_DWORD *)(*(_QWORD *)a1 + 52LL) )
      {
        *a4 = 2;
        *(_DWORD *)(a1 + 8) = 0;
        return 0;
      }
      if ( v27 == *(_DWORD *)(*(_QWORD *)a1 + 48LL) )
      {
        sub_1E5DD03EB70((__int64)v24, (__int64)&unk_1E5DD1BE570, 1, 0);
LABEL_47:
        sub_1E5DD03EAB0((__int64)v23);
        goto LABEL_48;
      }
    }
    else if ( a3 == *(_DWORD *)(*(_QWORD *)a1 + 48LL) )
    {
      switch ( *(_DWORD *)(a1 + 8) )
      {
        case 0:
          *a4 = 2;
          return 0;
        case 1:
          v15 = sub_1E5DD042EC0(v5[63], v5[60], v5[61], v24);
          break;
        case 2:
          sub_1E5DD042E90(v5[60], v24);
          v9 = 3;
          goto LABEL_47;
        case 3:
          sub_1E5DD042E90(v5[61], v24);
          goto LABEL_47;
        case 4:
          sub_1E5DD042E90(v5[60], v24);
          goto LABEL_47;
        case 5:
          v10 = sub_1E5DD03F980(a1, a2, v23);
          if ( v10 )
            goto LABEL_37;
          v15 = sub_1E5DD043020(v23, v5[60], v5[61], v24);
          break;
        case 6:
          v10 = sub_1E5DD03F980(a1, a2, v23);
          if ( v10 )
            goto LABEL_37;
          v10 = sub_1E5DD037900((__int64)a2, (__int64)v23, (_BYTE *)v5[60], v5[61], v26, (__int64)v24);
          if ( v10 || (*(_BYTE *)(*(_QWORD *)a1 + 58LL) & 1) == 0 )
            goto LABEL_37;
          v9 = v10 + 7;
          goto LABEL_47;
        case 7:
          goto LABEL_47;
        case 8:
          v15 = sub_1E5DD040160((_DWORD)a2, v5[60], v5[61], v26, v28, (__int64)(v5 + 148), (__int64)v24);
          v9 = 9;
          break;
        case 9:
          v10 = sub_1E5DD03F980(a1, a2, v23);
          if ( v10 )
            goto LABEL_37;
          v10 = sub_1E5DD040570(a2, v23, v5 + 148);
          if ( v10 )
            goto LABEL_37;
          v15 = sub_1E5DD0403E0((_DWORD)a2, v5[60], v5[61], (int)v5 + 1184, (__int64)v24);
          break;
        case 0xA:
          v15 = sub_1E5DD043720(
                  (_DWORD)a2,
                  v5[60],
                  v5[61],
                  v26,
                  v5[13],
                  *(_BYTE *)(a1 + 31),
                  0,
                  (__int64)(v5 + 130),
                  (__int64)v24);
          v9 = 11;
          break;
        case 0xB:
          v10 = sub_1E5DD03F980(a1, a2, v23);
          if ( v10 )
            goto LABEL_37;
          v16 = *(_BYTE *)(a1 + 31);
          v17 = (_DWORD)v5 + 1040;
          if ( !v16 )
            goto LABEL_32;
          v15 = sub_1E5DD043720((_DWORD)a2, 0, 0, 0, 0, v16, (__int64)v23, (__int64)(v5 + 130), (__int64)v24);
          v9 = v10 + 12;
          break;
        case 0xC:
          v10 = sub_1E5DD03F980(a1, a2, v23);
          if ( v10 )
            goto LABEL_37;
          v17 = (_DWORD)v5 + 1040;
LABEL_32:
          v15 = sub_1E5DD0433B0((_DWORD)a2, v5[63], (unsigned int)v23, v17, (__int64)v24);
          break;
        case 0xD:
          v18 = v5[60];
          if ( *(_WORD *)(a1 + 28) == 256 )
          {
            v15 = sub_1E5DD043240(v18, v28, v25, v21, (__int64)v24);
            v9 = 14;
          }
          else
          {
            v15 = sub_1E5DD0432C0(v18, v21, v24);
          }
          break;
        case 0xE:
          goto LABEL_43;
        case 0x10:
          goto LABEL_52;
        default:
          sub_1E5DCFE90A0((__int64)a2, "Unsupported SASL authentication mechanism");
          sub_1E5DD03EAB0((__int64)v23);
          goto LABEL_41;
      }
      v10 = v15;
LABEL_37:
      sub_1E5DD03EAB0((__int64)v23);
      if ( v10 )
      {
        if ( v10 != 61 )
        {
LABEL_41:
          *a4 = 2;
          sub_1E5DD03EAB0((__int64)v24);
          *(_DWORD *)(a1 + 8) = 0;
          return v10;
        }
        v19 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)a1 + 24LL))(a2, *(_QWORD *)(a1 + 16));
        v9 = 16;
        goto LABEL_50;
      }
LABEL_48:
      v20 = sub_1E5DD03F8C0(a1, v24);
      if ( v20 )
      {
LABEL_51:
        sub_1E5DD03EAB0((__int64)v24);
        *(_DWORD *)(a1 + 8) = v9;
        return v20;
      }
      v19 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD *))(*(_QWORD *)a1 + 16LL))(
              a2,
              *(_QWORD *)(a1 + 16),
              v24);
LABEL_50:
      v20 = v19;
      goto LABEL_51;
    }
    *a4 = 2;
    *(_DWORD *)(a1 + 8) = 0;
    return 67;
  }
  v12 = 67;
  v13 = v27 == *(_DWORD *)(*(_QWORD *)a1 + 52LL);
  *a4 = 2;
  if ( v13 )
    v12 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  return v12;
}

