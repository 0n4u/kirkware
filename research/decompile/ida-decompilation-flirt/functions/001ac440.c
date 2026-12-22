// RVA 0x1AC440  EA 0x1E5DCDAC440  size 1824
// name sub_1E5DCDAC440
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCDAC440(__int64 a1, _QWORD *a2, __int64 a3)
{
  float v5; // xmm1_4
  const char *v6; // rdx
  const char *v7; // rcx
  const char *v8; // rdx
  const char *v9; // rax
  _QWORD *v10; // rax
  unsigned __int64 v11; // r9
  const char *v12; // rax
  const char *v13; // r9
  int v14; // eax
  int v15; // r9d
  int v16; // eax
  const char *v17; // r9
  int v18; // eax
  const char *v19; // r9
  const char *v20; // r9
  const char *v21; // r9
  const char *v22; // rdx
  const char *v23; // rax
  const char *v24; // r9
  size_t v25; // r8
  int v27; // [rsp+30h] [rbp-D0h]
  int v28; // [rsp+38h] [rbp-C8h]
  char v29[256]; // [rsp+60h] [rbp-A0h] BYREF

  switch ( *(_DWORD *)a3 )
  {
    case 0:
      v5 = *(float *)(a3 + 312);
      if ( v5 <= 0.0 )
        v5 = 40.0;
      v6 = "no";
      v7 = "no";
      if ( *(_BYTE *)(a3 + 301) )
        v7 = "yes";
      if ( *(_BYTE *)(a3 + 308) )
        v6 = "yes";
      v27 = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 184LL);
      sub_1E5DCC2B4F0(
        v29,
        0x100u,
        "Pos (%.0f, %.0f, %.0f)  node %d  dest radius %.0f  Run:%s  LookAtWaypoint:%s",
        *(float *)(a3 + 4),
        *(float *)(a3 + 8),
        *(float *)(a3 + 12),
        v27,
        v5,
        v6,
        v7);
      break;
    case 1:
      v8 = "no";
      v9 = "no";
      if ( *(_BYTE *)(a3 + 300) )
        v9 = "yes";
      if ( *(_BYTE *)(a3 + 292) )
        v8 = "yes";
      sub_1E5DCC2B4F0(
        v29,
        0x100u,
        "Pitch %.0f  Yaw %.0f  Lerp:%s  Silent:%s",
        *(float *)(a3 + 16),
        *(float *)(a3 + 20),
        v8,
        v9);
      break;
    case 2:
      sub_1E5DCC2B4F0(v29, 0x100u, "Mask %d  Hold %.0f ms", *(_DWORD *)(a3 + 28), *(float *)(a3 + 32));
      break;
    case 3:
      v10 = (_QWORD *)(a3 + 48);
      if ( *(_QWORD *)(a3 + 72) > 0xFu )
        v10 = (_QWORD *)*v10;
      v11 = *(_QWORD *)(a3 + 64);
      if ( v11 > 0x30 )
        v11 = 48;
      sub_1E5DCC2B4F0(v29, 0x100u, "%.*s", v11, v10);
      break;
    case 4:
      sub_1E5DCC2B4F0(v29, 0x100u, "Wait %.0f ms", *(float *)(a3 + 36));
      break;
    case 5:
      v12 = "client";
      if ( *(_BYTE *)(a3 + 144) )
        v12 = "menu";
      if ( *(_QWORD *)(a3 + 128) )
      {
        v13 = (const char *)(a3 + 112);
        if ( *(_QWORD *)(a3 + 136) > 0xFu )
          v13 = *(const char **)v13;
      }
      else
      {
        v13 = "inline";
      }
      sub_1E5DCC2B4F0(v29, 0x100u, "%s  %s", v13, v12);
      break;
    case 6:
      sub_1E5DCC2B4F0(
        v29,
        0x100u,
        "Box (%.0f,%.0f,%.0f)-(%.0f,%.0f,%.0f)",
        *(float *)(a3 + 148),
        *(float *)(a3 + 152),
        *(float *)(a3 + 156),
        *(float *)(a3 + 160),
        *(float *)(a3 + 164),
        *(float *)(a3 + 168));
      break;
    case 7:
      sub_1E5DCC2B4F0(v29, 0x100u, "Stuck after %.0f ms", *(float *)(a3 + 172));
      break;
    case 8:
      sub_1E5DCC2B4F0(v29, 0x100u, "Fwd %.0f  Side %.0f", *(float *)(a3 + 176), *(float *)(a3 + 180));
      break;
    case 9:
      sub_1E5DCC2B4F0(v29, 0x100u, "Mouse %d %d", *(__int16 *)(a3 + 184), *(__int16 *)(a3 + 186));
      break;
    case 0xA:
      sub_1E5DCC2B4F0(v29, 0x100u, "Hold %.0f ms (0=until next step)", *(float *)(a3 + 32));
      break;
    case 0xB:
    case 0xD:
    case 0xE:
    case 0xF:
    case 0x10:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
      sub_1E5DCC2B4F0(v29, 0x100u, "Jump to step %d", *(_DWORD *)(a3 + 272));
      break;
    case 0xC:
      v14 = *(_DWORD *)(a3 + 280);
      v15 = *(_DWORD *)(a3 + 272);
      if ( v14 )
        sub_1E5DCC2B4F0(v29, 0x100u, "Jump to step %d, %d times", v15, v14);
      else
        sub_1E5DCC2B4F0(v29, 0x100u, "Jump to step %d, unlimited", v15);
      break;
    case 0x11:
      v28 = *(_DWORD *)(a3 + 272);
      sub_1E5DCC2B4F0(
        v29,
        0x100u,
        "(%.0f,%.0f,%.0f) r%.0f -> step %d",
        *(float *)(a3 + 4),
        *(float *)(a3 + 8),
        *(float *)(a3 + 12),
        *(float *)(a3 + 284),
        v28);
      break;
    case 0x19:
      v16 = *(_DWORD *)(a3 + 272);
      if ( *(_QWORD *)(a3 + 352) )
      {
        v17 = (const char *)(a3 + 336);
        if ( *(_QWORD *)(a3 + 360) > 0xFu )
          v17 = *(const char **)v17;
        sub_1E5DCC2B4F0(v29, 0x100u, "Signal \"%s\" -> step %d", v17, v16);
      }
      else
      {
        sub_1E5DCC2B4F0(v29, 0x100u, "Signal \"%s\" -> step %d", "any", v16);
      }
      break;
    case 0x1A:
      sub_1E5DCC2B4F0(v29, 0x100u, "Stop routine", a3);
      break;
    case 0x1B:
      v18 = *(_DWORD *)(a3 + 272);
      if ( *(_QWORD *)(a3 + 384) )
      {
        v19 = (const char *)(a3 + 368);
        if ( *(_QWORD *)(a3 + 392) > 0xFu )
          v19 = *(const char **)v19;
        sub_1E5DCC2B4F0(v29, 0x100u, "%s in box -> step %d", v19, v18);
      }
      else
      {
        sub_1E5DCC2B4F0(v29, 0x100u, "%s in box -> step %d", "Any entity", v18);
      }
      break;
    case 0x1C:
      if ( *(int *)(a3 + 400) < 0 )
      {
        if ( *(_QWORD *)(a3 + 384) )
        {
          v20 = (const char *)(a3 + 368);
          if ( *(_QWORD *)(a3 + 392) > 0xFu )
            v20 = *(const char **)v20;
        }
        else
        {
          v20 = "Any entity";
        }
      }
      else
      {
        v20 = "Entity index";
      }
      sub_1E5DCC2B4F0(v29, 0x100u, "%s within %.0f -> step %d", v20, *(float *)(a3 + 284), *(_DWORD *)(a3 + 272));
      break;
    case 0x1D:
      if ( *(int *)(a3 + 400) < 0 )
      {
        if ( *(_QWORD *)(a3 + 384) )
        {
          v21 = (const char *)(a3 + 368);
          if ( *(_QWORD *)(a3 + 392) > 0xFu )
            v21 = *(const char **)v21;
        }
        else
        {
          v21 = "Any";
        }
      }
      else
      {
        v21 = "By index";
      }
      sub_1E5DCC2B4F0(v29, 0x100u, "%s", v21);
      break;
    case 0x1E:
      v22 = "no";
      v23 = "no";
      if ( *(_BYTE *)(a3 + 300) )
        v23 = "yes";
      if ( *(_BYTE *)(a3 + 292) )
        v22 = "yes";
      if ( *(int *)(a3 + 400) < 0 )
      {
        if ( *(_QWORD *)(a3 + 384) )
        {
          v24 = (const char *)(a3 + 368);
          if ( *(_QWORD *)(a3 + 392) > 0xFu )
            v24 = *(const char **)v24;
        }
        else
        {
          v24 = "Any";
        }
      }
      else
      {
        v24 = "By index";
      }
      sub_1E5DCC2B4F0(v29, 0x100u, "%s  Lerp:%s  Silent:%s", v24, v22, v23);
      break;
    default:
      v29[0] = 0;
      break;
  }
  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  v25 = -1;
  a2[3] = 0;
  do
    ++v25;
  while ( v29[v25] );
  sub_1E5DCC0CA90(a2, v29, v25);
  return a2;
}

