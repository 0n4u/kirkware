// RVA 0x4023f0  size 332 B  kind function
// class -
// symbol sub_1E5DD0023F0  category unclassified
// body is Hex-Rays output, unmodified: 004023f0.c
// RVA 0x4023F0  EA 0x1E5DD0023F0  size 332
// name sub_1E5DD0023F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0023F0(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v4; // rbx
  __int64 v5; // rax
  _BYTE *v6; // r11
  __int64 v7; // rbx
  _QWORD *v8; // r9
  __int16 v9; // r10
  __int64 v10; // rcx
  _OWORD v12[2]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v13; // [rsp+40h] [rbp-98h] BYREF
  __int64 v14; // [rsp+50h] [rbp-88h]
  _OWORD v15[5]; // [rsp+60h] [rbp-78h] BYREF

  memset(v15, 0, sizeof(v15));
  v2 = 0;
  v14 = 0;
  v4 = a1;
  memset(v12, 0, sizeof(v12));
  v13 = 0;
  if ( a1 )
  {
    while ( !*(_BYTE *)(v4 + 36) )
    {
      v5 = *(_QWORD *)(v4 + 8);
      if ( !v5 || *(_BYTE *)(v5 + 36) )
        break;
      v4 = *(_QWORD *)(v4 + 8);
    }
    while ( *(_BYTE *)(v4 + 37) )
    {
      v4 = *(_QWORD *)(v4 + 8);
      if ( !v4 )
        goto LABEL_10;
    }
    do
    {
      (*(void (__fastcall **)(__int64, __int64, _OWORD *))(*(_QWORD *)v4 + 56LL))(v4, a2, v12);
      v4 = *(_QWORD *)(v4 + 8);
    }
    while ( v4 );
  }
LABEL_10:
  if ( DWORD2(v13) )
  {
    v6 = (char *)&v13 + 12;
    v7 = DWORD2(v13);
    v8 = v12;
    do
    {
      v9 = ((*v6 & 1) != 0 ? 0x300 : 0) | 0x10;
      if ( (*v6 & 2) == 0 )
        v9 = (*v6 & 1) != 0 ? 0x300 : 0;
      if ( v9 )
      {
        v10 = v2++;
        *(_QWORD *)&v15[v10] = *v8;
        WORD4(v15[v10]) = v9;
      }
      ++v6;
      ++v8;
      --v7;
    }
    while ( v7 );
  }
  return sub_1E5DD015800(v15, v2);
}

