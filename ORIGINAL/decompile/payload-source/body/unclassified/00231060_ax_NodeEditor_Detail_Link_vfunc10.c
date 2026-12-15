// RVA 0x231060  size 482 B  kind function
// class -
// symbol ax::NodeEditor::Detail::Link::vfunc10  category unclassified
// body is Hex-Rays output, unmodified: 00231060.c
// RVA 0x231060  EA 0x1E5DCE31060  size 482
// name ax::NodeEditor::Detail::Link::vfunc10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall ax::NodeEditor::Detail::Link::vfunc10(__int64 a1, float *a2, char a3)
{
  __int64 v6; // xmm0_8
  __int64 v7; // xmm1_8
  unsigned __int64 v9; // [rsp+40h] [rbp-39h] BYREF
  float v10; // [rsp+48h] [rbp-31h] BYREF
  float v11; // [rsp+50h] [rbp-29h] BYREF
  float v12; // [rsp+58h] [rbp-21h] BYREF
  __int64 v13; // [rsp+60h] [rbp-19h] BYREF
  float v14; // [rsp+68h] [rbp-11h]
  float v15; // [rsp+6Ch] [rbp-Dh]
  float v16[10]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE v17[56]; // [rsp+98h] [rbp+1Fh] BYREF
  int v18; // [rsp+E0h] [rbp+67h] BYREF
  int v19; // [rsp+E4h] [rbp+6Bh]
  int v20; // [rsp+F8h] [rbp+7Fh] BYREF
  int v21; // [rsp+FCh] [rbp+83h]

  if ( !*(_BYTE *)(a1 + 16) )
    return 0;
  ax::NodeEditor::Detail::Link::vfunc12(a1, &v13);
  if ( *(float *)&v13 >= *a2 && *((float *)&v13 + 1) >= a2[1] && a2[2] >= v14 && a2[3] >= v15 )
    return 1;
  if ( !a3 )
    return 0;
  if ( a2[3] <= *((float *)&v13 + 1) )
    return 0;
  if ( v15 <= a2[1] )
    return 0;
  if ( a2[2] <= *(float *)&v13 )
    return 0;
  if ( v14 <= *a2 )
    return 0;
  sub_1E5DCE30E20(a1, (__int64)&v9);
  v6 = *(_QWORD *)a2;
  v18 = *((_DWORD *)a2 + 2);
  v7 = *((_QWORD *)a2 + 1);
  v13 = v6;
  v19 = *((_DWORD *)a2 + 1);
  *(float *)&v6 = *a2;
  *(_QWORD *)v16 = v7;
  *(float *)&v7 = a2[3];
  v20 = v6;
  v21 = v7;
  return *(int *)sub_1E5DCE2DD10((__int64)v17, &v9, &v10, &v11, &v12, (float *)&v13, (float *)&v18) > 0
      || *(int *)sub_1E5DCE2DD10((__int64)v17, &v9, &v10, &v11, &v12, (float *)&v18, v16) > 0
      || *(int *)sub_1E5DCE2DD10((__int64)v17, &v9, &v10, &v11, &v12, v16, (float *)&v20) > 0
      || *(int *)sub_1E5DCE2DD10((__int64)v17, &v9, &v10, &v11, &v12, (float *)&v20, (float *)&v13) > 0;
}

