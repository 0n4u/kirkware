// RVA 0x301580  size 590 B  kind function
// class -
// symbol sub_1E5DCF01580  category unclassified
// body is Hex-Rays output, unmodified: 00301580.c
// RVA 0x301580  EA 0x1E5DCF01580  size 590
// name sub_1E5DCF01580
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF01580(__int64 a1, __int64 a2, int a3, char a4)
{
  int v7; // ecx
  int v8; // esi
  unsigned int v9; // eax
  _BYTE v11[8]; // [rsp+20h] [rbp-3908h] BYREF
  float v12; // [rsp+28h] [rbp-3900h]
  float v13; // [rsp+2Ch] [rbp-38FCh]
  LPVOID v14; // [rsp+3900h] [rbp-28h]

  *(_QWORD *)a2 = 0;
  *(_QWORD *)(a2 + 8) = 0;
  *(_BYTE *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 20) = 0;
  sub_1E5DCE0F2B0((__int64)v11, qword_1E5DD3EA8C8 + 8);
  *(float *)a2 = (float)(int)sub_1E5DCF014A0((int)(float)(v12 * -0.5), (int)v12);
  if ( a4 )
    v7 = (int)(float)(v13 * -2.0);
  else
    v7 = -100;
  *(float *)(a2 + 4) = (float)(int)sub_1E5DCF014A0(v7, -50);
  if ( a3 )
  {
    v8 = a3 - 1;
    if ( v8 )
    {
      if ( v8 != 1 )
        goto LABEL_11;
      *(float *)(a2 + 8) = (float)(int)sub_1E5DCF014A0(50, 100) / 100.0;
      *(float *)(a2 + 12) = (float)(int)sub_1E5DCF014A0(30, 100) / 100.0;
      *(_BYTE *)(a2 + 16) = sub_1E5DCF014A0(50, 150);
      *(_DWORD *)(a2 + 20) = sub_1E5DCF014A0(2, 3);
      v9 = sub_1E5DCF014A0(4, 8);
    }
    else
    {
      *(float *)(a2 + 8) = (float)(int)sub_1E5DCF014A0(300, 600) / 100.0;
      *(float *)(a2 + 12) = (float)(int)sub_1E5DCF014A0(1, 10) / 100.0;
      *(_BYTE *)(a2 + 16) = sub_1E5DCF014A0(100, 200);
      *(_DWORD *)(a2 + 20) = 1;
      v9 = sub_1E5DCF014A0(5, 10);
    }
  }
  else
  {
    *(float *)(a2 + 8) = (float)(int)sub_1E5DCF014A0(100, 200) / 100.0;
    *(float *)(a2 + 12) = (float)(int)sub_1E5DCF014A0(10, 70) / 100.0;
    *(_BYTE *)(a2 + 16) = sub_1E5DCF014A0(5, 255);
    v9 = sub_1E5DCF014A0(1, 2);
    *(_DWORD *)(a2 + 20) = v9;
  }
  *(_DWORD *)(a2 + 24) = v9;
LABEL_11:
  if ( v14 )
    sub_1E5DCDCA910(v14);
  return a2;
}

