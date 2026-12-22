// RVA 0xA4720  EA 0x1E5DCCA4720  size 2373
// name sub_1E5DCCA4720
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA4720(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int64 v3; // [rsp+20h] [rbp-9C8h] BYREF
  __int64 v4; // [rsp+28h] [rbp-9C0h] BYREF
  int v5; // [rsp+30h] [rbp-9B8h] BYREF
  int v6; // [rsp+34h] [rbp-9B4h] BYREF
  int v7; // [rsp+38h] [rbp-9B0h] BYREF
  int v8; // [rsp+3Ch] [rbp-9ACh] BYREF
  int v9; // [rsp+40h] [rbp-9A8h] BYREF
  int v10; // [rsp+44h] [rbp-9A4h] BYREF
  int v11; // [rsp+48h] [rbp-9A0h] BYREF
  int v12; // [rsp+4Ch] [rbp-99Ch] BYREF
  int v13; // [rsp+50h] [rbp-998h] BYREF
  int v14; // [rsp+54h] [rbp-994h] BYREF
  int v15; // [rsp+58h] [rbp-990h] BYREF
  int v16; // [rsp+5Ch] [rbp-98Ch] BYREF
  int v17; // [rsp+60h] [rbp-988h] BYREF
  int v18; // [rsp+64h] [rbp-984h] BYREF
  int v19; // [rsp+68h] [rbp-980h] BYREF
  int v20; // [rsp+6Ch] [rbp-97Ch] BYREF
  int v21; // [rsp+70h] [rbp-978h] BYREF
  int v22; // [rsp+74h] [rbp-974h] BYREF
  int v23; // [rsp+78h] [rbp-970h] BYREF
  int v24; // [rsp+7Ch] [rbp-96Ch] BYREF
  int v25; // [rsp+80h] [rbp-968h] BYREF
  int v26; // [rsp+84h] [rbp-964h] BYREF
  int v27; // [rsp+88h] [rbp-960h] BYREF
  int v28; // [rsp+8Ch] [rbp-95Ch] BYREF
  int v29; // [rsp+90h] [rbp-958h] BYREF
  int v30; // [rsp+94h] [rbp-954h] BYREF
  int v31; // [rsp+98h] [rbp-950h] BYREF
  int v32; // [rsp+9Ch] [rbp-94Ch] BYREF
  int v33; // [rsp+A0h] [rbp-948h] BYREF
  int v34; // [rsp+A4h] [rbp-944h] BYREF
  int v35; // [rsp+A8h] [rbp-940h] BYREF
  int v36; // [rsp+ACh] [rbp-93Ch] BYREF
  int v37; // [rsp+B0h] [rbp-938h] BYREF
  int v38; // [rsp+B4h] [rbp-934h] BYREF
  int v39; // [rsp+B8h] [rbp-930h] BYREF
  int v40; // [rsp+BCh] [rbp-92Ch] BYREF
  int v41; // [rsp+C0h] [rbp-928h] BYREF
  int v42; // [rsp+C4h] [rbp-924h] BYREF
  int v43; // [rsp+C8h] [rbp-920h] BYREF
  int v44; // [rsp+CCh] [rbp-91Ch] BYREF
  int v45; // [rsp+D0h] [rbp-918h] BYREF
  int v46; // [rsp+D4h] [rbp-914h] BYREF
  int v47; // [rsp+D8h] [rbp-910h] BYREF
  int v48; // [rsp+DCh] [rbp-90Ch] BYREF
  int v49; // [rsp+E0h] [rbp-908h] BYREF
  int v50; // [rsp+E4h] [rbp-904h] BYREF
  int v51; // [rsp+E8h] [rbp-900h] BYREF
  int v52; // [rsp+ECh] [rbp-8FCh] BYREF
  int v53; // [rsp+F0h] [rbp-8F8h] BYREF
  int v54; // [rsp+F4h] [rbp-8F4h] BYREF
  int v55; // [rsp+F8h] [rbp-8F0h] BYREF
  __int64 v56; // [rsp+100h] [rbp-8E8h] BYREF
  __int64 v57; // [rsp+108h] [rbp-8E0h] BYREF
  _BYTE v58[16]; // [rsp+110h] [rbp-8D8h] BYREF
  __int64 v59; // [rsp+120h] [rbp-8C8h] BYREF
  _BYTE v60[40]; // [rsp+130h] [rbp-8B8h] BYREF
  _BYTE v61[40]; // [rsp+158h] [rbp-890h] BYREF
  _BYTE v62[40]; // [rsp+180h] [rbp-868h] BYREF
  _BYTE v63[40]; // [rsp+1A8h] [rbp-840h] BYREF
  _BYTE v64[40]; // [rsp+1D0h] [rbp-818h] BYREF
  _BYTE v65[40]; // [rsp+1F8h] [rbp-7F0h] BYREF
  _BYTE v66[40]; // [rsp+220h] [rbp-7C8h] BYREF
  _BYTE v67[40]; // [rsp+248h] [rbp-7A0h] BYREF
  _BYTE v68[40]; // [rsp+270h] [rbp-778h] BYREF
  _BYTE v69[40]; // [rsp+298h] [rbp-750h] BYREF
  _BYTE v70[40]; // [rsp+2C0h] [rbp-728h] BYREF
  _BYTE v71[40]; // [rsp+2E8h] [rbp-700h] BYREF
  _BYTE v72[40]; // [rsp+310h] [rbp-6D8h] BYREF
  _BYTE v73[40]; // [rsp+338h] [rbp-6B0h] BYREF
  _BYTE v74[40]; // [rsp+360h] [rbp-688h] BYREF
  _BYTE v75[40]; // [rsp+388h] [rbp-660h] BYREF
  _BYTE v76[40]; // [rsp+3B0h] [rbp-638h] BYREF
  _BYTE v77[40]; // [rsp+3D8h] [rbp-610h] BYREF
  _BYTE v78[40]; // [rsp+400h] [rbp-5E8h] BYREF
  _BYTE v79[40]; // [rsp+428h] [rbp-5C0h] BYREF
  _BYTE v80[40]; // [rsp+450h] [rbp-598h] BYREF
  _BYTE v81[40]; // [rsp+478h] [rbp-570h] BYREF
  _BYTE v82[40]; // [rsp+4A0h] [rbp-548h] BYREF
  _BYTE v83[40]; // [rsp+4C8h] [rbp-520h] BYREF
  _BYTE v84[40]; // [rsp+4F0h] [rbp-4F8h] BYREF
  _BYTE v85[40]; // [rsp+518h] [rbp-4D0h] BYREF
  _BYTE v86[40]; // [rsp+540h] [rbp-4A8h] BYREF
  _BYTE v87[40]; // [rsp+568h] [rbp-480h] BYREF
  _BYTE v88[40]; // [rsp+590h] [rbp-458h] BYREF
  _BYTE v89[40]; // [rsp+5B8h] [rbp-430h] BYREF
  _BYTE v90[40]; // [rsp+5E0h] [rbp-408h] BYREF
  _BYTE v91[40]; // [rsp+608h] [rbp-3E0h] BYREF
  _BYTE v92[40]; // [rsp+630h] [rbp-3B8h] BYREF
  _BYTE v93[40]; // [rsp+658h] [rbp-390h] BYREF
  _BYTE v94[40]; // [rsp+680h] [rbp-368h] BYREF
  _BYTE v95[40]; // [rsp+6A8h] [rbp-340h] BYREF
  _BYTE v96[40]; // [rsp+6D0h] [rbp-318h] BYREF
  _BYTE v97[40]; // [rsp+6F8h] [rbp-2F0h] BYREF
  _BYTE v98[40]; // [rsp+720h] [rbp-2C8h] BYREF
  _BYTE v99[40]; // [rsp+748h] [rbp-2A0h] BYREF
  _BYTE v100[40]; // [rsp+770h] [rbp-278h] BYREF
  _BYTE v101[40]; // [rsp+798h] [rbp-250h] BYREF
  _BYTE v102[40]; // [rsp+7C0h] [rbp-228h] BYREF
  _BYTE v103[40]; // [rsp+7E8h] [rbp-200h] BYREF
  _BYTE v104[40]; // [rsp+810h] [rbp-1D8h] BYREF
  _BYTE v105[40]; // [rsp+838h] [rbp-1B0h] BYREF
  _BYTE v106[40]; // [rsp+860h] [rbp-188h] BYREF
  _BYTE v107[40]; // [rsp+888h] [rbp-160h] BYREF
  _BYTE v108[40]; // [rsp+8B0h] [rbp-138h] BYREF
  _BYTE v109[40]; // [rsp+8D8h] [rbp-110h] BYREF
  _BYTE v110[40]; // [rsp+900h] [rbp-E8h] BYREF
  _BYTE v111[40]; // [rsp+928h] [rbp-C0h] BYREF
  _BYTE v112[40]; // [rsp+950h] [rbp-98h] BYREF
  _BYTE v113[40]; // [rsp+978h] [rbp-70h] BYREF
  _BYTE v114[40]; // [rsp+9A0h] [rbp-48h] BYREF
  _BYTE v115[32]; // [rsp+9C8h] [rbp-20h] BYREF

  if ( dword_1E5DD76E620 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)TlsIndex)
                                     + 16LL) )
  {
    sub_1E5DD09BE68(&dword_1E5DD76E620);
    if ( dword_1E5DD76E620 == -1 )
    {
      LODWORD(v3) = 1;
      sub_1E5DCCCD4D0(v60, "Text", &v3);
      HIDWORD(v3) = 2;
      sub_1E5DCCCD4D0(v61, "TextDisabled", (char *)&v3 + 4);
      LODWORD(v4) = 4;
      sub_1E5DCCCD4D0(v62, "WindowBg", &v4);
      HIDWORD(v4) = 5;
      sub_1E5DCCCD4D0(v63, "ChildBg", (char *)&v4 + 4);
      v5 = 8;
      sub_1E5DCCCD4D0(v64, "PopupBg", &v5);
      v6 = 9;
      sub_1E5DCCCD4D0(v65, "Border", &v6);
      v7 = 10;
      sub_1E5DCCCD4D0(v66, "BorderShadow", &v7);
      v8 = 10;
      sub_1E5DCCCD4D0(v67, "Shadow", &v8);
      v9 = 11;
      sub_1E5DCCCD4D0(v68, "FrameBg", &v9);
      v10 = 12;
      sub_1E5DCCCD4D0(v69, "FrameBgHovered", &v10);
      v11 = 13;
      sub_1E5DCCCD4D0(v70, "FrameBgActive", &v11);
      v12 = 14;
      sub_1E5DCCCD4D0(v71, "TitleBg", &v12);
      v13 = 15;
      sub_1E5DCCCD4D0(v72, "TitleBgActive", &v13);
      v14 = 16;
      sub_1E5DCCCD4D0(v73, "TitleBgCollapsed", &v14);
      v15 = 17;
      sub_1E5DCCCD4D0(v74, "MenuBarBg", &v15);
      v16 = 18;
      sub_1E5DCCCD4D0(v75, "ScrollbarBg", &v16);
      v17 = 19;
      sub_1E5DCCCD4D0(v76, "ScrollbarGrab", &v17);
      v18 = 20;
      sub_1E5DCCCD4D0(v77, "ScrollbarGrabHovered", &v18);
      v19 = 21;
      sub_1E5DCCCD4D0(v78, "ScrollbarGrabActive", &v19);
      v20 = 22;
      sub_1E5DCCCD4D0(v79, "CheckMark", &v20);
      v21 = 23;
      sub_1E5DCCCD4D0(v80, "SliderGrab", &v21);
      v22 = 24;
      sub_1E5DCCCD4D0(v81, "SliderGrabActive", &v22);
      v23 = 25;
      sub_1E5DCCCD4D0(v82, "Button", &v23);
      v24 = 26;
      sub_1E5DCCCD4D0(v83, "ButtonHovered", &v24);
      v25 = 27;
      sub_1E5DCCCD4D0(v84, "ButtonActive", &v25);
      v26 = 28;
      sub_1E5DCCCD4D0(v85, "Header", &v26);
      v27 = 29;
      sub_1E5DCCCD4D0(v86, "HeaderHovered", &v27);
      v28 = 30;
      sub_1E5DCCCD4D0(v87, "HeaderActive", &v28);
      v29 = 31;
      sub_1E5DCCCD4D0(v88, "Separator", &v29);
      v30 = 32;
      sub_1E5DCCCD4D0(v89, "SeparatorHovered", &v30);
      v31 = 33;
      sub_1E5DCCCD4D0(v90, "SeparatorActive", &v31);
      v32 = 34;
      sub_1E5DCCCD4D0(v91, "ResizeGrip", &v32);
      v33 = 35;
      sub_1E5DCCCD4D0(v92, "ResizeGripHovered", &v33);
      v34 = 36;
      sub_1E5DCCCD4D0(v93, "ResizeGripActive", &v34);
      v35 = 37;
      sub_1E5DCCCD4D0(v94, "Tab", &v35);
      v36 = 38;
      sub_1E5DCCCD4D0(v95, "TabHovered", &v36);
      v37 = 39;
      sub_1E5DCCCD4D0(v96, "TabActive", &v37);
      v38 = 40;
      sub_1E5DCCCD4D0(v97, "TabUnfocused", &v38);
      v39 = 41;
      sub_1E5DCCCD4D0(v98, "TabUnfocusedActive", &v39);
      v40 = 42;
      sub_1E5DCCCD4D0(v99, "PlotLines", &v40);
      v41 = 43;
      sub_1E5DCCCD4D0(v100, "PlotLinesHovered", &v41);
      v42 = 44;
      sub_1E5DCCCD4D0(v101, "PlotHistogram", &v42);
      v43 = 45;
      sub_1E5DCCCD4D0(v102, "PlotHistogramHovered", &v43);
      v44 = 46;
      sub_1E5DCCCD4D0(v103, "TableHeaderBg", &v44);
      v45 = 47;
      sub_1E5DCCCD4D0(v104, "TableBorderStrong", &v45);
      v46 = 48;
      sub_1E5DCCCD4D0(v105, "TableBorderLight", &v46);
      v47 = 49;
      sub_1E5DCCCD4D0(v106, "TableRowBg", &v47);
      v48 = 50;
      sub_1E5DCCCD4D0(v107, "TableRowBgAlt", &v48);
      v49 = 51;
      sub_1E5DCCCD4D0(v108, "TextSelectedBg", &v49);
      v50 = 52;
      sub_1E5DCCCD4D0(v109, "DragDropTarget", &v50);
      v51 = 53;
      sub_1E5DCCCD4D0(v110, "NavHighlight", &v51);
      v52 = 54;
      sub_1E5DCCCD4D0(v111, "NavWindowingHighlight", &v52);
      v53 = 55;
      sub_1E5DCCCD4D0(v112, "NavWindowingDimBg", &v53);
      v54 = 56;
      sub_1E5DCCCD4D0(v113, "ModalWindowDimBg", &v54);
      v55 = 0;
      sub_1E5DCCCD4D0(v114, "Scheme", &v55);
      qmemcpy(v58, sub_1E5DCC7E580(&v59, (__int64)v60, (__int64)v115), sizeof(v58));
      sub_1E5DCCCF700(&unk_1E5DD76E630, v58);
      sub_1E5DD09C2C4(v60, 40, 55, sub_1E5DCC06530, v3, v4);
      sub_1E5DD09C278(sub_1E5DD18ACA0);
      sub_1E5DD09BDFC(&dword_1E5DD76E620);
    }
  }
  sub_1E5DCC0EDE0((__int64)&unk_1E5DD76E630, &v56, a1);
  v1 = sub_1E5DCC0E870((__int64)&unk_1E5DD76E630, &v57);
  if ( sub_1E5DCC0E860(&v56, v1) )
    return 0xFFFFFFFFLL;
  else
    return *(unsigned int *)(sub_1E5DCC0F240(&v56) + 32);
}

