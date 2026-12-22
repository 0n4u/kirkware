// RVA 0x462e20  size 956 B  kind function
// class -
// symbol sub_1E5DD062E20  category unclassified
// body is Hex-Rays output, unmodified: 00462e20.c
// RVA 0x462E20  EA 0x1E5DD062E20  size 956
// name sub_1E5DD062E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD062E20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v6; // edx
  __int64 i; // rdi
  int v8; // ebx
  int v9; // ebx
  int v10[40]; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD v11[40]; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD v12[40]; // [rsp+160h] [rbp+60h] BYREF
  int v13[40]; // [rsp+200h] [rbp+100h] BYREF
  int v14[40]; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v15[40]; // [rsp+340h] [rbp+240h] BYREF
  int v16[40]; // [rsp+3E0h] [rbp+2E0h] BYREF
  int v17[40]; // [rsp+480h] [rbp+380h] BYREF
  int v18[40]; // [rsp+520h] [rbp+420h] BYREF
  int v19[40]; // [rsp+5C0h] [rbp+4C0h] BYREF
  _BYTE v20[160]; // [rsp+660h] [rbp+560h] BYREF
  _BYTE v21[256]; // [rsp+700h] [rbp+600h] BYREF
  _BYTE v22[256]; // [rsp+800h] [rbp+700h] BYREF

  sub_1E5DD067A70(v21);
  sub_1E5DD067A70(v22);
  sub_1E5DD063F60(v13, a3);
  sub_1E5DD063F30(v10, a3);
  sub_1E5DD063C80(v12, v10);
  sub_1E5DD062900(v10, v12, v13);
  sub_1E5DD063C80(v11, v10);
  sub_1E5DD063F60(v14, v11);
  sub_1E5DD062900(v10, v12, v14);
  sub_1E5DD063C80(v11, v10);
  sub_1E5DD063F60(v15, v11);
  sub_1E5DD062900(v10, v12, v15);
  sub_1E5DD063C80(v11, v10);
  sub_1E5DD063F60(v16, v11);
  sub_1E5DD062900(v10, v12, v16);
  sub_1E5DD063C80(v11, v10);
  sub_1E5DD063F60(v17, v11);
  sub_1E5DD062900(v10, v12, v17);
  sub_1E5DD063C80(v11, v10);
  sub_1E5DD063F60(v18, v11);
  sub_1E5DD062900(v10, v12, v18);
  sub_1E5DD063C80(v11, v10);
  sub_1E5DD063F60(v19, v11);
  sub_1E5DD062900(v10, v12, v19);
  sub_1E5DD063C80(v11, v10);
  sub_1E5DD063F60(v20, v11);
  sub_1E5DD063D00(a1);
  result = 0;
  v6 = 255;
  while ( !v21[result + 255] && !v22[result + 255] )
  {
    if ( v21[result + 254] || v22[result + 254] )
    {
      --v6;
      break;
    }
    if ( v21[result + 253] || v22[result + 253] )
    {
      v6 -= 2;
      break;
    }
    if ( v21[result + 252] || v22[result + 252] )
    {
      v6 -= 3;
      break;
    }
    result -= 4;
    v6 -= 4;
    if ( result + 255 < 0 )
      break;
  }
  for ( i = v6; i >= 0; --i )
  {
    sub_1E5DD063D40(v10, a1);
    v8 = (char)v21[i];
    if ( (char)v21[i] <= 0 )
    {
      if ( (char)v21[i] < 0 )
      {
        sub_1E5DD063C80(v11, v10);
        sub_1E5DD064860(v10, v11, &v13[40 * (v8 / -2)]);
      }
    }
    else
    {
      sub_1E5DD063C80(v11, v10);
      sub_1E5DD062900(v10, v11, &v13[40 * (v8 / 2)]);
    }
    v9 = (char)v22[i];
    if ( (char)v22[i] <= 0 )
    {
      if ( (char)v22[i] < 0 )
      {
        sub_1E5DD063C80(v11, v10);
        sub_1E5DD063990(v10, v11, (char *)&unk_1E5DD1C9120 + 120 * (v9 / -2));
      }
    }
    else
    {
      sub_1E5DD063C80(v11, v10);
      sub_1E5DD0636F0(v10, v11, (char *)&unk_1E5DD1C9120 + 120 * (v9 / 2));
    }
    result = sub_1E5DD063C20(a1, v10);
  }
  return result;
}

