// RVA 0x204de0  size 1606 B  kind function
// class -
// symbol sub_1E5DCE04DE0  category unclassified
// body is Hex-Rays output, unmodified: 00204de0.c
// RVA 0x204DE0  EA 0x1E5DCE04DE0  size 1606
// name sub_1E5DCE04DE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCE04DE0()
{
  bool v0; // si
  __int64 v1; // rbx
  __int64 v2; // rdi
  unsigned int (__fastcall *v3)(_QWORD, __int64, __int128 *); // rax
  unsigned int (__fastcall *v4)(_QWORD, _BYTE *); // rax
  __int16 v5; // r8
  float v6; // xmm6_4
  float v7; // xmm3_4
  float v8; // xmm3_4
  float v9; // xmm3_4
  float v10; // xmm3_4
  float v11; // xmm3_4
  float v12; // xmm3_4
  float v13; // xmm3_4
  float v14; // xmm3_4
  char v15; // al
  float v16; // xmm3_4
  float v17; // xmm3_4
  char v18; // al
  float v19; // xmm3_4
  char v20; // r8
  float v21; // xmm3_4
  float v22; // xmm0_4
  float v23; // xmm3_4
  float v24; // xmm0_4
  float v25; // xmm3_4
  unsigned __int8 v26; // r8
  float v27; // xmm3_4
  char v28; // r8
  float v29; // xmm3_4
  float v30; // xmm0_4
  float v31; // xmm3_4
  float v32; // xmm0_4
  float v33; // xmm3_4
  float v34; // xmm0_4
  float v35; // xmm3_4
  float v36; // xmm0_4
  float v37; // xmm3_4
  float v38; // xmm0_4
  float v39; // xmm3_4
  float v40; // xmm0_4
  float v41; // xmm3_4
  float v42; // xmm0_4
  float v43; // xmm3_4
  float v44; // xmm0_4
  _BYTE v45[4]; // [rsp+28h] [rbp-29h] BYREF
  __int16 v46; // [rsp+2Ch] [rbp-25h]
  unsigned __int8 v47; // [rsp+2Eh] [rbp-23h]
  unsigned __int8 v48; // [rsp+2Fh] [rbp-22h]
  __int16 v49; // [rsp+30h] [rbp-21h]
  __int16 v50; // [rsp+32h] [rbp-1Fh]
  __int16 v51; // [rsp+34h] [rbp-1Dh]
  __int16 v52; // [rsp+36h] [rbp-1Bh]
  __int128 v53; // [rsp+38h] [rbp-19h] BYREF
  int v54; // [rsp+48h] [rbp-9h]

  v0 = 0;
  v1 = qword_1E5DD3EA8C8 + 8;
  if ( qword_1E5DD3EA8C8 )
    v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 144);
  else
    v2 = 0;
  if ( *(_BYTE *)(v2 + 49) )
  {
    v54 = 0;
    v3 = *(unsigned int (__fastcall **)(_QWORD, __int64, __int128 *))(v2 + 64);
    v53 = 0;
    if ( v3 )
      v0 = v3(0, 1, &v53) == 0;
    *(_BYTE *)(v2 + 48) = v0;
    *(_BYTE *)(v2 + 49) = 0;
  }
  *(_DWORD *)(v1 + 4) &= ~1u;
  if ( *(_BYTE *)(v2 + 48) )
  {
    v4 = *(unsigned int (__fastcall **)(_QWORD, _BYTE *))(v2 + 72);
    if ( v4 )
    {
      if ( !v4(0, v45) )
      {
        v5 = v46;
        *(_DWORD *)(v1 + 4) |= 1u;
        v6 = 0.0;
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( (v5 & 0x10) != 0 )
            v7 = 1.0;
          else
            v7 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x277u, (v5 & 0x10) != 0, v7);
          v5 = v46;
        }
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( (v5 & 0x20) != 0 )
            v8 = 1.0;
          else
            v8 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x278u, (v5 & 0x20) != 0, v8);
          v5 = v46;
        }
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( (v5 & 0x4000) != 0 )
            v9 = 1.0;
          else
            v9 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x279u, (v5 & 0x4000) != 0, v9);
          v5 = v46;
        }
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( (v5 & 0x2000) != 0 )
            v10 = 1.0;
          else
            v10 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x27Au, (v5 & 0x2000) != 0, v10);
          v5 = v46;
        }
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( v5 >= 0 )
            v11 = 0.0;
          else
            v11 = 1.0;
          sub_1E5DCDC5DB0(v1, 0x27Bu, v5 < 0, v11);
          v5 = v46;
        }
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( (v5 & 0x1000) != 0 )
            v12 = 1.0;
          else
            v12 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x27Cu, (v5 & 0x1000) != 0, v12);
          v5 = v46;
        }
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( (v5 & 4) != 0 )
            v13 = 1.0;
          else
            v13 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x27Du, (v5 & 4) != 0, v13);
          v5 = v46;
        }
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( (v5 & 8) != 0 )
            v14 = 1.0;
          else
            v14 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x27Eu, (v5 & 8) != 0, v14);
          v5 = v46;
        }
        v15 = v5 & 1;
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( v15 )
            v16 = 1.0;
          else
            v16 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x27Fu, v15, v16);
          v5 = v46;
        }
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( (v5 & 2) != 0 )
            v17 = 1.0;
          else
            v17 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x280u, (v5 & 2) != 0, v17);
          v5 = v46;
        }
        v18 = HIBYTE(v5) & 1;
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( v18 )
            v19 = 1.0;
          else
            v19 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x281u, v18, v19);
          v5 = v46;
        }
        v20 = (v5 & 0x200) != 0;
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( v20 )
            v21 = 1.0;
          else
            v21 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x282u, v20, v21);
        }
        v22 = (float)(v47 - 30) / 225.0;
        if ( v22 >= 0.0 )
          v23 = fminf(1.0, v22);
        else
          v23 = 0.0;
        sub_1E5DCDC5DB0(v1, 0x283u, v22 > 0.1, v23);
        v24 = (float)(v48 - 30) / 225.0;
        if ( v24 >= 0.0 )
          v25 = fminf(1.0, v24);
        else
          v25 = 0.0;
        sub_1E5DCDC5DB0(v1, 0x284u, v24 > 0.1, v25);
        v26 = v46;
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( (v46 & 0x40) != 0 )
            v27 = 1.0;
          else
            v27 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x285u, (v46 & 0x40) != 0, v27);
          v26 = v46;
        }
        v28 = v26 >> 7;
        if ( *(_BYTE *)(v1 + 14545) )
        {
          if ( v28 )
            v29 = 1.0;
          else
            v29 = 0.0;
          sub_1E5DCDC5DB0(v1, 0x286u, v28, v29);
        }
        v30 = (float)(v49 + 7849) / -24919.0;
        if ( v30 >= 0.0 )
          v31 = fminf(1.0, v30);
        else
          v31 = 0.0;
        sub_1E5DCDC5DB0(v1, 0x287u, v30 > 0.1, v31);
        v32 = (float)(v49 - 7849) / 24918.0;
        if ( v32 >= 0.0 )
          v33 = fminf(1.0, v32);
        else
          v33 = 0.0;
        sub_1E5DCDC5DB0(v1, 0x288u, v32 > 0.1, v33);
        v34 = (float)(v50 - 7849) / 24918.0;
        if ( v34 >= 0.0 )
          v35 = fminf(1.0, v34);
        else
          v35 = 0.0;
        sub_1E5DCDC5DB0(v1, 0x289u, v34 > 0.1, v35);
        v36 = (float)(v50 + 7849) / -24919.0;
        if ( v36 >= 0.0 )
          v37 = fminf(1.0, v36);
        else
          v37 = 0.0;
        sub_1E5DCDC5DB0(v1, 0x28Au, v36 > 0.1, v37);
        v38 = (float)(v51 + 7849) / -24919.0;
        if ( v38 >= 0.0 )
          v39 = fminf(1.0, v38);
        else
          v39 = 0.0;
        sub_1E5DCDC5DB0(v1, 0x28Bu, v38 > 0.1, v39);
        v40 = (float)(v51 - 7849) / 24918.0;
        if ( v40 >= 0.0 )
          v41 = fminf(1.0, v40);
        else
          v41 = 0.0;
        sub_1E5DCDC5DB0(v1, 0x28Cu, v40 > 0.1, v41);
        v42 = (float)(v52 - 7849) / 24918.0;
        if ( v42 >= 0.0 )
          v43 = fminf(1.0, v42);
        else
          v43 = 0.0;
        sub_1E5DCDC5DB0(v1, 0x28Du, v42 > 0.1, v43);
        v44 = (float)(v52 + 7849) / -24919.0;
        if ( v44 >= 0.0 )
          v6 = fminf(1.0, v44);
        sub_1E5DCDC5DB0(v1, 0x28Eu, v44 > 0.1, v6);
      }
    }
  }
}

