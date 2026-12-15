// RVA 0xa5070  size 1122 B  kind function
// class -
// symbol sub_1E5DCCA5070  category unclassified
// body is Hex-Rays output, unmodified: 000a5070.c
// RVA 0xA5070  EA 0x1E5DCCA5070  size 1122
// name sub_1E5DCCA5070
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 *__fastcall sub_1E5DCCA5070(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *result; // rax
  int v4; // eax
  bool v5; // [rsp+20h] [rbp-E8h] BYREF
  char v6; // [rsp+21h] [rbp-E7h]
  char v7; // [rsp+22h] [rbp-E6h]
  float v10; // [rsp+28h] [rbp-E0h] BYREF
  float v11; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 *v12; // [rsp+30h] [rbp-D8h]
  __int64 *v13; // [rsp+38h] [rbp-D0h]
  const char **v14; // [rsp+40h] [rbp-C8h]
  __int64 *v15; // [rsp+48h] [rbp-C0h]
  const char *v16; // [rsp+50h] [rbp-B8h] BYREF
  int v17; // [rsp+58h] [rbp-B0h]
  const char *v18; // [rsp+60h] [rbp-A8h]
  int v19; // [rsp+68h] [rbp-A0h]
  const char *v20; // [rsp+70h] [rbp-98h]
  int v21; // [rsp+78h] [rbp-90h]
  const char *v22; // [rsp+80h] [rbp-88h]
  int v23; // [rsp+88h] [rbp-80h]
  const char *v24; // [rsp+90h] [rbp-78h]
  int v25; // [rsp+98h] [rbp-70h]
  const char *v26; // [rsp+A0h] [rbp-68h]
  int v27; // [rsp+A8h] [rbp-60h]
  const char *v28; // [rsp+B0h] [rbp-58h]
  int v29; // [rsp+B8h] [rbp-50h]
  const char *v30; // [rsp+C0h] [rbp-48h]
  int v31; // [rsp+C8h] [rbp-40h]
  const char *v32; // [rsp+D0h] [rbp-38h]
  int v33; // [rsp+D8h] [rbp-30h]
  const char *v34; // [rsp+E0h] [rbp-28h]
  int v35; // [rsp+E8h] [rbp-20h]
  const char *v36; // [rsp+F0h] [rbp-18h]
  int v37; // [rsp+F8h] [rbp-10h]
  __int64 v38; // [rsp+100h] [rbp-8h] BYREF

  v5 = 0;
  if ( sub_1E5DCCA3780(a1, a2, (__int64)"visible", &v5) )
    *(_BYTE *)(a3 + 96) = v5;
  if ( sub_1E5DCCA3780(a1, a2, (__int64)"open", &v5) )
    *(_BYTE *)(a3 + 97) = v5;
  if ( sub_1E5DCCA3780(a1, a2, (__int64)"glow", &v5) )
    *(_BYTE *)(a3 + 128) = v5;
  if ( sub_1E5DCCA3780(a1, a2, (__int64)"shadow", &v5) )
    *(_BYTE *)(a3 + 128) = v5;
  v6 = 0;
  v7 = 0;
  if ( sub_1E5DCCA3830(a1, a2, (__int64)"position", (float *)(a3 + 100)) )
  {
    v6 = 1;
    *(_BYTE *)(a3 + 98) = 1;
  }
  if ( sub_1E5DCCA3830(a1, a2, (__int64)"size", (float *)(a3 + 108)) )
  {
    v7 = 1;
    *(_BYTE *)(a3 + 99) = 1;
  }
  v10 = 0.0;
  if ( sub_1E5DCCA36C0(a1, a2, (__int64)"position_cond", &v10) )
  {
    *(_DWORD *)(a3 + 116) = (int)v10;
  }
  else if ( v6 )
  {
    *(_DWORD *)(a3 + 116) = 4;
  }
  if ( sub_1E5DCCA36C0(a1, a2, (__int64)"size_cond", &v10) )
  {
    *(_DWORD *)(a3 + 120) = (int)v10;
  }
  else if ( v7 )
  {
    *(_DWORD *)(a3 + 120) = 4;
  }
  v11 = 0.0;
  if ( sub_1E5DCCA36C0(a1, a2, (__int64)"flags", &v11) )
    *(_DWORD *)(a3 + 124) = (int)v11;
  v16 = "no_title_bar";
  v17 = 1;
  v18 = "no_resize";
  v19 = 2;
  v20 = "no_move";
  v21 = 4;
  v22 = "no_scrollbar";
  v23 = 8;
  v24 = "no_scroll_with_mouse";
  v25 = 16;
  v26 = "no_collapse";
  v27 = 32;
  v28 = "always_auto_resize";
  v29 = 64;
  v30 = "no_background";
  v31 = 128;
  v32 = "no_saved_settings";
  v33 = 256;
  v34 = "no_focus_on_appearing";
  v35 = 4096;
  v36 = "no_bring_to_front_on_focus";
  v37 = 0x2000;
  v14 = &v16;
  v12 = (__int64 *)&v16;
  v15 = &v38;
  while ( 1 )
  {
    result = v15;
    if ( v12 == v15 )
      break;
    v13 = v12;
    if ( sub_1E5DCCA3780(a1, a2, *v12, &v5) )
    {
      if ( v5 )
        v4 = *((_DWORD *)v13 + 2) | *(_DWORD *)(a3 + 124);
      else
        v4 = ~*((_DWORD *)v13 + 2) & *(_DWORD *)(a3 + 124);
      *(_DWORD *)(a3 + 124) = v4;
    }
    v12 += 2;
  }
  return result;
}

