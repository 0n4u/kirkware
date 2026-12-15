// RVA 0x27EEF0  EA 0x1E5DCE7EEF0  size 338
// name sub_1E5DCE7EEF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 sub_1E5DCE7EEF0()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rdi
  __int64 v2; // rsi
  unsigned __int64 result; // rax
  unsigned __int64 v4; // rax
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+80h] [rbp+18h] BYREF

  v5 = 0;
  v0 = sub_1E5DCC108E0(0x30u);
  *(_QWORD *)&v5 = v0;
  v6 = 33;
  v1 = 47;
  v7 = 47;
  strcpy((char *)v0, "compiled on: Aug  3 2026 15:01:43");
  v8 = 3;
  v2 = *((_QWORD *)&xmmword_1E5DD76E490 + 1);
  if ( *((_QWORD *)&xmmword_1E5DD76E490 + 1) == (_QWORD)xmmword_1E5DD76E4A0 )
  {
    result = sub_1E5DCE81BD0(&xmmword_1E5DD76E490, *((_QWORD *)&xmmword_1E5DD76E490 + 1), &v5, &v8);
    v1 = v7;
    v0 = v5;
  }
  else
  {
    **((_OWORD **)&xmmword_1E5DD76E490 + 1) = 0;
    *(_QWORD *)(v2 + 16) = 0;
    *(_QWORD *)(v2 + 24) = 0;
    result = sub_1E5DCC108E0(0x30u);
    *(_QWORD *)v2 = result;
    *(_QWORD *)(v2 + 16) = 33;
    *(_QWORD *)(v2 + 24) = 47;
    *(_OWORD *)result = *(_OWORD *)v0;
    *(_OWORD *)(result + 16) = *(_OWORD *)(v0 + 16);
    *(_WORD *)(result + 32) = *(_WORD *)(v0 + 32);
    *(_DWORD *)(v2 + 32) = 3;
    *((_QWORD *)&xmmword_1E5DD76E490 + 1) += 40LL;
  }
  if ( v1 > 0xF )
  {
    v4 = v0;
    if ( v1 + 1 >= 0x1000 )
    {
      v0 = *(_QWORD *)(v0 - 8);
      if ( v4 - v0 - 8 > 0x1F )
      {
        sub_1E5DD0C2024(0, 0, 0, 0, 0);
        JUMPOUT(0x1E5DCE7F041LL);
      }
    }
    return sub_1E5DD09C290((LPVOID)v0);
  }
  return result;
}

