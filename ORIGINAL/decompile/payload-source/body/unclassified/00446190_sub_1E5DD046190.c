// RVA 0x446190  size 534 B  kind function
// class -
// symbol sub_1E5DD046190  category unclassified
// body is Hex-Rays output, unmodified: 00446190.c
// RVA 0x446190  EA 0x1E5DD046190  size 534
// name sub_1E5DD046190
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD046190(
        _DWORD *a1,
        unsigned int a2,
        unsigned int a3,
        signed int a4,
        unsigned int a5,
        int a6,
        int a7,
        unsigned int a8)
{
  int v8; // edi
  char *v13; // rdx
  char *v14; // rdx
  int v15; // eax
  int v16; // eax
  __int64 result; // rax

  v8 = 0;
  if ( a2 )
  {
    if ( a2 <= 0x7FFFFFFF )
      goto LABEL_6;
    v13 = "Invalid image width in IHDR";
  }
  else
  {
    v13 = "Image width is zero in IHDR";
  }
  sub_1E5DD045270((__int64)a1, v13);
  v8 = 1;
LABEL_6:
  if ( a2 > a1[273] )
  {
    sub_1E5DD045270((__int64)a1, "Image width exceeds user limit in IHDR");
    v8 = 1;
  }
  if ( a3 )
  {
    if ( a3 <= 0x7FFFFFFF )
      goto LABEL_13;
    v14 = "Invalid image height in IHDR";
  }
  else
  {
    v14 = "Image height is zero in IHDR";
  }
  sub_1E5DD045270((__int64)a1, v14);
  v8 = 1;
LABEL_13:
  if ( a3 > a1[274] )
  {
    sub_1E5DD045270((__int64)a1, "Image height exceeds user limit in IHDR");
    v8 = 1;
  }
  if ( (unsigned int)a4 > 0x10 || (v15 = 65814, !_bittest(&v15, a4)) )
  {
    sub_1E5DD045270((__int64)a1, "Invalid bit depth in IHDR");
    v8 = 1;
  }
  if ( a5 > 6 || (v16 = 93, !_bittest(&v16, a5)) )
  {
    sub_1E5DD045270((__int64)a1, "Invalid color type in IHDR");
    v8 = 1;
  }
  if ( a5 == 3 )
  {
    if ( a4 <= 8 )
      goto LABEL_28;
LABEL_27:
    sub_1E5DD045270((__int64)a1, "Invalid color type/bit depth combination in IHDR");
    v8 = 1;
    goto LABEL_28;
  }
  if ( ((a5 - 2) & 0xFFFFFFF9) == 0 && a5 != 8 && a4 < 8 )
    goto LABEL_27;
LABEL_28:
  if ( a6 >= 2 )
  {
    sub_1E5DD045270((__int64)a1, "Unknown interlace method in IHDR");
    v8 = 1;
  }
  if ( a7 )
  {
    sub_1E5DD045270((__int64)a1, "Unknown compression method in IHDR");
    v8 = 1;
  }
  if ( (a1[89] & 0x1000) != 0 && a1[256] )
    sub_1E5DD045270((__int64)a1, "MNG features are not allowed in a PNG datastream");
  result = a8;
  if ( a8 )
  {
    if ( (a1[256] & 4) == 0 || a8 != 64 || (a1[89] & 0x1000) != 0 || (result = a5 - 2, (result & 0xFFFFFFFB) != 0) )
    {
      result = sub_1E5DD045270((__int64)a1, "Unknown filter method in IHDR");
      v8 = 1;
    }
    if ( (a1[89] & 0x1000) != 0 )
    {
      sub_1E5DD045270((__int64)a1, "Invalid filter method in IHDR");
      goto LABEL_44;
    }
  }
  if ( v8 == 1 )
LABEL_44:
    sub_1E5DD044CD0((__int64)a1, "Invalid IHDR data");
  return result;
}

