// RVA 0x43fb70  size 108 B  kind function
// class -
// symbol sub_1E5DD03FB70  category unclassified
// body is Hex-Rays output, unmodified: 0043fb70.c
// RVA 0x43FB70  EA 0x1E5DD03FB70  size 108
// name sub_1E5DD03FB70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

LPVOID *__fastcall sub_1E5DD03FB70(unsigned int *a1)
{
  LPVOID *v2; // rbx
  __int64 v3; // rax

  v2 = (LPVOID *)off_1E5DD2F6D98(16);
  if ( !v2 )
    return nullptr;
  v3 = off_1E5DD2F6D98(a1[6]);
  v2[1] = (LPVOID)v3;
  if ( !v3 )
  {
LABEL_5:
    off_1E5DD2F6DA0(v2);
    return nullptr;
  }
  *v2 = a1;
  if ( (*(unsigned int (__fastcall **)(__int64))a1)(v3) )
  {
    off_1E5DD2F6DA0(v2[1]);
    goto LABEL_5;
  }
  return v2;
}

