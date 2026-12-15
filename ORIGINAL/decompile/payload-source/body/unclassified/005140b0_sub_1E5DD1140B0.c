// RVA 0x5140b0  size 612 B  kind function
// class -
// symbol sub_1E5DD1140B0  category unclassified
// body is Hex-Rays output, unmodified: 005140b0.c
// RVA 0x5140B0  EA 0x1E5DD1140B0  size 612
// name sub_1E5DD1140B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1140B0(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  unsigned int v6; // ebp
  unsigned int v7; // ebx
  unsigned int v8; // r9d
  int v9; // eax
  unsigned int v11; // [rsp+20h] [rbp-138h] BYREF
  _DWORD v12[54]; // [rsp+28h] [rbp-130h] BYREF

  v6 = 0;
  v11 = 0;
  memset(v12, 0, sizeof(v12));
  *a6 = a5;
  v7 = sub_1E5DD114540(&v11, a1);
  if ( !v7 )
  {
    v8 = v11;
    switch ( v11 )
    {
      case 0x2000003u:
        v9 = sub_1E5DD121750(v12);
        goto LABEL_9;
      case 0x2000004u:
        v9 = sub_1E5DD1239B0(v12);
        goto LABEL_9;
      case 0x2000005u:
        v9 = sub_1E5DD125340(v12);
        goto LABEL_9;
      case 0x2000008u:
      case 0x2000009u:
        v9 = sub_1E5DD126530(v12);
        goto LABEL_9;
      case 0x200000Au:
      case 0x200000Bu:
        v9 = sub_1E5DD1273A0(v12);
        goto LABEL_9;
      case 0x2000010u:
      case 0x2000011u:
      case 0x2000012u:
      case 0x2000013u:
        v9 = sub_1E5DD127E80(v12);
LABEL_9:
        v7 = sub_1E5DD0F9D70(v9);
        if ( !v7 )
          v7 = sub_1E5DD114320(&v11);
        break;
      default:
        v7 = -137;
        goto LABEL_12;
    }
  }
  v8 = v11;
LABEL_12:
  if ( v8 > 0x2000003 )
  {
    switch ( v8 )
    {
      case 0x2000004u:
      case 0x2000005u:
        sub_1E5DD123950(v12);
        break;
      case 0x2000008u:
      case 0x2000009u:
        sub_1E5DD126440(v12);
        break;
      case 0x200000Au:
      case 0x200000Bu:
        sub_1E5DD127270(v12);
        break;
      case 0x2000010u:
      case 0x2000011u:
      case 0x2000012u:
      case 0x2000013u:
        sub_1E5DD127DE0(v12);
        break;
      default:
        goto LABEL_15;
    }
  }
  else if ( v8 == 33554435 )
  {
    sub_1E5DD1216F0(v12);
  }
  else if ( v8 )
  {
LABEL_15:
    v6 = -137;
  }
  if ( !v7 )
    return v6;
  return v7;
}

