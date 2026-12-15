// RVA 0x4534e0  size 285 B  kind function
// class -
// symbol sub_1E5DD0534E0  category unclassified
// body is Hex-Rays output, unmodified: 004534e0.c
// RVA 0x4534E0  EA 0x1E5DD0534E0  size 285
// name sub_1E5DD0534E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0534E0(__int64 a1, int a2)
{
  int v3; // ecx
  _QWORD *v5; // rcx
  int v6; // eax
  int v7; // edx
  bool v8; // zf
  bool v9; // al
  unsigned int v10; // edi
  _BYTE v12[64]; // [rsp+20h] [rbp-58h] BYREF

  v3 = *(_DWORD *)(a1 + 368);
  if ( v3 )
  {
    v12[3] = v3;
    v12[0] = HIBYTE(v3);
    v12[1] = BYTE2(v3);
    v12[2] = BYTE1(v3);
    sub_1E5DD0450F0((__int64)v12, 0x40u, 4u, " using zstream");
    sub_1E5DD044B80(a1, (__int64)v12);
    *(_DWORD *)(a1 + 368) = 0;
  }
  v5 = (_QWORD *)(a1 + 376);
  v6 = *(_DWORD *)(a1 + 936) & 0xC;
  v7 = 15;
  v8 = v6 == 12;
  v9 = v6 != 12;
  if ( !v8 )
    v7 = 0;
  *(_BYTE *)(a1 + 656) = v9;
  v8 = (*(_BYTE *)(a1 + 360) & 2) == 0;
  *v5 = 0;
  *(_DWORD *)(a1 + 384) = 0;
  *(_QWORD *)(a1 + 392) = 0;
  *(_DWORD *)(a1 + 400) = 0;
  if ( v8 )
  {
    v10 = sub_1E5DCF49D00(v5, v7, "1.3.1", 88);
    if ( v10 )
      goto LABEL_7;
    *(_DWORD *)(a1 + 360) |= 2u;
LABEL_11:
    *(_DWORD *)(a1 + 368) = a2;
    return v10;
  }
  v10 = sub_1E5DCF49C40(v5, v7);
  if ( !v10 )
    goto LABEL_11;
LABEL_7:
  sub_1E5DD048C50(a1, v10);
  return v10;
}

