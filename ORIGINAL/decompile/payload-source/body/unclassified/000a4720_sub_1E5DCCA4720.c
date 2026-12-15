// RVA 0xa4720  size 2373 B  kind function
// class -
// symbol sub_1E5DCCA4720  category unclassified
// body is Hex-Rays output, unmodified: 000a4720.c
// RVA 0xA4720  EA 0x1E5DCCA4720  size 2373
// name sub_1E5DCCA4720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA4720(_QWORD *a1)
{
  _QWORD *v1; // rax
  int v3; // [rsp+20h] [rbp-9C8h] BYREF
  int v4; // [rsp+24h] [rbp-9C4h] BYREF
  int v5; // [rsp+28h] [rbp-9C0h] BYREF
  int v6; // [rsp+2Ch] [rbp-9BCh] BYREF
  int v7; // [rsp+30h] [rbp-9B8h] BYREF
  int v8; // [rsp+34h] [rbp-9B4h] BYREF
  int v9; // [rsp+38h] [rbp-9B0h] BYREF
  int v10; // [rsp+3Ch] [rbp-9ACh] BYREF
  int v11; // [rsp+40h] [rbp-9A8h] BYREF
  int v12; // [rsp+44h] [rbp-9A4h] BYREF
  int v13; // [rsp+48h] [rbp-9A0h] BYREF
  int v14; // [rsp+4Ch] [rbp-99Ch] BYREF
  int v15; // [rsp+50h] [rbp-998h] BYREF
  int v16; // [rsp+54h] [rbp-994h] BYREF
  int v17; // [rsp+58h] [rbp-990h] BYREF
  int v18; // [rsp+5Ch] [rbp-98Ch] BYREF
  int v19; // [rsp+60h] [rbp-988h] BYREF
  int v20; // [rsp+64h] [rbp-984h] BYREF
  int v21; // [rsp+68h] [rbp-980h] BYREF
  int v22; // [rsp+6Ch] [rbp-97Ch] BYREF
  int v23; // [rsp+70h] [rbp-978h] BYREF
  int v24; // [rsp+74h] [rbp-974h] BYREF
  int v25; // [rsp+78h] [rbp-970h] BYREF
  int v26; // [rsp+7Ch] [rbp-96Ch] BYREF
  int v27; // [rsp+80h] [rbp-968h] BYREF
  int v28; // [rsp+84h] [rbp-964h] BYREF
  int v29; // [rsp+88h] [rbp-960h] BYREF
  int v30; // [rsp+8Ch] [rbp-95Ch] BYREF
  int v31; // [rsp+90h] [rbp-958h] BYREF
  int v32; // [rsp+94h] [rbp-954h] BYREF
  int v33; // [rsp+98h] [rbp-950h] BYREF
  int v34; // [rsp+9Ch] [rbp-94Ch] BYREF
  int v35; // [rsp+A0h] [rbp-948h] BYREF
  int v36; // [rsp+A4h] [rbp-944h] BYREF
  int v37; // [rsp+A8h] [rbp-940h] BYREF
  int v38; // [rsp+ACh] [rbp-93Ch] BYREF
  int v39; // [rsp+B0h] [rbp-938h] BYREF
  int v40; // [rsp+B4h] [rbp-934h] BYREF
  int v41; // [rsp+B8h] [rbp-930h] BYREF
  int v42; // [rsp+BCh] [rbp-92Ch] BYREF
  int v43; // [rsp+C0h] [rbp-928h] BYREF
  int v44; // [rsp+C4h] [rbp-924h] BYREF
  int v45; // [rsp+C8h] [rbp-920h] BYREF
  int v46; // [rsp+CCh] [rbp-91Ch] BYREF
  int v47; // [rsp+D0h] [rbp-918h] BYREF
  int v48; // [rsp+D4h] [rbp-914h] BYREF
  int v49; // [rsp+D8h] [rbp-910h] BYREF
  int v50; // [rsp+DCh] [rbp-90Ch] BYREF
  int v51; // [rsp+E0h] [rbp-908h] BYREF
  int v52; // [rsp+E4h] [rbp-904h] BYREF
  int v53; // [rsp+E8h] [rbp-900h] BYREF
  int v54; // [rsp+ECh] [rbp-8FCh] BYREF
  int v55; // [rsp+F0h] [rbp-8F8h] BYREF
  int v56; // [rsp+F4h] [rbp-8F4h] BYREF
  int v57; // [rsp+F8h] [rbp-8F0h] BYREF
  __int64 v58; // [rsp+100h] [rbp-8E8h] BYREF
  __int64 v59; // [rsp+108h] [rbp-8E0h] BYREF
  _BYTE v60[16]; // [rsp+110h] [rbp-8D8h] BYREF
  __int64 v61; // [rsp+120h] [rbp-8C8h] BYREF
  _BYTE v62[40]; // [rsp+130h] [rbp-8B8h] BYREF
  _BYTE v63[40]; // [rsp+158h] [rbp-890h] BYREF
  _BYTE v64[40]; // [rsp+180h] [rbp-868h] BYREF
  _BYTE v65[40]; // [rsp+1A8h] [rbp-840h] BYREF
  _BYTE v66[40]; // [rsp+1D0h] [rbp-818h] BYREF
  _BYTE v67[40]; // [rsp+1F8h] [rbp-7F0h] BYREF
  _BYTE v68[40]; // [rsp+220h] [rbp-7C8h] BYREF
  _BYTE v69[40]; // [rsp+248h] [rbp-7A0h] BYREF
  _BYTE v70[40]; // [rsp+270h] [rbp-778h] BYREF
  _BYTE v71[40]; // [rsp+298h] [rbp-750h] BYREF
  _BYTE v72[40]; // [rsp+2C0h] [rbp-728h] BYREF
  _BYTE v73[40]; // [rsp+2E8h] [rbp-700h] BYREF
  _BYTE v74[40]; // [rsp+310h] [rbp-6D8h] BYREF
  _BYTE v75[40]; // [rsp+338h] [rbp-6B0h] BYREF
  _BYTE v76[40]; // [rsp+360h] [rbp-688h] BYREF
  _BYTE v77[40]; // [rsp+388h] [rbp-660h] BYREF
  _BYTE v78[40]; // [rsp+3B0h] [rbp-638h] BYREF
  _BYTE v79[40]; // [rsp+3D8h] [rbp-610h] BYREF
  _BYTE v80[40]; // [rsp+400h] [rbp-5E8h] BYREF
  _BYTE v81[40]; // [rsp+428h] [rbp-5C0h] BYREF
  _BYTE v82[40]; // [rsp+450h] [rbp-598h] BYREF
  _BYTE v83[40]; // [rsp+478h] [rbp-570h] BYREF
  _BYTE v84[40]; // [rsp+4A0h] [rbp-548h] BYREF
  _BYTE v85[40]; // [rsp+4C8h] [rbp-520h] BYREF
  _BYTE v86[40]; // [rsp+4F0h] [rbp-4F8h] BYREF
  _BYTE v87[40]; // [rsp+518h] [rbp-4D0h] BYREF
  _BYTE v88[40]; // [rsp+540h] [rbp-4A8h] BYREF
  _BYTE v89[40]; // [rsp+568h] [rbp-480h] BYREF
  _BYTE v90[40]; // [rsp+590h] [rbp-458h] BYREF
  _BYTE v91[40]; // [rsp+5B8h] [rbp-430h] BYREF
  _BYTE v92[40]; // [rsp+5E0h] [rbp-408h] BYREF
  _BYTE v93[40]; // [rsp+608h] [rbp-3E0h] BYREF
  _BYTE v94[40]; // [rsp+630h] [rbp-3B8h] BYREF
  _BYTE v95[40]; // [rsp+658h] [rbp-390h] BYREF
  _BYTE v96[40]; // [rsp+680h] [rbp-368h] BYREF
  _BYTE v97[40]; // [rsp+6A8h] [rbp-340h] BYREF
  _BYTE v98[40]; // [rsp+6D0h] [rbp-318h] BYREF
  _BYTE v99[40]; // [rsp+6F8h] [rbp-2F0h] BYREF
  _BYTE v100[40]; // [rsp+720h] [rbp-2C8h] BYREF
  _BYTE v101[40]; // [rsp+748h] [rbp-2A0h] BYREF
  _BYTE v102[40]; // [rsp+770h] [rbp-278h] BYREF
  _BYTE v103[40]; // [rsp+798h] [rbp-250h] BYREF
  _BYTE v104[40]; // [rsp+7C0h] [rbp-228h] BYREF
  _BYTE v105[40]; // [rsp+7E8h] [rbp-200h] BYREF
  _BYTE v106[40]; // [rsp+810h] [rbp-1D8h] BYREF
  _BYTE v107[40]; // [rsp+838h] [rbp-1B0h] BYREF
  _BYTE v108[40]; // [rsp+860h] [rbp-188h] BYREF
  _BYTE v109[40]; // [rsp+888h] [rbp-160h] BYREF
  _BYTE v110[40]; // [rsp+8B0h] [rbp-138h] BYREF
  _BYTE v111[40]; // [rsp+8D8h] [rbp-110h] BYREF
  _BYTE v112[40]; // [rsp+900h] [rbp-E8h] BYREF
  _BYTE v113[40]; // [rsp+928h] [rbp-C0h] BYREF
  _BYTE v114[40]; // [rsp+950h] [rbp-98h] BYREF
  _BYTE v115[40]; // [rsp+978h] [rbp-70h] BYREF
  _BYTE v116[40]; // [rsp+9A0h] [rbp-48h] BYREF
  _BYTE v117[32]; // [rsp+9C8h] [rbp-20h] BYREF

  if ( dword_1E5DD76E620 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E620);
    if ( dword_1E5DD76E620 == -1 )
    {
      v3 = 1;
      sub_1E5DCCCD4D0(v62, "Text", &v3);
      v4 = 2;
      sub_1E5DCCCD4D0(v63, "TextDisabled", &v4);
      v5 = 4;
      sub_1E5DCCCD4D0(v64, "WindowBg", &v5);
      v6 = 5;
      sub_1E5DCCCD4D0(v65, "ChildBg", &v6);
      v7 = 8;
      sub_1E5DCCCD4D0(v66, "PopupBg", &v7);
      v8 = 9;
      sub_1E5DCCCD4D0(v67, "Border", &v8);
      v9 = 10;
      sub_1E5DCCCD4D0(v68, "BorderShadow", &v9);
      v10 = 10;
      sub_1E5DCCCD4D0(v69, "Shadow", &v10);
      v11 = 11;
      sub_1E5DCCCD4D0(v70, "FrameBg", &v11);
      v12 = 12;
      sub_1E5DCCCD4D0(v71, "FrameBgHovered", &v12);
      v13 = 13;
      sub_1E5DCCCD4D0(v72, "FrameBgActive", &v13);
      v14 = 14;
      sub_1E5DCCCD4D0(v73, "TitleBg", &v14);
      v15 = 15;
      sub_1E5DCCCD4D0(v74, "TitleBgActive", &v15);
      v16 = 16;
      sub_1E5DCCCD4D0(v75, "TitleBgCollapsed", &v16);
      v17 = 17;
      sub_1E5DCCCD4D0(v76, "MenuBarBg", &v17);
      v18 = 18;
      sub_1E5DCCCD4D0(v77, "ScrollbarBg", &v18);
      v19 = 19;
      sub_1E5DCCCD4D0(v78, "ScrollbarGrab", &v19);
      v20 = 20;
      sub_1E5DCCCD4D0(v79, "ScrollbarGrabHovered", &v20);
      v21 = 21;
      sub_1E5DCCCD4D0(v80, "ScrollbarGrabActive", &v21);
      v22 = 22;
      sub_1E5DCCCD4D0(v81, "CheckMark", &v22);
      v23 = 23;
      sub_1E5DCCCD4D0(v82, "SliderGrab", &v23);
      v24 = 24;
      sub_1E5DCCCD4D0(v83, "SliderGrabActive", &v24);
      v25 = 25;
      sub_1E5DCCCD4D0(v84, "Button", &v25);
      v26 = 26;
      sub_1E5DCCCD4D0(v85, "ButtonHovered", &v26);
      v27 = 27;
      sub_1E5DCCCD4D0(v86, "ButtonActive", &v27);
      v28 = 28;
      sub_1E5DCCCD4D0(v87, "Header", &v28);
      v29 = 29;
      sub_1E5DCCCD4D0(v88, "HeaderHovered", &v29);
      v30 = 30;
      sub_1E5DCCCD4D0(v89, "HeaderActive", &v30);
      v31 = 31;
      sub_1E5DCCCD4D0(v90, "Separator", &v31);
      v32 = 32;
      sub_1E5DCCCD4D0(v91, "SeparatorHovered", &v32);
      v33 = 33;
      sub_1E5DCCCD4D0(v92, "SeparatorActive", &v33);
      v34 = 34;
      sub_1E5DCCCD4D0(v93, "ResizeGrip", &v34);
      v35 = 35;
      sub_1E5DCCCD4D0(v94, "ResizeGripHovered", &v35);
      v36 = 36;
      sub_1E5DCCCD4D0(v95, "ResizeGripActive", &v36);
      v37 = 37;
      sub_1E5DCCCD4D0(v96, "Tab", &v37);
      v38 = 38;
      sub_1E5DCCCD4D0(v97, "TabHovered", &v38);
      v39 = 39;
      sub_1E5DCCCD4D0(v98, "TabActive", &v39);
      v40 = 40;
      sub_1E5DCCCD4D0(v99, "TabUnfocused", &v40);
      v41 = 41;
      sub_1E5DCCCD4D0(v100, "TabUnfocusedActive", &v41);
      v42 = 42;
      sub_1E5DCCCD4D0(v101, "PlotLines", &v42);
      v43 = 43;
      sub_1E5DCCCD4D0(v102, "PlotLinesHovered", &v43);
      v44 = 44;
      sub_1E5DCCCD4D0(v103, "PlotHistogram", &v44);
      v45 = 45;
      sub_1E5DCCCD4D0(v104, "PlotHistogramHovered", &v45);
      v46 = 46;
      sub_1E5DCCCD4D0(v105, "TableHeaderBg", &v46);
      v47 = 47;
      sub_1E5DCCCD4D0(v106, "TableBorderStrong", &v47);
      v48 = 48;
      sub_1E5DCCCD4D0(v107, "TableBorderLight", &v48);
      v49 = 49;
      sub_1E5DCCCD4D0(v108, "TableRowBg", &v49);
      v50 = 50;
      sub_1E5DCCCD4D0(v109, "TableRowBgAlt", &v50);
      v51 = 51;
      sub_1E5DCCCD4D0(v110, "TextSelectedBg", &v51);
      v52 = 52;
      sub_1E5DCCCD4D0(v111, "DragDropTarget", &v52);
      v53 = 53;
      sub_1E5DCCCD4D0(v112, "NavHighlight", &v53);
      v54 = 54;
      sub_1E5DCCCD4D0(v113, "NavWindowingHighlight", &v54);
      v55 = 55;
      sub_1E5DCCCD4D0(v114, "NavWindowingDimBg", &v55);
      v56 = 56;
      sub_1E5DCCCD4D0(v115, "ModalWindowDimBg", &v56);
      v57 = 0;
      sub_1E5DCCCD4D0(v116, "Scheme", &v57);
      qmemcpy(v60, sub_1E5DCC7E580(&v61, (__int64)v62, (__int64)v117), sizeof(v60));
      sub_1E5DCCCF700(&unk_1E5DD76E630, v60);
      sub_1E5DD09C2C4(v62, 40, 55, std::string::_string);
      sub_1E5DD09C278(sub_1E5DD18ACA0);
      sub_1E5DD09BDFC(&dword_1E5DD76E620);
    }
  }
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD76E630, &v58, a1);
  v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD76E630, &v59);
  if ( sub_1E5DCC0E860(&v58, v1) )
    return 0xFFFFFFFFLL;
  else
    return *(unsigned int *)(sub_1E5DCC0F240(&v58) + 32);
}

