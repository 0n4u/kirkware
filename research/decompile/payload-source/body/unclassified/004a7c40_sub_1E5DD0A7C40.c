// RVA 0x4a7c40  size 95 B  kind function
// class -
// symbol sub_1E5DD0A7C40  category unclassified
// body is Hex-Rays output, unmodified: 004a7c40.c
// RVA 0x4A7C40  EA 0x1E5DD0A7C40  size 95
// name sub_1E5DD0A7C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A7C40(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  char *v5; // r8
  unsigned __int64 v6; // rdx
  char *v7; // rcx
  __int64 result; // rax

  v1 = a1[6];
  if ( v1 > 0xF )
  {
    v3 = (char *)a1[3];
    v4 = v1 + 1;
    if ( v4 >= 0x1000 )
    {
      v5 = *((char **)v3 - 1);
      v6 = v4 + 39;
      v7 = (char *)(v3 - v5);
      if ( (unsigned __int64)(v7 - 8) > 0x1F )
        sub_1E5DD0C1FF4(v7, v6);
      v3 = v5;
    }
    result = operator_delete(v3);
  }
  a1[5] = 0;
  a1[6] = 15;
  *((_BYTE *)a1 + 24) = 0;
  return result;
}

