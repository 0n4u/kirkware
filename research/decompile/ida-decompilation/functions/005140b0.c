// RVA 0x5140B0  EA 0x1E5DD1140B0  size 612
// name sub_1E5DD1140B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1140B0(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  unsigned int v7; // ebp
  unsigned int v8; // ebx
  unsigned int v9; // r9d
  int v10; // eax
  unsigned int v12; // [rsp+20h] [rbp-138h] BYREF
  int v13; // [rsp+28h] [rbp-130h] BYREF
  _BYTE v14[212]; // [rsp+2Ch] [rbp-12Ch] BYREF

  v7 = 0;
  v12 = 0;
  v13 = 0;
  sub_1E5DD16B110(v14, 0, 212);
  *a6 = a5;
  v8 = sub_1E5DD114540(&v12, a1);
  if ( !v8 )
  {
    v9 = v12;
    switch ( v12 )
    {
      case 0x2000003u:
        v10 = sub_1E5DD121750(&v13);
        goto LABEL_9;
      case 0x2000004u:
        v10 = sub_1E5DD1239B0(&v13);
        goto LABEL_9;
      case 0x2000005u:
        v10 = sub_1E5DD125340(&v13);
        goto LABEL_9;
      case 0x2000008u:
      case 0x2000009u:
        v10 = sub_1E5DD126530(&v13);
        goto LABEL_9;
      case 0x200000Au:
      case 0x200000Bu:
        v10 = sub_1E5DD1273A0(&v13);
        goto LABEL_9;
      case 0x2000010u:
      case 0x2000011u:
      case 0x2000012u:
      case 0x2000013u:
        v10 = sub_1E5DD127E80(&v13);
LABEL_9:
        v8 = sub_1E5DD0F9D70(v10);
        if ( !v8 )
          v8 = sub_1E5DD114320(&v12);
        break;
      default:
        v8 = -137;
        goto LABEL_12;
    }
  }
  v9 = v12;
LABEL_12:
  if ( v9 > 0x2000003 )
  {
    switch ( v9 )
    {
      case 0x2000004u:
      case 0x2000005u:
        sub_1E5DD123950(&v13);
        break;
      case 0x2000008u:
      case 0x2000009u:
        sub_1E5DD126440(&v13);
        break;
      case 0x200000Au:
      case 0x200000Bu:
        sub_1E5DD127270(&v13);
        break;
      case 0x2000010u:
      case 0x2000011u:
      case 0x2000012u:
      case 0x2000013u:
        sub_1E5DD127DE0(&v13);
        break;
      default:
        goto LABEL_15;
    }
  }
  else if ( v9 == 33554435 )
  {
    sub_1E5DD1216F0(&v13);
  }
  else if ( v9 )
  {
LABEL_15:
    v7 = -137;
  }
  if ( !v8 )
    return v7;
  return v8;
}

