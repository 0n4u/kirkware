// RVA 0x23e040  size 885 B  kind function
// class -
// symbol ax::NodeEditor::Detail::CreateItemAction::vfunc3  category unclassified
// body is Hex-Rays output, unmodified: 0023e040.c
// RVA 0x23E040  EA 0x1E5DCE3E040  size 885
// name ax::NodeEditor::Detail::CreateItemAction::vfunc3
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall ax::NodeEditor::Detail::CreateItemAction::vfunc3(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // r8d
  __int64 v6; // rsi
  __int64 *v7; // rdi
  int v8; // xmm1_4
  float v9; // xmm0_4
  float v10; // xmm2_4
  int v11; // eax
  int v12; // xmm0_4
  __int64 v13; // rcx
  bool v14; // zf
  _QWORD *v15; // rcx
  char v16; // al
  int *v17; // rsi
  float v18; // xmm7_4
  unsigned int v19; // r14d
  float *v20; // rdx
  float v21; // xmm4_4
  float v22; // xmm4_4
  float v23; // xmm1_4
  float v24; // xmm1_4
  float v25; // xmm0_4
  float v26; // xmm0_4
  float v27; // xmm3_4
  float v28; // xmm3_4
  int v29; // ecx
  __int64 v30; // rax
  int v31; // eax
  int v32; // [rsp+38h] [rbp-C8h]
  int v33; // [rsp+48h] [rbp-B8h]
  _QWORD v34[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v35; // [rsp+70h] [rbp-90h]
  char v36; // [rsp+72h] [rbp-8Eh]
  __int64 v37; // [rsp+78h] [rbp-88h]
  _QWORD *v38; // [rsp+80h] [rbp-80h] BYREF
  _QWORD *v39; // [rsp+88h] [rbp-78h] BYREF
  int v40; // [rsp+90h] [rbp-70h]
  __int64 v41; // [rsp+98h] [rbp-68h]
  __int64 v42; // [rsp+A0h] [rbp-60h]
  int v43; // [rsp+A8h] [rbp-58h]
  _QWORD v44[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int16 v45; // [rsp+C0h] [rbp-40h]
  char v46; // [rsp+C2h] [rbp-3Eh]
  __int64 v47; // [rsp+C8h] [rbp-38h]
  BOOL v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  __int128 v50; // [rsp+E0h] [rbp-20h]
  int v51; // [rsp+F0h] [rbp-10h]
  int v52; // [rsp+F4h] [rbp-Ch]
  int v53; // [rsp+F8h] [rbp-8h]
  int v54; // [rsp+FCh] [rbp-4h]
  __int64 v55; // [rsp+100h] [rbp+0h]
  int v56; // [rsp+108h] [rbp+8h]
  int v57; // [rsp+10Ch] [rbp+Ch]
  __int64 v58; // [rsp+110h] [rbp+10h]
  __int64 v59; // [rsp+118h] [rbp+18h]
  __int128 v60; // [rsp+120h] [rbp+20h]
  int v61; // [rsp+130h] [rbp+30h]
  __int16 v62; // [rsp+134h] [rbp+34h]
  char v63; // [rsp+136h] [rbp+36h]
  _BYTE v64[32]; // [rsp+140h] [rbp+40h] BYREF

  if ( !*(_BYTE *)(a1 + 64) )
    return 0;
  v4 = *(_QWORD *)(a1 + 72);
  if ( v4 && *(_QWORD *)(a2 + 72) == v4 && *(_DWORD *)(a1 + 24) == 1 )
  {
    v5 = *(_DWORD *)(v4 + 32);
    v6 = *(_QWORD *)(a1 + 8);
    v7 = nullptr;
    v44[0] = ax::NodeEditor::Detail::Pin::vtable;
    v60 = 0;
    v50 = 0;
    v59 = 0;
    v44[1] = v6;
    v48 = v5 != 1;
    v45 = 1;
    v46 = 0;
    v47 = 0;
    v8 = *(_DWORD *)(qword_1E5DD3EA8C8 + 3660);
    v51 = *(_DWORD *)(qword_1E5DD3EA8C8 + 3656);
    v53 = v51;
    v52 = v8;
    v54 = v8;
    v49 = 0;
    v55 = 0;
    v56 = -1;
    v57 = -16777216;
    v58 = 0;
    v61 = 0;
    v62 = 1;
    v63 = 0;
    v9 = -*(float *)(v4 + 108);
    v10 = -*(float *)(v4 + 112);
    v34[0] = ax::NodeEditor::Detail::Link::vtable;
    v11 = *(_DWORD *)(a1 + 36);
    *((float *)&v59 + 1) = v9;
    *(float *)&v60 = v10;
    v12 = *(_DWORD *)(v4 + 116);
    v40 = v11;
    DWORD1(v60) = v12;
    v34[1] = v6;
    v35 = 1;
    v36 = 0;
    v37 = 0;
    v41 = 1065353216;
    v42 = 0;
    v43 = 0;
    if ( v5 == 1 )
    {
      v38 = (_QWORD *)v4;
      v39 = v44;
    }
    else
    {
      v38 = v44;
      v39 = (_QWORD *)v4;
    }
    v13 = *(_QWORD *)(a2 + 64);
    if ( v13 )
    {
      v14 = *(_DWORD *)(a1 + 32) == 2;
      *(_DWORD *)(a1 + 28) = 2;
      *(_QWORD *)(a1 + 56) = v13;
      if ( v14 )
      {
        v15 = &v39;
        if ( v5 != 1 )
          v15 = &v38;
        *v15 = *(_QWORD *)(a2 + 64);
      }
    }
    else
    {
      v16 = *(_BYTE *)(a2 + 128);
      *(_QWORD *)(a1 + 56) = 0;
      *(_DWORD *)(a1 + 28) = v16 != 0;
    }
    v17 = *(int **)(v6 + 2176);
    sub_1E5DCDFC560(v17 + 42, v17, 9);
    sub_1E5DCE30B40((__int64)v34);
    v18 = *(float *)(a1 + 40);
    v19 = *(_DWORD *)(a1 + 36);
    if ( (_BYTE)v35 )
    {
      sub_1E5DCE30E20((__int64)v34, (__int64)v64);
      if ( !v39 || (v20 = (float *)v39 + 27, !*((_BYTE *)v39 + 132)) )
        v20 = nullptr;
      if ( v38 && *((_BYTE *)v38 + 132) )
        v7 = (_QWORD *)((char *)v38 + 108);
      if ( v39 && (v21 = *((float *)v39 + 32), v21 > 0.0) )
        v22 = v21 + v18;
      else
        v22 = 0.0;
      if ( v39 && (v23 = *((float *)v39 + 31), v23 > 0.0) )
        v24 = v23 + v18;
      else
        v24 = 0.0;
      if ( v38 && (v25 = *((float *)v38 + 32), v25 > 0.0) )
        v26 = v25 + v18;
      else
        v26 = 0.0;
      if ( v38 && (v27 = *((float *)v38 + 31), v27 > 0.0) )
        v28 = v27 + v18;
      else
        v28 = 0.0;
      sub_1E5DCE2F530((__int64)v17, (__int64)v64, *(float *)&v41 + v18, v28, v26, v24, v22, v32, v19, v33, v7, v20);
    }
  }
  else
  {
    v29 = *(_DWORD *)(a1 + 24);
    if ( v29 == 1 || !*(_QWORD *)(a2 + 72) )
    {
      v30 = *(_QWORD *)(a1 + 8);
      if ( !*(_BYTE *)(v30 + 117) || !*(_BYTE *)(v30 + 118) )
      {
        *(_QWORD *)(a1 + 72) = 0;
        *(_DWORD *)(a1 + 28) = 0;
        *(_QWORD *)(a1 + 56) = 0;
      }
      if ( v29 == 1 && *(_DWORD *)(a1 + 32) == 2 )
      {
        v31 = 2;
      }
      else
      {
        *(_DWORD *)(a1 + 28) = 0;
        v31 = 0;
        *(_QWORD *)(a1 + 48) = 0;
        *(_QWORD *)(a1 + 56) = 0;
      }
      *(_DWORD *)(a1 + 20) = v31;
      *(_BYTE *)(a1 + 64) = 0;
    }
  }
  return *(_BYTE *)(a1 + 64);
}

