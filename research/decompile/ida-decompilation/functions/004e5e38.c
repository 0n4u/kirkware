// RVA 0x4E5E38  EA 0x1E5DD0E5E38  size 392
// name sub_1E5DD0E5E38
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int *sub_1E5DD0E5E38()
{
  _QWORD *v0; // rdi
  __int64 v1; // rax
  int v2; // ebx
  _QWORD *v3; // rsi
  int v4; // ecx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int *result; // rax
  int v12; // [rsp+50h] [rbp+20h] BYREF
  int v13; // [rsp+58h] [rbp+28h] BYREF
  int v14; // [rsp+60h] [rbp+30h] BYREF

  v0 = (_QWORD *)sub_1E5DD0E5540();
  v1 = sub_1E5DD0E5548();
  v2 = 0;
  v12 = 0;
  v3 = (_QWORD *)v1;
  v13 = 0;
  v14 = 0;
  if ( (unsigned int)sub_1E5DD0E55B0(&v12) || (unsigned int)sub_1E5DD0E5550(&v13) || (unsigned int)sub_1E5DD0E5580(&v14) )
  {
    sub_1E5DD0C2024();
    __debugbreak();
  }
  sub_1E5DD0E06E0(qword_1E5DD3E61C8);
  qword_1E5DD3E61C8 = nullptr;
  if ( GetTimeZoneInformation(&TimeZoneInformation) != -1 )
  {
    v4 = 1;
    dword_1E5DD3E61D0 = 1;
    v12 = 60 * TimeZoneInformation.Bias;
    if ( TimeZoneInformation.StandardDate.wMonth )
      v12 = 60 * TimeZoneInformation.Bias + 60 * TimeZoneInformation.StandardBias;
    if ( TimeZoneInformation.DaylightDate.wMonth && TimeZoneInformation.DaylightBias )
      v2 = 60 * (TimeZoneInformation.DaylightBias - TimeZoneInformation.StandardBias);
    else
      v4 = 0;
    v14 = v2;
    v13 = v4;
    sub_1E5DD16B110(*v3, 0, 128);
    sub_1E5DD16B110(v3[1], 0, 128);
    sub_1E5DD16B110(*v0, 0, 64);
    sub_1E5DD16B110(v0[1], 0, 64);
    v7 = (unsigned int)sub_1E5DD0DBAB4(v6, v5);
    sub_1E5DD0E60D8(TimeZoneInformation.StandardName, *v3, *v0, v7);
    sub_1E5DD0E60D8(TimeZoneInformation.DaylightName, v3[1], v0[1], (unsigned int)v7);
  }
  v8 = v12;
  *sub_1E5DD0E5538() = v8;
  v9 = v13;
  *sub_1E5DD0E5528() = v9;
  v10 = v14;
  result = sub_1E5DD0E5530();
  *result = v10;
  return result;
}

