// RVA 0x1d7ee0  size 671 B  kind function
// class -
// symbol sub_1E5DCDD7EE0  category imgui
// body is Hex-Rays output, unmodified: 001d7ee0.c
// RVA 0x1D7EE0  EA 0x1E5DCDD7EE0  size 671
// name sub_1E5DCDD7EE0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDD7EE0(unsigned int a1, char a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rbp
  int v6; // r15d
  __int64 v7; // xmm0_8
  _DWORD *v8; // rax
  float *v9; // rcx
  bool v10; // zf
  int *v11; // rsi
  int v12; // r8d
  int v13; // ecx
  int v14; // r8d
  int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int128 v18; // xmm0
  __int64 v19; // xmm1_8
  __int64 v20; // rdx
  __int64 v21; // rcx
  _DWORD *v22; // rsi
  int v23; // ebx
  int v24; // ecx
  int v25; // eax
  __int64 v26; // rdx
  int *v27; // rdi
  int v28; // r8d
  int v29; // ecx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int128 v32; // xmm0
  __int64 v33; // xmm1_8
  __int128 v34; // [rsp+30h] [rbp-48h]
  _OWORD v35[3]; // [rsp+40h] [rbp-38h] BYREF
  char v36; // [rsp+90h] [rbp+18h] BYREF

  v2 = qword_1E5DD3EA8C8;
  v4 = qword_1E5DD3EA8C8;
  v5 = *(int *)(qword_1E5DD3EA8C8 + 19168);
  if ( (a2 & 0x20) == 0 || *(_DWORD *)(qword_1E5DD3EA8C8 + 19152) <= (int)v5 )
  {
    *(_QWORD *)&v34 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
    v6 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16288);
    LODWORD(v35[0]) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 248LL)
                                + 4LL * *(int *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL)
                                - 4);
    memset((char *)v35 + 4, 0, 20);
    DWORD2(v34) = -1;
    HIDWORD(v34) = v6;
    v7 = *(_QWORD *)sub_1E5DCDD9ED0(&v36);
    v8 = (_DWORD *)(v2 + 3656);
    *(_QWORD *)((char *)v35 + 4) = v7;
    v9 = (float *)(v2 + 3656);
    if ( v2 == -3656 )
      v9 = nullptr;
    if ( *v9 < -256000.0 || v9[1] < -256000.0 )
      v8 = (_DWORD *)v35 + 1;
    v10 = (*(_BYTE *)(v2 + 24564) & 4) == 0;
    HIDWORD(v35[0]) = *v8;
    LODWORD(v35[1]) = v8[1];
    if ( !v10 )
    {
      sub_1E5DCDDE510("[popup] OpenPopupEx(0x%08X)\n", a1);
      v2 = qword_1E5DD3EA8C8;
    }
    v11 = (int *)(v4 + 19152);
    v12 = *(_DWORD *)(v4 + 19152);
    if ( v12 >= (int)v5 + 1 )
    {
      v20 = *(_QWORD *)(v4 + 19160);
      v21 = 56 * v5;
      if ( *(_DWORD *)(56 * v5 + v20) == a1 && *(_DWORD *)(v21 + v20 + 28) == *(_DWORD *)(v4 + 16288) - 1 )
      {
        *(_DWORD *)(v21 + v20 + 28) = v6;
      }
      else
      {
        if ( (*(_BYTE *)(v2 + 24564) & 4) != 0 )
          sub_1E5DCDDE510("[popup] ClosePopupToLevel(%d), restore_focus_to_window_under_popup=%d\n", v5, 0);
        v22 = (_DWORD *)(v2 + 19152);
        v23 = 8;
        v24 = v22[1];
        if ( (int)v5 > v24 )
        {
          if ( v24 )
            v25 = v24 + v24 / 2;
          else
            v25 = 8;
          v26 = (unsigned int)v5;
          if ( v25 > (int)v5 )
            v26 = (unsigned int)v25;
          sub_1E5DCDDFA50(v22, v26);
        }
        v27 = (int *)(v4 + 19152);
        *v22 = v5;
        v28 = v27[1];
        if ( *v27 == v28 )
        {
          v29 = *v27 + 1;
          if ( v28 )
            v23 = v28 + v28 / 2;
          if ( v23 > v29 )
            v29 = v23;
          sub_1E5DCDDFA50(v27, (unsigned int)v29);
        }
        v30 = 56LL * *v27;
        v31 = *((_QWORD *)v27 + 1);
        *(_OWORD *)(v30 + v31) = a1;
        v32 = v35[0];
        *(_OWORD *)(v30 + v31 + 16) = v34;
        v33 = *(_QWORD *)&v35[1];
        *(_OWORD *)(v30 + v31 + 32) = v32;
        *(_QWORD *)(v30 + v31 + 48) = v33;
        ++*v27;
      }
    }
    else
    {
      v13 = *(_DWORD *)(v4 + 19156);
      if ( v12 == v13 )
      {
        v14 = v12 + 1;
        if ( v13 )
          v15 = v13 + v13 / 2;
        else
          v15 = 8;
        if ( v15 > v14 )
          v14 = v15;
        sub_1E5DCDDFA50(v4 + 19152, (unsigned int)v14);
      }
      v16 = 56LL * *v11;
      v17 = *(_QWORD *)(v4 + 19160);
      *(_OWORD *)(v16 + v17) = a1;
      v18 = v35[0];
      *(_OWORD *)(v16 + v17 + 16) = v34;
      v19 = *(_QWORD *)&v35[1];
      *(_OWORD *)(v16 + v17 + 32) = v18;
      *(_QWORD *)(v16 + v17 + 48) = v19;
      ++*v11;
    }
  }
}

