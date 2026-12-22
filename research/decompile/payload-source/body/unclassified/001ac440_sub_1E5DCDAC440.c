// RVA 0x1ac440  size 1824 B  kind function
// class -
// symbol sub_1E5DCDAC440  category unclassified
// body is Hex-Rays output, unmodified: 001ac440.c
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
  __int64 v14; // r9
  const char *v15; // r9
  const char *v16; // r9
  const char *v17; // rdx
  const char *v18; // rax
  const char *v19; // r9
  size_t v20; // r8
  int v22; // [rsp+20h] [rbp-E0h]
  int v23; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+20h] [rbp-E0h]
  int v26; // [rsp+28h] [rbp-D8h]
  int v27; // [rsp+30h] [rbp-D0h]
  int v28; // [rsp+38h] [rbp-C8h]
  _BYTE v29[256]; // [rsp+60h] [rbp-A0h] BYREF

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
        (int)v29,
        256,
        (int)"Pos (%.0f, %.0f, %.0f)  node %d  dest radius %.0f  Run:%s  LookAtWaypoint:%s",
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
        (int)v29,
        256,
        (int)"Pitch %.0f  Yaw %.0f  Lerp:%s  Silent:%s",
        *(float *)(a3 + 16),
        *(float *)(a3 + 20),
        v8,
        v9);
      break;
    case 2:
      sub_1E5DCC2B4F0((int)v29, 256, (int)"Mask %d  Hold %.0f ms", *(unsigned int *)(a3 + 28), *(float *)(a3 + 32));
      break;
    case 3:
      v10 = (_QWORD *)(a3 + 48);
      if ( *(_QWORD *)(a3 + 72) > 0xFu )
        v10 = (_QWORD *)*v10;
      v11 = *(_QWORD *)(a3 + 64);
      if ( v11 > 0x30 )
        v11 = 48;
      sub_1E5DCC2B4F0((int)v29, 256, (int)"%.*s", v11, v10);
      break;
    case 4:
      sub_1E5DCC2B4F0((int)v29, 256, (int)"Wait %.0f ms", *(float *)(a3 + 36));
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
      sub_1E5DCC2B4F0((int)v29, 256, (int)"%s  %s", v13, v12);
      break;
    case 6:
      sub_1E5DCC2B4F0(
        (int)v29,
        256,
        (int)"Box (%.0f,%.0f,%.0f)-(%.0f,%.0f,%.0f)",
        *(float *)(a3 + 148),
        *(float *)(a3 + 152),
        *(float *)(a3 + 156),
        *(float *)(a3 + 160),
        *(float *)(a3 + 164),
        *(float *)(a3 + 168));
      break;
    case 7:
      sub_1E5DCC2B4F0((int)v29, 256, (int)"Stuck after %.0f ms", *(float *)(a3 + 172));
      break;
    case 8:
      sub_1E5DCC2B4F0((int)v29, 256, (int)"Fwd %.0f  Side %.0f", *(float *)(a3 + 176), *(float *)(a3 + 180));
      break;
    case 9:
      v22 = *(__int16 *)(a3 + 186);
      sub_1E5DCC2B4F0((int)v29, 256, (int)"Mouse %d %d", (unsigned int)*(__int16 *)(a3 + 184), v22);
      break;
    case 0xA:
      sub_1E5DCC2B4F0((int)v29, 256, (int)"Hold %.0f ms (0=until next step)", *(float *)(a3 + 32));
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
      sub_1E5DCC2B4F0((int)v29, 256, (int)"Jump to step %d", *(unsigned int *)(a3 + 272));
      break;
    case 0xC:
      v14 = *(unsigned int *)(a3 + 272);
      if ( *(_DWORD *)(a3 + 280) )
      {
        v23 = *(_DWORD *)(a3 + 280);
        sub_1E5DCC2B4F0((int)v29, 256, (int)"Jump to step %d, %d times", v14, v23);
      }
      else
      {
        sub_1E5DCC2B4F0((int)v29, 256, (int)"Jump to step %d, unlimited", v14);
      }
      break;
    case 0x11:
      v28 = *(_DWORD *)(a3 + 272);
      sub_1E5DCC2B4F0(
        (int)v29,
        256,
        (int)"(%.0f,%.0f,%.0f) r%.0f -> step %d",
        *(float *)(a3 + 4),
        *(float *)(a3 + 8),
        *(float *)(a3 + 12),
        *(float *)(a3 + 284),
        v28);
      break;
    case 0x19:
      if ( *(_QWORD *)(a3 + 352) )
      {
        sub_1E5DCC2B4F0((int)v29, 256, (int)"Signal \"%s\" -> step %d");
      }
      else
      {
        v24 = *(_DWORD *)(a3 + 272);
        sub_1E5DCC2B4F0((int)v29, 256, (int)"Signal \"%s\" -> step %d", "any", v24);
      }
      break;
    case 0x1A:
      sub_1E5DCC2B4F0((int)v29, 256, (int)"Stop routine", a3);
      break;
    case 0x1B:
      if ( *(_QWORD *)(a3 + 384) )
      {
        sub_1E5DCC2B4F0((int)v29, 256, (int)"%s in box -> step %d");
      }
      else
      {
        v25 = *(_DWORD *)(a3 + 272);
        sub_1E5DCC2B4F0((int)v29, 256, (int)"%s in box -> step %d", "Any entity", v25);
      }
      break;
    case 0x1C:
      if ( *(int *)(a3 + 400) < 0 )
      {
        if ( *(_QWORD *)(a3 + 384) )
        {
          v15 = (const char *)(a3 + 368);
          if ( *(_QWORD *)(a3 + 392) > 0xFu )
            v15 = *(const char **)v15;
        }
        else
        {
          v15 = "Any entity";
        }
      }
      else
      {
        v15 = "Entity index";
      }
      v26 = *(_DWORD *)(a3 + 272);
      sub_1E5DCC2B4F0((int)v29, 256, (int)"%s within %.0f -> step %d", v15, *(float *)(a3 + 284), v26);
      break;
    case 0x1D:
      if ( *(int *)(a3 + 400) < 0 )
      {
        if ( *(_QWORD *)(a3 + 384) )
        {
          v16 = (const char *)(a3 + 368);
          if ( *(_QWORD *)(a3 + 392) > 0xFu )
            v16 = *(const char **)v16;
        }
        else
        {
          v16 = "Any";
        }
      }
      else
      {
        v16 = "By index";
      }
      sub_1E5DCC2B4F0((int)v29, 256, (int)"%s", v16);
      break;
    case 0x1E:
      v17 = "no";
      v18 = "no";
      if ( *(_BYTE *)(a3 + 300) )
        v18 = "yes";
      if ( *(_BYTE *)(a3 + 292) )
        v17 = "yes";
      if ( *(int *)(a3 + 400) < 0 )
      {
        if ( *(_QWORD *)(a3 + 384) )
        {
          v19 = (const char *)(a3 + 368);
          if ( *(_QWORD *)(a3 + 392) > 0xFu )
            v19 = *(const char **)v19;
        }
        else
        {
          v19 = "Any";
        }
      }
      else
      {
        v19 = "By index";
      }
      sub_1E5DCC2B4F0((int)v29, 256, (int)"%s  Lerp:%s  Silent:%s", v19, v17, v18);
      break;
    default:
      v29[0] = 0;
      break;
  }
  *(_OWORD *)a2 = 0;
  a2[2] = 0;
  v20 = -1;
  a2[3] = 0;
  do
    ++v20;
  while ( v29[v20] );
  std::string::string(a2, v29, v20);
  return a2;
}

