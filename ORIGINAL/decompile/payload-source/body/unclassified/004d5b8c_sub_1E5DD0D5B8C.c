// RVA 0x4d5b8c  size 421 B  kind function
// class -
// symbol sub_1E5DD0D5B8C  category unclassified
// body is Hex-Rays output, unmodified: 004d5b8c.c
// RVA 0x4D5B8C  EA 0x1E5DD0D5B8C  size 421
// name sub_1E5DD0D5B8C
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0D5B8C(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  int v3; // eax
  _BYTE *v4; // r9
  _BYTE *v5; // r10
  __int64 v6; // rdi
  int v7; // ebx
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-39h] BYREF
  __int64 v11; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v12[4]; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v13[2]; // [rsp+60h] [rbp-9h] BYREF
  char v14; // [rsp+70h] [rbp+7h]
  __int128 v15; // [rsp+78h] [rbp+Fh]
  char v16; // [rsp+88h] [rbp+1Fh]
  int v17; // [rsp+8Ch] [rbp+23h]
  char v18; // [rsp+90h] [rbp+27h]
  int v19; // [rsp+94h] [rbp+2Bh]
  char v20; // [rsp+98h] [rbp+2Fh]
  char v21; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v22; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v23; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v24; // [rsp+E8h] [rbp+7Fh] BYREF

  v13[0] = 0;
  v14 = 0;
  v16 = 0;
  v18 = 0;
  v20 = 0;
  if ( !dword_1E5DD3E5C90 )
  {
    v16 = 1;
    v15 = *(_OWORD *)&off_1E5DD2F93F8;
  }
  v23 = a2;
  v22 = a1;
  if ( !a1 || !a2 )
    goto LABEL_4;
  if ( (*(_DWORD *)(a2 + 20) & 0x1000) != 0 )
    goto LABEL_14;
  v3 = sub_1E5DD0D3C04(a2);
  v4 = &unk_1E5DD2F9410;
  v5 = (unsigned int)(v3 + 2) <= 1
     ? &unk_1E5DD2F9410
     : (_BYTE *)(qword_1E5DD3E5CD0[(__int64)v3 >> 6] + 72LL * (v3 & 0x3F));
  if ( v5[57] )
    goto LABEL_4;
  if ( (unsigned int)(v3 + 2) > 1 )
    v4 = (_BYTE *)(qword_1E5DD3E5CD0[(__int64)v3 >> 6] + 72LL * (v3 & 0x3F));
  if ( (v4[61] & 1) == 0 )
  {
LABEL_14:
    v6 = -1;
    do
      ++v6;
    while ( *(_BYTE *)(v22 + v6) );
    v24 = v6;
    v12[0] = &v23;
    v12[1] = v13;
    v12[2] = &v22;
    v12[3] = &v24;
    v10 = v23;
    v11 = v23;
    v2 = sub_1E5DD0D5AC8((__int64)&v21, &v11, (__int64)v12, &v10);
  }
  else
  {
LABEL_4:
    v18 = 1;
    v17 = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, (__int64)v13);
    v2 = -1;
  }
  if ( v16 == 2 )
    *(_DWORD *)(v13[0] + 936LL) &= ~2u;
  if ( v18 )
  {
    v7 = v17;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v13) + 32) = v7;
  }
  if ( v20 )
  {
    v8 = v19;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v13) + 36) = v8;
  }
  return v2;
}

