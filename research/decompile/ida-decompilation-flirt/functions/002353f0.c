// RVA 0x2353F0  EA 0x1E5DCE353F0  size 290
// name sub_1E5DCE353F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE353F0(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rsi
  __int64 v5; // rax
  __int64 v6; // rdi
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = operator new(0x88u);
  v8[0] = a2;
  v8[1] = v4;
  v4[1] = a1;
  *((_WORD *)v4 + 8) = 1;
  *((_BYTE *)v4 + 18) = 0;
  *v4 = &ax::NodeEditor::Detail::Node::`vftable';
  v4[4] = 0;
  v4[3] = a2;
  v4[5] = 0;
  v4[6] = 0;
  *((_DWORD *)v4 + 14) = 0;
  v4[8] = 0;
  v4[9] = 0;
  *((_DWORD *)v4 + 20) = -1;
  *((_DWORD *)v4 + 21) = -16777216;
  v4[11] = 0;
  v4[14] = 0;
  v4[15] = 0;
  *((_WORD *)v4 + 64) = 0;
  *((_BYTE *)v4 + 130) = 0;
  sub_1E5DCE405D0(a1 + 624, v8);
  v5 = *(_QWORD *)(a1 + 2104);
  v6 = *(_QWORD *)(a1 + 2096);
  if ( v6 == v5 )
    goto LABEL_6;
  while ( *(_QWORD *)v6 != a2 )
  {
    v6 += 40;
    if ( v6 == v5 )
      goto LABEL_6;
  }
  if ( !v6 )
LABEL_6:
    v6 = sub_1E5DCE37620(a1 + 2088, a2);
  sub_1E5DCE34610(a1, (__int64)v4);
  if ( *(float *)(v6 + 24) > 0.0 || *(float *)(v6 + 28) > 0.0 )
    *((_DWORD *)v4 + 8) = 1;
  *((_BYTE *)v4 + 16) = 0;
  return v4;
}

