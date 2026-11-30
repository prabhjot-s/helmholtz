//==== 00446d60 FormCreate

void FormCreate(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    FUN_00469780();
    FUN_00409050();
    FUN_00409050();
    FUN_00403e80();
    FUN_00409150(0);
    cVar1 = FUN_00450bf0();
    if (cVar1 == '\0') {
      FUN_00526af0();
      FUN_0043d940();
    }
    uVar3 = FUN_0040cf30();
    *(undefined4 *)(in_EAX + 0x58c) = uVar3;
    *(undefined4 *)(DAT_005994b0 + 0xd0) = 200;
    *(undefined4 *)(DAT_005994b0 + 200) = 3000;
    FUN_004444c0();
    cVar1 = FUN_00482520();
    if (cVar1 == '\0') {
      FUN_00482160();
    }
    cVar1 = FUN_00482520();
    if (cVar1 == '\0') {
      FUN_00482160();
    }
    FUN_00452550();
    iVar4 = DAT_00641cd0;
    *(undefined4 *)(DAT_00641cd0 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x18) = 0;
    FUN_00403e80();
    FUN_00409150(0);
    FUN_00430850();
    uVar3 = (*(code *)PTR_TFrame_v27_005dd4e4)();
    *(undefined4 *)(in_EAX + 0x598) = uVar3;
    (**(code **)(**(int **)(in_EAX + 0x598) + 0x228))();
    uVar3 = (*(code *)PTR_TFrame_v27_005e8160)();
    *(undefined4 *)(in_EAX + 0x594) = uVar3;
    (**(code **)(**(int **)(in_EAX + 0x594) + 0x228))();
    iVar4 = DAT_00641c90;
    uVar3 = *(undefined4 *)(in_EAX + 0x594);
    *(code **)(DAT_00641c90 + 0xc) = FUN_00467c50;
    *(undefined4 *)(iVar4 + 0x10) = uVar3;
    uVar3 = (*(code *)PTR_TFrame_v27_005de288)();
    *(undefined4 *)(in_EAX + 0x590) = uVar3;
    (**(code **)(**(int **)(in_EAX + 0x590) + 0x228))();
    (**(code **)(**(int **)(in_EAX + 0x590) + 0x104))();
    FUN_00465560();
    FUN_00403e80();
    FUN_004093c0(0);
    FUN_00557390();
    iVar4 = FUN_00412f40();
    if (0 < iVar4) {
      iVar4 = FUN_00412f40();
      if (0 < iVar4) {
        iVar5 = 0;
        do {
          iVar5 = iVar5 + 1;
          FUN_00413cf0();
          (**(code **)(**(int **)(in_EAX + 0x58c) + 0xa4))();
        } while (iVar5 < iVar4);
      }
    }
    iVar4 = FUN_00470ba0();
    *(int *)(in_EAX + 0x588) = iVar4;
    if (*(char *)(iVar4 + 0x14) == '\0') {
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x594) + 900) + 0xec))();
      FUN_00430850();
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x594) + 0x380) + 0x224))();
    }
    FUN_00445600();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00447120 FormDestroy

void FormDestroy(void)

{
  FUN_00465d00();
  FUN_00462b00();
  FUN_0048afc0();
  return;
}


//==== 00447150 FormDropFiles

void FormDropFiles(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if ((iVar1 == 0) && (-1 < param_1)) {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      FUN_00403e80();
      FUN_00481dd0();
      FUN_00409050();
      iVar2 = (*DAT_006401dc)();
      if (iVar2 == 0) {
        FUN_00446cd0();
      }
    } while (iVar3 < param_1);
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00447200 actAboutExecute

void actAboutExecute(void)

{
  if (DAT_00641600 == 0) {
    FUN_00445450();
  }
  return;
}


//==== 00447220 actCloseProjectExecute

void actCloseProjectExecute(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = FUN_004638a0();
  if (iVar1 != 0) {
    iVar1 = FUN_004638a0();
    if ((*(char *)(iVar1 + 0x20) != '\0') && (iVar1 = FUN_00526970(0,0xb), 1 < iVar1)) {
      if (iVar1 == 2) {
        return;
      }
      if (iVar1 == 6) {
        actSaveProjectExecute();
      }
    }
    FUN_004638a0();
    FUN_00463b40();
    FUN_00467a90();
    FUN_00467c50();
    FUN_004638a0();
    FUN_00465560();
    (**(code **)(**(int **)(in_EAX + 0x598) + 0x2fc))();
  }
  return;
}


//==== 004472f0 actSaveAllExecute

void actSaveAllExecute(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00463a10();
  if (-1 < iVar1 + -1) {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      iVar2 = FUN_00463a20();
      if (*(char *)(iVar2 + 0x20) != '\0') {
        FUN_00463a20();
        FUN_00446be0();
      }
    } while (iVar3 < iVar1 + -1);
  }
  return;
}


//==== 00447350 actSaveAsExecute

void actSaveAsExecute(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    iVar3 = FUN_004638a0();
    if (*(int *)(iVar3 + 0xc) == 0) {
      (**(code **)(**(int **)(in_EAX + 0x57c) + 0xec))();
    }
    else {
      (**(code **)(**(int **)(in_EAX + 0x578) + 0x114))();
      cVar1 = (**(code **)(**(int **)(in_EAX + 0x578) + 0xfc))();
      if (cVar1 != '\0') {
        FUN_00409050();
      }
      cVar1 = FUN_004638d0();
      if (cVar1 == '\0') {
        FUN_00452dd0();
        FUN_00467a90();
      }
      else {
        FUN_00526af0();
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00447440 FormCloseQuery

void __fastcall FormCloseQuery(undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_00463a40();
  if ((cVar1 != '\0') && (iVar2 = FUN_00526970(0,0xb), 1 < iVar2)) {
    if (iVar2 == 2) {
      *param_1 = 0;
    }
    else if (iVar2 == 6) {
      actSaveAllExecute();
    }
    else if (iVar2 == 7) {
      *param_1 = 1;
    }
  }
  return;
}


//==== 004474a0 MenuItem29Click

void MenuItem29Click(void)

{
  FUN_00523560();
  return;
}


//==== 004474b0 MenuItem31Click

void MenuItem31Click(void)

{
  FUN_0044e710();
  return;
}


//==== 004474c0 MenuItem33Click

void MenuItem33Click(void)

{
  FUN_0044e710();
  return;
}


//==== 004474d0 MenuItem35Click

void MenuItem35Click(void)

{
  FUN_0044e710();
  return;
}


//==== 004474e0 popOpenProjectPopup

void popOpenProjectPopup(void)

{
  FillOpenProjectButton();
  return;
}


//==== 004474f0 FUN_004474f0

void FUN_004474f0(void)

{
  FUN_00463a90();
  FUN_00463a10();
  return;
}


//==== 00447510 tbOpenProjectClick

void tbOpenProjectClick(void)

{
  int in_EAX;
  
  (**(code **)(**(int **)(in_EAX + 0x528) + 0xec))();
  return;
}


//==== 00447530 tbNewProjectClick

void tbNewProjectClick(void)

{
  int in_EAX;
  
  (**(code **)(**(int **)(in_EAX + 0x52c) + 0xec))();
  return;
}


//==== 00447550 FormPaint

void FormPaint(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    iVar2 = (**(code **)(**(int **)(in_EAX + 0x58c) + 0x80))();
    if (0 < iVar2) {
      iVar2 = (**(code **)(**(int **)(in_EAX + 0x58c) + 0x80))();
      if (-1 < iVar2 + -1) {
        iVar3 = -1;
        do {
          iVar3 = iVar3 + 1;
          (**(code **)(**(int **)(in_EAX + 0x58c) + 0x78))();
          FUN_00446cd0();
        } while (iVar3 < iVar2 + -1);
      }
    }
    (**(code **)(**(int **)(in_EAX + 0x58c) + 0xb8))();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00447557 FUN_00447557

void FUN_00447557(void)

{
  undefined4 in_EAX;
  int iVar1;
  int iVar2;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x30) = in_EAX;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    iVar2 = (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x30) + 0x58c) + 0x80))();
    if (0 < iVar2) {
      iVar2 = (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x30) + 0x58c) + 0x80))();
      *(int *)(unaff_EBP + -0x34) = iVar2 + -1;
      if (-1 < *(int *)(unaff_EBP + -0x34)) {
        iVar2 = -1;
        do {
          iVar2 = iVar2 + 1;
          (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x30) + 0x58c) + 0x78))();
          FUN_00446cd0();
        } while (iVar2 < *(int *)(unaff_EBP + -0x34));
      }
    }
    (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x30) + 0x58c) + 0xb8))();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00447640 actOptionsExecute

void actOptionsExecute(void)

{
  FUN_0043dc50();
  return;
}


//==== 00447650 actNewProjectExecute

void actNewProjectExecute(void)

{
  FUN_0043dc50();
  return;
}


//==== 00447660 actOpenProjectExecute

void actOpenProjectExecute(void)

{
  char cVar1;
  int in_EAX;
  
  cVar1 = (**(code **)(**(int **)(in_EAX + 0x474) + 0xfc))();
  if (cVar1 != '\0') {
    FUN_00446cd0();
  }
  return;
}


//==== 00447690 actDatabaseMaintenanceExecute

void actDatabaseMaintenanceExecute(void)

{
  FUN_00449530(0,0);
  return;
}


//==== 004476c0 tbDriverEditorDragOver

void tbDriverEditorDragOver(undefined1 *param_1)

{
  undefined1 uVar1;
  
  uVar1 = FUN_0040ce00();
  *param_1 = uVar1;
  return;
}


//==== 004476f0 FillOpenProjectButton

void FillOpenProjectButton(void)

{
  undefined4 in_EAX;
  int iVar1;
  int iVar2;
  
  FUN_0040e760();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004b4b50();
    FUN_00403e80();
    FUN_00409150(0xffff);
    FUN_0040e7c0();
    iVar2 = FUN_004827a0();
    if (iVar2 == 0) {
      do {
        iVar2 = (*(code *)PTR_TMenuItem_v27_005fc578)();
        FUN_004819c0();
        FUN_004b4d90();
        *(undefined1 **)(iVar2 + 0x70) = &LAB_00447860;
        *(undefined4 *)(iVar2 + 0x74) = in_EAX;
        FUN_004b3140();
        iVar2 = FUN_00482870();
      } while (iVar2 == 0);
      FUN_004828f0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_0040e7c0();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004478f0 Click_SelectPlotType

void Click_SelectPlotType(void)

{
  int in_EAX;
  
  FUN_0040ce20();
  FUN_00430850();
  FUN_00462a70();
  FUN_0040ce20();
  FUN_0046d2c0();
  (**(code **)(**(int **)(in_EAX + 0x598) + 0x2fc))();
  return;
}


//==== 00447950 actSaveProjectExecute

void actSaveProjectExecute(void)

{
  int iVar1;
  
  iVar1 = FUN_004638a0();
  if (iVar1 != 0) {
    FUN_004638a0();
    FUN_00446be0();
  }
  return;
}


//==== 00447aa0 Button3Click

void Button3Click(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    FUN_00403e80();
    FUN_00409150(0xffff);
    cVar1 = FUN_004824c0();
    if (cVar1 != '\0') {
      FUN_00403e80();
      FUN_00409150(0xffff);
      FUN_00482650();
      uVar3 = 0;
      FUN_00403e80(0);
      FUN_00409150(0);
      FUN_00403e80();
      FUN_00409150(0);
      FUN_004d4750(uVar3);
      FUN_00448440();
      FUN_004482f0();
      if (*(int *)(*(int *)(DAT_006415e0 + 0x590) + 0x724) != 0) {
        FUN_0046a220();
        FUN_00469ed0();
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00447c10 Button1Click

void Button1Click(void)

{
  FUN_0043d940();
  return;
}


//==== 00447c20 Button2Click

void Button2Click(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  float10 fVar3;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    iVar1 = *(int *)(DAT_00641ca0 + 0x24);
    FUN_00451040();
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00451b70();
    *(double *)(iVar1 + 0x20) = (double)fVar3;
    FUN_00451040();
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00451b70();
    *(double *)(iVar1 + 0x18) = (double)fVar3;
    FUN_00451040();
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00451b70();
    FUN_00468dd0((double)fVar3);
    iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    FUN_00468ef0((double)fVar3);
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x18) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x20) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x28) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x30) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x38) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x40) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x48) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x50) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x58) = (double)fVar3;
    FUN_00451040();
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00451b70();
    *(double *)(iVar1 + 0x60) = (double)fVar3;
    FUN_00451040();
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00451b70();
    *(double *)(iVar1 + 0x68) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x70) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x78) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x80) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x88) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x90) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0x98) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0xa0) = (double)fVar3;
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00450840();
    *(double *)(iVar1 + 0xa8) = (double)fVar3;
    FUN_00451040();
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00451b70();
    *(double *)(iVar1 + 0xb0) = (double)fVar3;
    FUN_00451040();
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00451b70();
    *(double *)(iVar1 + 0xb8) = (double)fVar3;
    FUN_0042d6a0();
    FUN_00409050();
    iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10);
    *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)(*(int *)(in_EAX + 0x574) + 0x9c);
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(*(int *)(in_EAX + 0x578) + 0x9c);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(*(int *)(in_EAX + 0x57c) + 0x9c);
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(*(int *)(in_EAX + 0x598) + 0x9c);
    *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(*(int *)(in_EAX + 0x580) + 0x9c);
    *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(*(int *)(in_EAX + 0x584) + 0x9c);
    FUN_00469890();
    FUN_00462a70();
    FUN_0046cd50();
    (**(code **)(**(int **)(DAT_006415e0 + 0x598) + 0x2fc))();
    FUN_0043d940();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448090 color0dBClick

void color0dBClick(void)

{
  char cVar1;
  int in_EAX;
  
  cVar1 = (**(code **)(**(int **)(in_EAX + 0x4b8) + 0xfc))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(in_EAX + 0x574) + 0x21c))();
  }
  return;
}


//==== 004480d0 colorOtherClick

void colorOtherClick(void)

{
  char cVar1;
  int in_EAX;
  
  cVar1 = (**(code **)(**(int **)(in_EAX + 0x4b8) + 0xfc))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(in_EAX + 0x57c) + 0x21c))();
  }
  return;
}


//==== 00448110 color3dBClick

void color3dBClick(void)

{
  char cVar1;
  int in_EAX;
  
  cVar1 = (**(code **)(**(int **)(in_EAX + 0x4b8) + 0xfc))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(in_EAX + 0x578) + 0x21c))();
  }
  return;
}


//==== 00448150 colorBackClick

void colorBackClick(void)

{
  char cVar1;
  int in_EAX;
  
  cVar1 = (**(code **)(**(int **)(in_EAX + 0x4b8) + 0xfc))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(in_EAX + 0x580) + 0x21c))();
  }
  return;
}


//==== 00448190 colorLabelClick

void colorLabelClick(void)

{
  char cVar1;
  int in_EAX;
  
  cVar1 = (**(code **)(**(int **)(in_EAX + 0x4b8) + 0xfc))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(in_EAX + 0x584) + 0x21c))();
  }
  return;
}


//==== 004481d0 colorXmaxLineClick

void colorXmaxLineClick(void)

{
  char cVar1;
  int in_EAX;
  
  cVar1 = (**(code **)(**(int **)(in_EAX + 0x4b8) + 0xfc))();
  if (cVar1 != '\0') {
    (**(code **)(**(int **)(in_EAX + 0x598) + 0x21c))();
  }
  return;
}


//==== 00448210 FormCreate

void FormCreate(void)

{
  int in_EAX;
  
  FUN_0053da90();
  (**(code **)(**(int **)(in_EAX + 0x484) + 0x324))();
  FUN_004482f0();
  FUN_00411cc0();
  FUN_00412360();
  FUN_0040ee10();
  FUN_00448440();
  return;
}


//==== 00448260 lblConeExcursionClick

void lblConeExcursionClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
    FUN_004516e0();
    FUN_00403e80();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004482f0 FUN_004482f0

void FUN_004482f0(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00451410();
    FUN_00430850();
    FUN_00451410();
    FUN_00430850();
    FUN_00451410();
    FUN_00430850();
    FUN_00451410();
    FUN_00430850();
    FUN_00451410();
    FUN_00430850();
    FUN_00451410();
    FUN_00430850();
    FUN_004098a0();
    FUN_00430850();
    FUN_004098a0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448440 FUN_00448440

void FUN_00448440(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    iVar1 = *(int *)(DAT_00641ca0 + 0x24);
    uVar4 = *(undefined4 *)(iVar1 + 0x14);
    uVar3 = *(undefined4 *)(iVar1 + 0x10);
    FUN_00451040(uVar3,uVar4);
    FUN_00451dc0(uVar3,uVar4);
    FUN_00430850();
    uVar4 = *(undefined4 *)(iVar1 + 0x1c);
    uVar3 = *(undefined4 *)(iVar1 + 0x18);
    FUN_00451040(uVar3,uVar4);
    FUN_00451dc0(uVar3,uVar4);
    FUN_00430850();
    uVar4 = *(undefined4 *)(iVar1 + 0x24);
    uVar3 = *(undefined4 *)(iVar1 + 0x20);
    FUN_00451040(uVar3,uVar4);
    FUN_00451dc0(uVar3,uVar4);
    FUN_00430850();
    FUN_00448ad0();
    iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
    FUN_00486110(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x18),*(undefined4 *)(iVar1 + 0x1c));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x20),*(undefined4 *)(iVar1 + 0x24));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x28),*(undefined4 *)(iVar1 + 0x2c));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x30),*(undefined4 *)(iVar1 + 0x34));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x38),*(undefined4 *)(iVar1 + 0x3c));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x40),*(undefined4 *)(iVar1 + 0x44));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x4c));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x50),*(undefined4 *)(iVar1 + 0x54));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x58),*(undefined4 *)(iVar1 + 0x5c));
    FUN_00430850();
    uVar4 = *(undefined4 *)(iVar1 + 100);
    uVar3 = *(undefined4 *)(iVar1 + 0x60);
    FUN_00451040(uVar3,uVar4);
    FUN_00451dc0(uVar3,uVar4);
    FUN_00430850();
    uVar4 = *(undefined4 *)(iVar1 + 0x6c);
    uVar3 = *(undefined4 *)(iVar1 + 0x68);
    FUN_00451040(uVar3,uVar4);
    FUN_00451dc0(uVar3,uVar4);
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x70),*(undefined4 *)(iVar1 + 0x74));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x78),*(undefined4 *)(iVar1 + 0x7c));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x80),*(undefined4 *)(iVar1 + 0x84));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x88),*(undefined4 *)(iVar1 + 0x8c));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x90),*(undefined4 *)(iVar1 + 0x94));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0x98),*(undefined4 *)(iVar1 + 0x9c));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0xa0),*(undefined4 *)(iVar1 + 0xa4));
    FUN_00430850();
    FUN_00486110(*(undefined4 *)(iVar1 + 0xa8),*(undefined4 *)(iVar1 + 0xac));
    FUN_00430850();
    uVar4 = *(undefined4 *)(iVar1 + 0xb4);
    uVar3 = *(undefined4 *)(iVar1 + 0xb0);
    FUN_00451040(uVar3,uVar4);
    FUN_00451dc0(uVar3,uVar4);
    FUN_00430850();
    uVar4 = *(undefined4 *)(iVar1 + 0xbc);
    uVar3 = *(undefined4 *)(iVar1 + 0xb8);
    FUN_00451040(uVar3,uVar4);
    FUN_00451dc0(uVar3,uVar4);
    FUN_00430850();
    FUN_00430850();
    (**(code **)(**(int **)(in_EAX + 0x574) + 0x21c))();
    (**(code **)(**(int **)(in_EAX + 0x578) + 0x21c))();
    (**(code **)(**(int **)(in_EAX + 0x598) + 0x21c))();
    (**(code **)(**(int **)(in_EAX + 0x57c) + 0x21c))();
    (**(code **)(**(int **)(in_EAX + 0x580) + 0x21c))();
    (**(code **)(**(int **)(in_EAX + 0x584) + 0x21c))();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004488e0 lblVelocityClick

void lblVelocityClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
    FUN_004516e0();
    FUN_00403e80();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448970 lblTempClick

void lblTempClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004489e0 lblAirPressureClick

void lblAirPressureClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448a50 lblAirSpeedClick

void lblAirSpeedClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448ac0 edAirPressureChange

void edAirPressureChange(void)

{
  FUN_00448ad0();
  return;
}


//==== 00448ad0 FUN_00448ad0

void FUN_00448ad0(void)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  float10 fVar4;
  double dVar5;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      FUN_00451040();
      FUN_0042d6a0();
      fVar3 = (float10)FUN_00451b70();
      FUN_00451040();
      FUN_0042d6a0();
      fVar4 = (float10)FUN_00451b70();
      dVar5 = (double)fVar4;
      FUN_00451040();
      FUN_0042d6a0();
      fVar4 = (float10)FUN_00451b70();
      fVar3 = (float10)FUN_00452ae0((double)fVar3,dVar5,(double)fVar4);
      fVar3 = (float10)FUN_00452b30((double)fVar3,dVar5);
      dVar5 = (double)fVar3;
      FUN_00451040(dVar5);
      FUN_00451dc0(dVar5);
      FUN_00430850();
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      FUN_0040db40();
      iVar2 = FUN_0040f650();
      if (iVar2 == 0) {
        FUN_00430850();
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448cb0 edHumidyChange

void edHumidyChange(void)

{
  int iVar1;
  float10 fVar2;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00451040();
    FUN_0042d6a0();
    fVar2 = (float10)FUN_00451b70();
    if ((0.0 <= (double)fVar2) && ((double)fVar2 <= 1.0)) {
      FUN_00448ad0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448d50 edTemperatureChange

void edTemperatureChange(void)

{
  FUN_00448ad0();
  return;
}


//==== 00448d60 edHumidyExit

void edHumidyExit(void)

{
  int in_EAX;
  int iVar1;
  float10 fVar2;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00451040();
    FUN_0042d6a0();
    fVar2 = (float10)FUN_00451b70();
    if (((double)fVar2 < 0.0) || (1.0 < (double)fVar2)) {
      FUN_00526af0();
      (**(code **)(**(int **)(in_EAX + 0x5c4) + 0x438))();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448e20 edTemperatureExit

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void edTemperatureExit(void)

{
  int in_EAX;
  int iVar1;
  float10 fVar2;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00451040();
    FUN_0042d6a0();
    fVar2 = (float10)FUN_00451b70();
    if (((double)fVar2 < _DAT_005bb928/*dbl 174.0*/) || (_DAT_005bb930/*dbl 373.0*/ < (double)fVar2)) {
      FUN_00526af0();
      (**(code **)(**(int **)(in_EAX + 0x5c0) + 0x438))();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448ee0 lblHumidyClick

void lblHumidyClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00448f50 FormKeyDown

void __fastcall FormKeyDown(short *param_1)

{
  if (*param_1 == 0x1b) {
    FUN_0043d940();
  }
  return;
}


//==== 00448f70 lblExcursionScaleClick

void lblExcursionScaleClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    *(int *)(DAT_00641ca0 + 0x2c) = *(int *)(DAT_00641ca0 + 0x2c) + 1;
    if (2 < *(int *)(DAT_00641ca0 + 0x2c)) {
      *(undefined4 *)(DAT_00641ca0 + 0x2c) = 0;
    }
    FUN_004098a0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00449010 lblVelocityScaleClick

void lblVelocityScaleClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    *(int *)(DAT_00641ca0 + 0x30) = *(int *)(DAT_00641ca0 + 0x30) + 1;
    if (2 < *(int *)(DAT_00641ca0 + 0x30)) {
      *(undefined4 *)(DAT_00641ca0 + 0x30) = 0;
    }
    FUN_004098a0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00449110 btnCloseClick

void btnCloseClick(void)

{
  FUN_0043d940();
  return;
}


//==== 00449120 FormCreate

void FormCreate(void)

{
  FUN_004711c0();
  return;
}


//==== 00449130 FormShow

void FormShow(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    FUN_00403e80();
    FUN_00409150(0);
    FUN_00430850();
    FUN_00403e80();
    FUN_00409150(0);
    FUN_00430850();
    FUN_00403e80();
    FUN_00409150(0);
    FUN_00430850();
    (**(code **)(**(int **)(*(int *)(in_EAX + 0x478) + 0x3a0) + 0xb8))();
    FUN_00403e80();
    FUN_00409150(0xffff);
    cVar1 = FUN_004824c0();
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x478) + 0x3a0) + 0xa4))();
    }
    else {
      FUN_00403e80();
      FUN_00409150(0);
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x478) + 0x3a0) + 0xd8))();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004492e0 FormClose

void __fastcall FormClose(undefined4 *param_1)

{
  *param_1 = 2;
  DAT_00641600 = 0;
  return;
}


//==== 00449300 FormKeyDown

void __fastcall FormKeyDown(short *param_1)

{
  if (*param_1 == 0x1b) {
    FUN_0043d940();
  }
  return;
}


//==== 00449320 lblProgramClick

void lblProgramClick(void)

{
  FUN_0044e710();
  return;
}


//==== 00449330 TBXButton1Click

void TBXButton1Click(void)

{
  FUN_0043d940();
  return;
}


//==== 00449340 TBXButton2Click

void TBXButton2Click(void)

{
  FUN_0044e710();
  return;
}


//==== 00449530 FUN_00449530

void __fastcall FUN_00449530(undefined4 param_1,undefined4 *param_2)

{
  if (DAT_00641610 == 0) {
    FUN_00445450();
  }
  else {
    FUN_004284f0(param_2,*param_2,param_2[1]);
  }
  FUN_004496c0();
  return;
}


//==== 00449590 DrawUnitLabels

void DrawUnitLabels(void)

{
  FUN_00469ed0();
  return;
}


//==== 004495a0 FormShow

void FormShow(void)

{
  ClearFields();
  FUN_0046a220();
  DrawUnitLabels();
  return;
}


//==== 004495c0 FUN_004495c0

void FUN_004495c0(void)

{
  int in_EAX;
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_0046a220();
    (**(code **)(**(int **)(in_EAX + 0x718) + 0x4a4))();
    FUN_00430850();
    FUN_00430850();
    FUN_00430850();
    FUN_00430850();
    FUN_00430850();
    FUN_00487e30(*(undefined4 *)(*(int *)(in_EAX + 0x750) + 0x38),
                 *(undefined4 *)(*(int *)(in_EAX + 0x750) + 0x3c));
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004496c0 FUN_004496c0

void __fastcall FUN_004496c0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int in_EAX;
  
  uVar1 = param_1[1];
  *(undefined4 *)(in_EAX + 0x758) = *param_1;
  *(undefined4 *)(in_EAX + 0x75c) = uVar1;
  if (param_2 == 0) {
    (**(code **)(**(int **)(in_EAX + 0x740) + 0x220))();
  }
  else {
    (**(code **)(**(int **)(in_EAX + 0x74c) + 0x70))();
    (**(code **)(**(int **)(in_EAX + 0x750) + 0x70))();
    *(int *)(in_EAX + 0x754) = param_2;
    (**(code **)(**(int **)(in_EAX + 0x740) + 0x220))();
  }
  FUN_004495c0();
  return;
}


//==== 00449760 btnCloseClick

void btnCloseClick(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x758) != 0) {
    (**(code **)(in_EAX + 0x758))();
  }
  FUN_0043d940();
  return;
}


//==== 00449790 FormClose

void __fastcall FormClose(undefined4 *param_1)

{
  *param_1 = 2;
  DAT_00641610 = 0;
  return;
}


//==== 004497b0 ClearFields

void ClearFields(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    iVar3 = FUN_004788b0();
    if (-1 < iVar3 + -1) {
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        FUN_00478890();
        cVar1 = FUN_0040ce00();
        if (cVar1 == '\0') {
          cVar1 = FUN_0040ce00();
          if (cVar1 != '\0') {
            FUN_0040ce20();
            FUN_00430850();
          }
        }
        else {
          FUN_0040ce20();
          FUN_00430850();
        }
      } while (iVar4 < iVar3 + -1);
    }
    FUN_00461140();
    fVar5 = (float10)FUN_00487db0();
    *(double *)(*(int *)(in_EAX + 0x750) + 0x38) = (double)fVar5;
    fVar5 = (float10)FUN_00487db0();
    *(double *)(*(int *)(in_EAX + 0x750) + 0x40) = (double)fVar5;
    FUN_00409050();
    fVar5 = (float10)FUN_00487db0();
    FUN_00487e30((double)fVar5);
    FUN_00430850();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00449900 FUN_00449900

void FUN_00449900(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00469f80();
    FUN_0042d6a0();
    FUN_00409050();
    FUN_0042d6a0();
    FUN_00409050();
    FUN_0042d6a0();
    FUN_00409050();
    FUN_0042d6a0();
    FUN_00409050();
    FUN_0042d6a0();
    FUN_00409050();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004499f0 btnSaveClick

void btnSaveClick(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    if (*(int *)(in_EAX + 0x754) == 0) {
      FUN_00403e80();
      uVar4 = 0;
      FUN_0042d6a0(0);
      FUN_0042d6a0();
      FUN_004093c0(uVar4);
      FUN_004507a0();
      (**(code **)(**(int **)(in_EAX + 0x58c) + 0x114))();
      cVar1 = (**(code **)(**(int **)(in_EAX + 0x58c) + 0xfc))();
      if (cVar1 == '\0') goto LAB_00449bfa;
      FUN_00449900();
      (*(code *)PTR_TIniFile_v3_006344e8)(0);
      FUN_0040db40();
      iVar3 = FUN_0040f650();
      if (iVar3 == 0) {
        FUN_00453920();
        (**(code **)(**(int **)(in_EAX + 0x74c) + 0x70))();
        FUN_004613e0();
      }
      FUN_0040ddc0();
      FUN_0040d020();
      if (iVar3 != 0) {
        FUN_0040def0();
      }
      if (DAT_00641cd0 != 0) {
        FUN_00452540();
      }
    }
    else {
      FUN_00449900();
      (**(code **)(**(int **)(in_EAX + 0x754) + 0x70))();
    }
    if (*(int *)(in_EAX + 0x758) != 0) {
      (**(code **)(in_EAX + 0x758))();
    }
    FUN_0043d940();
  }
LAB_00449bfa:
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00449c30 FormCreate

void FormCreate(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  *(undefined1 *)(in_EAX + 0x744) = 1;
  FUN_0053da90();
  FUN_00409050();
  FUN_00409050();
  uVar1 = FUN_00461310();
  *(undefined4 *)(in_EAX + 0x74c) = uVar1;
  uVar1 = FUN_00461310();
  *(undefined4 *)(in_EAX + 0x750) = uVar1;
  uVar1 = FUN_00469db0();
  *(undefined4 *)(in_EAX + 0x748) = uVar1;
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1da,0);
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1d8,0);
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1d9,0);
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1cd,*(undefined4 *)(in_EAX + 0x4d4));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1df,*(undefined4 *)(in_EAX + 0x4f4));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1d0,*(undefined4 *)(in_EAX + 0x4d8));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1d1,*(undefined4 *)(in_EAX + 0x4e0));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1d2,*(undefined4 *)(in_EAX + 0x580));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1d3,*(undefined4 *)(in_EAX + 0x584));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1ce,*(undefined4 *)(in_EAX + 0x4ec));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1e0,*(undefined4 *)(in_EAX + 0x5f8));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1d4,*(undefined4 *)(in_EAX + 0x588));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1cf,*(undefined4 *)(in_EAX + 0x4f0));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1d5,*(undefined4 *)(in_EAX + 0x4dc));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1dd,*(undefined4 *)(in_EAX + 0x4e8));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1cc,*(undefined4 *)(in_EAX + 0x4fc));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1e2,*(undefined4 *)(in_EAX + 0x574));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1ed,*(undefined4 *)(in_EAX + 0x5e4));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1db,*(undefined4 *)(in_EAX + 0x50c));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1d7,*(undefined4 *)(in_EAX + 0x508));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1dc,*(undefined4 *)(in_EAX + 0x504));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1e1,*(undefined4 *)(in_EAX + 0x510));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1de,*(undefined4 *)(in_EAX + 0x514));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1d6,*(undefined4 *)(in_EAX + 0x548));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1e6,*(undefined4 *)(in_EAX + 0x5d4));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1e7,*(undefined4 *)(in_EAX + 0x5b8));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1e4,*(undefined4 *)(in_EAX + 0x568));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1e5,*(undefined4 *)(in_EAX + 0x56c));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1e8,*(undefined4 *)(in_EAX + 0x570));
  FUN_00469d50();
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1e9,*(undefined4 *)(in_EAX + 0x5b4));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1ec,*(undefined4 *)(in_EAX + 0x5fc));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1ee,*(undefined4 *)(in_EAX + 0x5e8));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1ef,*(undefined4 *)(in_EAX + 0x5bc));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1f0,*(undefined4 *)(in_EAX + 0x5d8));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1f1,*(undefined4 *)(in_EAX + 0x614));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1ea,*(undefined4 *)(in_EAX + 0x604));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1eb,*(undefined4 *)(in_EAX + 0x60c));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1fb,*(undefined4 *)(in_EAX + 0x5c0));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1fc,*(undefined4 *)(in_EAX + 0x5c8));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1f2,*(undefined4 *)(in_EAX + 0x61c));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 499,*(undefined4 *)(in_EAX + 0x620));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 500,*(undefined4 *)(in_EAX + 0x624));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1f5,*(undefined4 *)(in_EAX + 0x628));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1f6,*(undefined4 *)(in_EAX + 0x62c));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1f7,*(undefined4 *)(in_EAX + 0x630));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1f8,*(undefined4 *)(in_EAX + 0x638));
  FUN_00469ce0(*(int *)(in_EAX + 0x750) + 0x1f9,*(undefined4 *)(in_EAX + 0x63c));
  (**(code **)(**(int **)(in_EAX + 0x718) + 0x4a4))();
  (**(code **)(**(int **)(in_EAX + 0x720) + 0x21c))();
  (**(code **)(**(int **)(in_EAX + 0x728) + 0x21c))();
  (**(code **)(**(int **)(in_EAX + 0x730) + 0x21c))();
  return;
}


//==== 0044a550 FormDestroy

void FormDestroy(void)

{
  FUN_0040d020();
  FUN_0040d020();
  FUN_0040d020();
  return;
}


//==== 0044a580 DoCalculateUnknowns

void DoCalculateUnknowns(void)

{
  FUN_0044a600();
  return;
}


//==== 0044a590 edConModeChange

void edConModeChange(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(in_EAX + 0x718) + 0x490))();
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      FUN_00461240();
    }
    else if (iVar1 == 1) {
      FUN_00461240();
    }
    else if (iVar1 == 2) {
      FUN_00461240();
    }
  }
  FUN_0046a220();
  return;
}


//==== 0044a600 FUN_0044a600

void FUN_0044a600(void)

{
  int in_EAX;
  
  if (*(char *)(in_EAX + 0x744) != '\0') {
    FUN_00449900();
    FUN_0045ea10();
    FUN_0045d5c0();
    FUN_004495c0();
  }
  return;
}


//==== 0044a630 btnClearClick

void btnClearClick(void)

{
  int iVar1;
  
  iVar1 = FUN_005268c0(0);
  if (iVar1 == 6) {
    ClearFields();
    FUN_0046a220();
    DrawUnitLabels();
  }
  return;
}


//==== 0044a670 chkAutoCalcClick

void chkAutoCalcClick(void)

{
  char cVar1;
  int in_EAX;
  
  cVar1 = (**(code **)(**(int **)(in_EAX + 0x71c) + 0x45c))();
  *(char *)(in_EAX + 0x744) = cVar1;
  if (cVar1 != '\0') {
    FUN_0044a600();
  }
  return;
}


//==== 0044a6a0 btnLoadClick

void btnLoadClick(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  
  cVar1 = (**(code **)(**(int **)(in_EAX + 0x590) + 0xfc))();
  if (cVar1 != '\0') {
    (*(code *)PTR_TIniFile_v3_006344e8)(0);
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      FUN_004541f0();
    }
    FUN_0040ddc0();
    FUN_0040d020();
    if (iVar2 != 0) {
      FUN_0040def0();
    }
    (**(code **)(**(int **)(in_EAX + 0x750) + 0x70))();
    FUN_004495c0();
  }
  return;
}


//==== 0044a760 lblVasClick

void lblVasClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044a7d0 lblFsClick

void lblFsClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044a840 lblXmaxClick

void lblXmaxClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044a8b0 lblReClick

void lblReClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044a920 lblLeClick

void lblLeClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044a990 lblZClick

void lblZClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044aa00 lblDiaClick

void lblDiaClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044aa70 lblSPLClick

void lblSPLClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044aae0 lblPeClick

void lblPeClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ab50 lblSdClick

void lblSdClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044abc0 lblMmsClick

void lblMmsClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ac30 lblCmsClick

void lblCmsClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044aca0 lblRmsClick

void lblRmsClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ad10 lblDdClick

void lblDdClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ad80 lblVdClick

void lblVdClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044adf0 lblXlimClick

void lblXlimClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ae60 lblUSPLClick

void lblUSPLClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044aed0 lblSPLmaxLFClick

void lblSPLmaxLFClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044af40 lblSPLmaxClick

void lblSPLmaxClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044afb0 lblHcClick

void lblHcClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b020 lblHgClick

void lblHgClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b090 lblNoClick

void lblNoClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b100 lblBlClick

void lblBlClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b170 lblEBPClick

void lblEBPClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b1e0 lblCtClick

void lblCtClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b250 lblRtClick

void lblRtClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b2c0 lblMcostClick

void lblMcostClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b330 lblRmeClick

void lblRmeClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b3a0 lblMpowClick

void lblMpowClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b410 lblGammaClick

void lblGammaClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b480 lblKLeClick

void lblKLeClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b4f0 lblfLeClick

void lblfLeClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b560 lblCClick

void lblCClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b5d0 lblRooClick

void lblRooClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b640 lblGlossClick

void lblGlossClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b6b0 lblThickClick

void lblThickClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b720 lblDepthClick

void lblDepthClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b790 lblMagDepthClick

void lblMagDepthClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b800 lblMagnetClick

void lblMagnetClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b870 lblBasketClick

void lblBasketClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b8e0 lblOuterClick

void lblOuterClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b950 lblVcdClick

void lblVcdClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044b9c0 lblDVolClick

void lblDVolClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ba30 lblAlfaVCClick

void lblAlfaVCClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044bc90 FUN_0044bc90

undefined4 FUN_0044bc90(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (*(int *)(&DAT_00641620 + in_EAX * 4) == 0) {
    if (DAT_0059b6b0 == 0) {
      FUN_0048b0c0();
      FUN_0040dcd0();
    }
    uVar1 = FUN_0044d9a0();
    *(undefined4 *)(&DAT_00641620 + in_EAX * 4) = uVar1;
  }
  return *(undefined4 *)(&DAT_00641620 + in_EAX * 4);
}


//==== 0044bd00 FUN_0044bd00

byte FUN_0044bd00(void)

{
  short sVar1;
  uint in_EAX;
  byte bVar2;
  
  sVar1 = FUN_0044c6b0();
  bVar2 = sVar1 < 0;
  sVar1 = FUN_0044c6b0();
  if (sVar1 < 0) {
    bVar2 = bVar2 | 4;
  }
  sVar1 = FUN_0044c6b0();
  if (sVar1 < 0) {
    bVar2 = bVar2 | 0x80;
  }
  if ((in_EAX & 0x20000000) != 0) {
    bVar2 = bVar2 | 2;
  }
  return bVar2;
}


//==== 0044bd70 FUN_0044bd70

undefined4 __thiscall
FUN_0044bd70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0xdc))(param_2,param_3,param_4,param_5,param_1);
  return uVar1;
}


//==== 0044bdc0 FUN_0044bdc0

undefined4 __thiscall
FUN_0044bdc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0xe0))(param_2,param_3,param_4,param_5,param_1);
  return uVar1;
}


//==== 0044be50 FUN_0044be50

undefined4 FUN_0044be50(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0xf4))();
  return uVar1;
}


//==== 0044be90 FUN_0044be90

undefined4 __thiscall FUN_0044be90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0xfc))(param_2,param_3,param_1);
  return uVar1;
}


//==== 0044bed0 FUN_0044bed0

undefined4 __thiscall
FUN_0044bed0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x114))(param_2,param_3,param_4,param_1);
  return uVar1;
}


//==== 0044bf20 FUN_0044bf20

undefined4 FUN_0044bf20(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x100))();
  return uVar1;
}


//==== 0044bf50 FUN_0044bf50

undefined4 FUN_0044bf50(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x10c))();
  return uVar1;
}


//==== 0044bf80 FUN_0044bf80

undefined4 FUN_0044bf80(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x120))();
  return uVar1;
}


//==== 0044bfc0 FUN_0044bfc0

undefined4 FUN_0044bfc0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x100))(3,0);
  return uVar1;
}


//==== 0044c000 FUN_0044c000

undefined4 FUN_0044c000(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x130))();
  return uVar1;
}


//==== 0044c030 FUN_0044c030

undefined4 __thiscall FUN_0044c030(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x138))(param_2,param_1);
  return uVar1;
}


//==== 0044c070 FUN_0044c070

void FUN_0044c070(void)

{
  (**(code **)(*DAT_0059b6b0 + 0x140))();
  return;
}


//==== 0044c0a0 FUN_0044c0a0

undefined4 FUN_0044c0a0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x144))();
  return uVar1;
}


//==== 0044c0d0 FUN_0044c0d0

undefined4 FUN_0044c0d0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x148))();
  return uVar1;
}


//==== 0044c100 FUN_0044c100

undefined4 FUN_0044c100(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x150))();
  return uVar1;
}


//==== 0044c130 FUN_0044c130

undefined4 FUN_0044c130(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x154))();
  return uVar1;
}


//==== 0044c160 FUN_0044c160

undefined4 FUN_0044c160(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x160))();
  return uVar1;
}


//==== 0044c1a0 FUN_0044c1a0

undefined4 __thiscall FUN_0044c1a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x164))(param_2,param_1);
  return uVar1;
}


//==== 0044c1e0 FUN_0044c1e0

undefined4 __thiscall FUN_0044c1e0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x168))(param_2,param_3,param_1);
  return uVar1;
}


//==== 0044c220 FUN_0044c220

undefined4 __thiscall FUN_0044c220(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x188))(param_2,param_3,param_1);
  return uVar1;
}


//==== 0044c260 FUN_0044c260

undefined4 FUN_0044c260(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x170))();
  return uVar1;
}


//==== 0044c290 FUN_0044c290

undefined4 FUN_0044c290(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x174))();
  return uVar1;
}


//==== 0044c2d0 FUN_0044c2d0

void FUN_0044c2d0(void)

{
  (**(code **)(*DAT_0059b6b0 + 0x178))();
  return;
}


//==== 0044c300 FUN_0044c300

undefined4 __thiscall FUN_0044c300(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x17c))(param_2,param_1);
  return uVar1;
}


//==== 0044c380 FUN_0044c380

undefined4 __thiscall FUN_0044c380(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x194))(param_2,param_3,param_1);
  return uVar1;
}


//==== 0044c3c0 FUN_0044c3c0

undefined4 __fastcall FUN_0044c3c0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1a0))(param_1);
  return uVar1;
}


//==== 0044c400 FUN_0044c400

undefined4 __thiscall
FUN_0044c400(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1a8))(param_2,param_3,param_4,param_1);
  return uVar1;
}


//==== 0044c450 FUN_0044c450

undefined4 __fastcall FUN_0044c450(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1ac))(param_1);
  return uVar1;
}


//==== 0044c490 FUN_0044c490

undefined4 FUN_0044c490(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1b0))();
  return uVar1;
}


//==== 0044c4c0 FUN_0044c4c0

undefined4 FUN_0044c4c0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1bc))();
  return uVar1;
}


//==== 0044c4f0 FUN_0044c4f0

undefined4 FUN_0044c4f0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1c4))();
  return uVar1;
}


//==== 0044c530 FUN_0044c530

undefined4 FUN_0044c530(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1c8))();
  return uVar1;
}


//==== 0044c560 FUN_0044c560

undefined4 FUN_0044c560(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1d4))();
  return uVar1;
}


//==== 0044c590 FUN_0044c590

undefined4 FUN_0044c590(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1d0))();
  return uVar1;
}


//==== 0044c5c0 FUN_0044c5c0

undefined4 FUN_0044c5c0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1dc))();
  return uVar1;
}


//==== 0044c5f0 FUN_0044c5f0

undefined4 FUN_0044c5f0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1e0))();
  return uVar1;
}


//==== 0044c620 FUN_0044c620

undefined4 FUN_0044c620(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1e8))();
  return uVar1;
}


//==== 0044c650 FUN_0044c650

undefined4 FUN_0044c650(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1ec))();
  return uVar1;
}


//==== 0044c680 FUN_0044c680

undefined4 FUN_0044c680(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 500))();
  return uVar1;
}


//==== 0044c6b0 FUN_0044c6b0

undefined4 FUN_0044c6b0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x1fc))();
  return uVar1;
}


//==== 0044c6e0 FUN_0044c6e0

undefined4 FUN_0044c6e0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x204))();
  return uVar1;
}


//==== 0044c710 FUN_0044c710

undefined4 __fastcall FUN_0044c710(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x208))(param_1);
  return uVar1;
}


//==== 0044c750 FUN_0044c750

undefined4 FUN_0044c750(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x210))();
  return uVar1;
}


//==== 0044c780 FUN_0044c780

undefined4 FUN_0044c780(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x214))();
  return uVar1;
}


//==== 0044c7b0 FUN_0044c7b0

undefined4 __fastcall FUN_0044c7b0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x220))(param_1);
  return uVar1;
}


//==== 0044c7f0 FUN_0044c7f0

undefined4 FUN_0044c7f0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x224))();
  return uVar1;
}


//==== 0044c820 FUN_0044c820

undefined4 FUN_0044c820(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x228))();
  return uVar1;
}


//==== 0044c850 FUN_0044c850

undefined4 FUN_0044c850(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x22c))();
  return uVar1;
}


//==== 0044c880 FUN_0044c880

undefined4 FUN_0044c880(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x234))();
  return uVar1;
}


//==== 0044c8b0 FUN_0044c8b0

undefined4 __thiscall FUN_0044c8b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x240))(param_2,param_1);
  return uVar1;
}


//==== 0044c8f0 FUN_0044c8f0

undefined4 __thiscall FUN_0044c8f0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x244))(param_2,param_1);
  return uVar1;
}


//==== 0044c930 FUN_0044c930

undefined4 FUN_0044c930(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x248))();
  return uVar1;
}


//==== 0044c970 FUN_0044c970

undefined4 FUN_0044c970(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 600))();
  return uVar1;
}


//==== 0044c9a0 FUN_0044c9a0

undefined4 FUN_0044c9a0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x25c))();
  return uVar1;
}


//==== 0044c9e0 FUN_0044c9e0

undefined4 __fastcall FUN_0044c9e0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x260))(param_1);
  return uVar1;
}


//==== 0044ca20 FUN_0044ca20

undefined4 __thiscall FUN_0044ca20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x278))(param_2,param_3,param_1);
  return uVar1;
}


//==== 0044ca60 FUN_0044ca60

undefined4 __fastcall FUN_0044ca60(undefined1 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x27c))(param_1);
  return uVar1;
}


//==== 0044caa0 FUN_0044caa0

undefined4 FUN_0044caa0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x288))();
  return uVar1;
}


//==== 0044cad0 FUN_0044cad0

undefined4 FUN_0044cad0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x28c))();
  return uVar1;
}


//==== 0044cb00 FUN_0044cb00

undefined4 FUN_0044cb00(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x290))();
  return uVar1;
}


//==== 0044cb30 FUN_0044cb30

undefined4 FUN_0044cb30(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x294))();
  return uVar1;
}


//==== 0044cb60 FUN_0044cb60

undefined4 FUN_0044cb60(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x298))();
  return uVar1;
}


//==== 0044cb90 FUN_0044cb90

void FUN_0044cb90(void)

{
  (**(code **)(*DAT_0059b6b0 + 0x274))();
  return;
}


//==== 0044cbc0 FUN_0044cbc0

void FUN_0044cbc0(void)

{
  (**(code **)(*DAT_0059b6b0 + 0x29c))();
  return;
}


//==== 0044cbf0 FUN_0044cbf0

undefined4 __fastcall FUN_0044cbf0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2a0))(param_1);
  return uVar1;
}


//==== 0044cc30 FUN_0044cc30

undefined4 __fastcall FUN_0044cc30(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2b0))(param_1);
  return uVar1;
}


//==== 0044cc70 FUN_0044cc70

undefined4 __thiscall
FUN_0044cc70(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2b8))
                    (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1);
  return uVar1;
}


//==== 0044ccc0 FUN_0044ccc0

undefined4 __thiscall FUN_0044ccc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2cc))(param_2,param_1);
  return uVar1;
}


//==== 0044cd00 FUN_0044cd00

undefined4 __thiscall
FUN_0044cd00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2dc))
                    (param_2,param_3,param_4,param_5,param_6,param_7,param_1);
  return uVar1;
}


//==== 0044cd50 FUN_0044cd50

undefined4 __thiscall FUN_0044cd50(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2e0))(param_2,param_3,param_1);
  return uVar1;
}


//==== 0044cda0 FUN_0044cda0

undefined4 __thiscall FUN_0044cda0(undefined4 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2e4))(param_2,param_1);
  return uVar1;
}


//==== 0044cde0 FUN_0044cde0

undefined4 __fastcall FUN_0044cde0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2e8))(param_1);
  return uVar1;
}


//==== 0044ce20 FUN_0044ce20

undefined4 __thiscall FUN_0044ce20(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2ec))(param_2,param_1);
  return uVar1;
}


//==== 0044ce60 FUN_0044ce60

undefined4 FUN_0044ce60(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2f4))();
  return uVar1;
}


//==== 0044ce90 FUN_0044ce90

undefined4 __thiscall FUN_0044ce90(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x2f8))(param_2,param_3,param_1);
  return uVar1;
}


//==== 0044ced0 FUN_0044ced0

undefined4 FUN_0044ced0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x300))();
  return uVar1;
}


//==== 0044cf10 FUN_0044cf10

undefined4 FUN_0044cf10(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x308))();
  return uVar1;
}


//==== 0044cf40 FUN_0044cf40

undefined4 FUN_0044cf40(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x30c))();
  return uVar1;
}


//==== 0044cf70 FUN_0044cf70

undefined4 FUN_0044cf70(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x310))();
  return uVar1;
}


//==== 0044cfa0 FUN_0044cfa0

undefined4 __thiscall
FUN_0044cfa0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x318))(param_2,param_3,param_4,param_5,param_1);
  return uVar1;
}


//==== 0044cff0 FUN_0044cff0

undefined4 FUN_0044cff0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x314))();
  return uVar1;
}


//==== 0044d020 FUN_0044d020

undefined4 FUN_0044d020(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x31c))();
  return uVar1;
}


//==== 0044d050 FUN_0044d050

undefined4 __thiscall
FUN_0044d050(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x324))(param_2,param_3,param_4,param_5,param_6,param_1);
  return uVar1;
}


//==== 0044d0a0 FUN_0044d0a0

undefined4 __thiscall FUN_0044d0a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x334))(param_2,param_1);
  return uVar1;
}


//==== 0044d0e0 FUN_0044d0e0

undefined4 FUN_0044d0e0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x338))();
  return uVar1;
}


//==== 0044d110 FUN_0044d110

undefined4 FUN_0044d110(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x33c))();
  return uVar1;
}


//==== 0044d140 FUN_0044d140

undefined4 FUN_0044d140(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x340))();
  return uVar1;
}


//==== 0044d170 FUN_0044d170

undefined4 FUN_0044d170(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x344))();
  return uVar1;
}


//==== 0044d1a0 FUN_0044d1a0

undefined4 FUN_0044d1a0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x364))();
  return uVar1;
}


//==== 0044d1d0 FUN_0044d1d0

undefined4 FUN_0044d1d0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x368))();
  return uVar1;
}


//==== 0044d200 FUN_0044d200

undefined4 __fastcall FUN_0044d200(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x36c))(param_1);
  return uVar1;
}


//==== 0044d240 FUN_0044d240

undefined4 FUN_0044d240(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x374))();
  return uVar1;
}


//==== 0044d270 FUN_0044d270

undefined4 FUN_0044d270(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x328))();
  return uVar1;
}


//==== 0044d2a0 FUN_0044d2a0

undefined4 FUN_0044d2a0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x32c))();
  return uVar1;
}


//==== 0044d2d0 FUN_0044d2d0

undefined4 __fastcall FUN_0044d2d0(undefined1 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x330))(param_1);
  return uVar1;
}


//==== 0044d310 FUN_0044d310

undefined4 FUN_0044d310(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x358))();
  return uVar1;
}


//==== 0044d340 FUN_0044d340

undefined4 FUN_0044d340(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x35c))();
  return uVar1;
}


//==== 0044d370 FUN_0044d370

undefined4 __fastcall FUN_0044d370(undefined4 *param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_30 [8];
  undefined4 *local_10;
  undefined4 local_c;
  
  puVar3 = local_30;
  local_10 = param_1;
  local_c = param_2;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x378))(param_3,local_30);
  return uVar1;
}


//==== 0044d3d0 FUN_0044d3d0

undefined4 FUN_0044d3d0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x388))();
  return uVar1;
}


//==== 0044d400 FUN_0044d400

undefined4 __fastcall FUN_0044d400(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x38c))(param_1);
  return uVar1;
}


//==== 0044d440 FUN_0044d440

undefined4 __thiscall
FUN_0044d440(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3a0))(param_2,param_3,param_4,param_5,param_1);
  return uVar1;
}


//==== 0044d490 FUN_0044d490

undefined4 __fastcall FUN_0044d490(undefined1 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3a4))(param_1);
  return uVar1;
}


//==== 0044d4d0 FUN_0044d4d0

undefined4 __fastcall FUN_0044d4d0(undefined1 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3ac))(param_1);
  return uVar1;
}


//==== 0044d510 FUN_0044d510

undefined4 FUN_0044d510(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3b0))();
  return uVar1;
}


//==== 0044d540 FUN_0044d540

undefined4 __thiscall
FUN_0044d540(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3b4))
                    (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_1);
  return uVar1;
}


//==== 0044d590 FUN_0044d590

undefined4 __thiscall FUN_0044d590(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3bc))(param_2,param_1);
  return uVar1;
}


//==== 0044d5d0 FUN_0044d5d0

undefined4 FUN_0044d5d0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3c4))();
  return uVar1;
}


//==== 0044d600 FUN_0044d600

undefined4 FUN_0044d600(void)

{
  undefined4 *in_EAX;
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3c8))(*in_EAX,in_EAX[1]);
  return uVar1;
}


//==== 0044d640 FUN_0044d640

undefined4 FUN_0044d640(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0044bf20(0);
  return uVar1;
}


//==== 0044d670 FUN_0044d670

undefined4 __fastcall FUN_0044d670(undefined4 param_1,int *param_2)

{
  int *in_EAX;
  int iVar1;
  undefined1 local_10;
  
  iVar1 = *in_EAX;
  if ((((iVar1 == *param_2) && (iVar1 = in_EAX[2], iVar1 == param_2[2])) &&
      (iVar1 = in_EAX[1], iVar1 == param_2[1])) && (iVar1 = in_EAX[3], iVar1 == param_2[3])) {
    local_10 = 1;
  }
  else {
    local_10 = 0;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),local_10);
}


//==== 0044d6d0 FUN_0044d6d0

undefined4 FUN_0044d6d0(void)

{
  FUN_0044c7b0();
  return 0;
}


//==== 0044d710 FUN_0044d710

undefined4 __fastcall FUN_0044d710(int param_1,int param_2)

{
  int *in_EAX;
  
  if ((param_2 < 0) && ((in_EAX[2] - *in_EAX) + param_2 * 2 < 0)) {
    *in_EAX = (int)(*in_EAX + in_EAX[2] + (*in_EAX + in_EAX[2] >> 0x1f & 1U)) >> 1;
    in_EAX[2] = *in_EAX;
  }
  else {
    *in_EAX = *in_EAX - param_2;
    in_EAX[2] = in_EAX[2] + param_2;
  }
  if ((param_1 < 0) && ((in_EAX[3] - in_EAX[1]) + param_1 * 2 < 0)) {
    in_EAX[1] = (int)(in_EAX[1] + in_EAX[3] + (in_EAX[1] + in_EAX[3] >> 0x1f & 1U)) >> 1;
    in_EAX[3] = in_EAX[1];
  }
  else {
    in_EAX[1] = in_EAX[1] - param_1;
    in_EAX[3] = in_EAX[3] + param_1;
  }
  return 1;
}


//==== 0044d7f0 FUN_0044d7f0

undefined4 FUN_0044d7f0(void)

{
  int *in_EAX;
  int iVar1;
  undefined1 local_c;
  
  iVar1 = in_EAX[2];
  if ((*in_EAX < iVar1) && (iVar1 = in_EAX[3], in_EAX[1] < iVar1)) {
    local_c = 0;
  }
  else {
    local_c = 1;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),local_c);
}


//==== 0044d830 FUN_0044d830

undefined4 __fastcall
FUN_0044d830(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_EAX;
  
  *in_EAX = param_2;
  in_EAX[1] = param_1;
  in_EAX[2] = param_4;
  in_EAX[3] = param_3;
  return 1;
}


//==== 0044d870 FUN_0044d870

void FUN_0044d870(undefined4 param_1)

{
  int *in_EAX;
  
  *in_EAX = (int)(short)param_1;
  in_EAX[1] = (int)param_1._2_2_;
  return;
}


//==== 0044d8a0 FUN_0044d8a0

void FUN_0044d8a0(void)

{
  (**(code **)(*DAT_0059b6b0 + 0x3e4))();
  return;
}


//==== 0044d8d0 FUN_0044d8d0

undefined4 __fastcall FUN_0044d8d0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 1000))(param_1);
  return uVar1;
}


//==== 0044d910 FUN_0044d910

undefined4 __fastcall FUN_0044d910(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3ec))(param_1);
  return uVar1;
}


//==== 0044d950 FUN_0044d950

undefined4 __thiscall FUN_0044d950(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3f0))(param_2,param_1);
  return uVar1;
}


//==== 0044d9a0 FUN_0044d9a0

undefined4 FUN_0044d9a0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x3f4))();
  return uVar1;
}


//==== 0044d9d0 FUN_0044d9d0

undefined4 FUN_0044d9d0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x404))();
  return uVar1;
}


//==== 0044da10 FUN_0044da10

void FUN_0044da10(void)

{
  (**(code **)(*DAT_0059b6b0 + 0x414))();
  return;
}


//==== 0044da40 FUN_0044da40

undefined4 __thiscall
FUN_0044da40(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x420))(param_2,param_3,param_4,param_5,param_6,param_1);
  return uVar1;
}


//==== 0044da90 FUN_0044da90

undefined4 __thiscall FUN_0044da90(undefined4 param_1,undefined1 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x49c))(param_2,param_1);
  return uVar1;
}


//==== 0044dad0 FUN_0044dad0

undefined4 FUN_0044dad0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4a0))();
  return uVar1;
}


//==== 0044db10 FUN_0044db10

undefined4 FUN_0044db10(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4a4))();
  return uVar1;
}


//==== 0044db50 FUN_0044db50

undefined4 __thiscall FUN_0044db50(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4a8))(param_2,param_1);
  return uVar1;
}


//==== 0044db90 FUN_0044db90

undefined4 __fastcall FUN_0044db90(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4ac))(param_1);
  return uVar1;
}


//==== 0044dbd0 FUN_0044dbd0

undefined4 FUN_0044dbd0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4b0))();
  return uVar1;
}


//==== 0044dc10 FUN_0044dc10

undefined4 __thiscall FUN_0044dc10(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x42c))(param_2,param_1);
  return uVar1;
}


//==== 0044dc50 FUN_0044dc50

undefined4 FUN_0044dc50(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x440))();
  return uVar1;
}


//==== 0044dc90 FUN_0044dc90

undefined4 FUN_0044dc90(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x454))();
  return uVar1;
}


//==== 0044dcd0 FUN_0044dcd0

undefined4 FUN_0044dcd0(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x464))();
  return uVar1;
}


//==== 0044dd00 FUN_0044dd00

undefined4 FUN_0044dd00(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x468))();
  return uVar1;
}


//==== 0044dd30 FUN_0044dd30

undefined4 __fastcall FUN_0044dd30(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x46c))(param_1);
  return uVar1;
}


//==== 0044dd70 FUN_0044dd70

undefined4 FUN_0044dd70(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x480))();
  return uVar1;
}


//==== 0044dda0 FUN_0044dda0

undefined4 __fastcall FUN_0044dda0(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x484))(param_1);
  return uVar1;
}


//==== 0044dde0 FUN_0044dde0

undefined4 __fastcall
FUN_0044dde0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x488))(param_3,param_4,param_5,param_1,param_2);
  return uVar1;
}


//==== 0044de30 FUN_0044de30

undefined4 __thiscall
FUN_0044de30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x488))(param_2,param_3,param_4,param_5,param_1);
  return uVar1;
}


//==== 0044de80 FUN_0044de80

undefined4 __thiscall
FUN_0044de80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x494))
                    (param_2,param_3,param_4,param_5,param_6,param_7,param_1);
  return uVar1;
}


//==== 0044ded0 FUN_0044ded0

undefined4 __thiscall
FUN_0044ded0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x490))
                    (param_2,param_3,param_4,param_5,param_6,param_7,param_1);
  return uVar1;
}


//==== 0044df20 FUN_0044df20

undefined4 __thiscall
FUN_0044df20(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x498))(param_2,param_3,param_4,param_5,param_1);
  return uVar1;
}


//==== 0044df70 FUN_0044df70

undefined4 FUN_0044df70(void)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4b4))();
  return uVar1;
}


//==== 0044dfa0 FUN_0044dfa0

undefined4 __thiscall FUN_0044dfa0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4d4))(param_2,param_1);
  return uVar1;
}


//==== 0044e010 FUN_0044e010

undefined4 __thiscall
FUN_0044e010(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*DAT_0059b6b0 + 0x4e4))
                    (param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                     param_11,param_12,param_1);
  return uVar1;
}


//==== 0044e070 FUN_0044e070

void FUN_0044e070(void)

{
  FUN_0044e0a0(0xffffffff,0,0);
  return;
}


//==== 0044e0a0 FUN_0044e0a0

/* WARNING: Unable to track spacebase fully for stack */

undefined4 __thiscall
FUN_0044e0a0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined1 auStack_9c [128];
  
  iVar3 = param_4 + 1;
  for (uVar4 = iVar3 * 4; 0xfff < uVar4; uVar4 = uVar4 - 0x1000) {
  }
  puVar2 = (undefined4 *)((uint)(auStack_9c + (0x80 - uVar4)) & 0xfffffff4);
  puVar5 = puVar2;
  for (; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *param_1;
    param_1 = param_1 + 1;
    puVar5 = puVar5 + 1;
  }
  puVar2[-1] = param_4 + 1;
  puVar2[-2] = param_3;
  puVar2[-3] = param_2;
  puVar2[-4] = 0x44e100;
  uVar1 = FUN_0044dde0();
  return uVar1;
}


//==== 0044e110 FUN_0044e110

undefined1 __fastcall FUN_0044e110(undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int *in_EAX;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined *puVar7;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 *local_3c;
  undefined1 local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  *in_EAX = 0;
  *param_2 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_c = param_2;
  local_8 = in_EAX;
  FUN_0040db40();
  iVar3 = FUN_0040f650();
  if (iVar3 == 0) {
    puVar7 = &DAT_005d3e94;
    uVar6 = 1;
    puVar5 = &local_40;
    local_3c = (undefined1 *)((int)register0x00000010 + -4);
    FUN_004c2520(puVar5,1,&DAT_005d3e94);
    FUN_00403e80();
    uVar4 = 0;
    FUN_00403e80(0);
    FUN_00409050();
    FUN_00409150(uVar4);
    FUN_004d4a50(puVar5,uVar6,puVar7);
    FUN_00409050();
    FUN_00409050();
    if (*local_8 == 0) {
      FUN_00409050();
      piVar1 = local_8;
      puVar7 = &DAT_005d3e94;
      uVar6 = 1;
      puVar5 = &local_4c;
      local_3c = (undefined1 *)((int)register0x00000010 + -4);
      FUN_004c2520(puVar5,1,&DAT_005d3e94);
      FUN_00403e80();
      uVar4 = 0;
      FUN_00403e80(0);
      FUN_00409050();
      FUN_00409150(uVar4);
      FUN_004d4a50(puVar5,uVar6,puVar7);
      FUN_00409050();
      piVar2 = local_8;
      if (*piVar1 == 0) {
        puVar7 = &DAT_005d3e94;
        uVar6 = 1;
        puVar5 = &local_4c;
        local_3c = (undefined1 *)((int)register0x00000010 + -4);
        FUN_004c2520(puVar5,1,&DAT_005d3e94);
        FUN_00403e80();
        uVar4 = 0;
        FUN_00403e80(0);
        FUN_00409050();
        FUN_00409150(uVar4);
        FUN_004d4a50(puVar5,uVar6,puVar7);
        FUN_00409050();
        piVar1 = local_8;
        if (*piVar2 == 0) {
          puVar7 = &DAT_005d3e94;
          uVar6 = 1;
          puVar5 = &local_4c;
          local_3c = (undefined1 *)((int)register0x00000010 + -4);
          FUN_004c2520(puVar5,1,&DAT_005d3e94);
          FUN_00403e80();
          uVar4 = 0;
          FUN_00403e80(0);
          FUN_00409050();
          FUN_00409150(uVar4);
          FUN_004d4a50(puVar5,uVar6,puVar7);
          FUN_00409050();
          piVar2 = local_8;
          if (*piVar1 == 0) {
            puVar7 = &DAT_005d3e94;
            uVar6 = 1;
            puVar5 = &local_4c;
            local_3c = (undefined1 *)((int)register0x00000010 + -4);
            FUN_004c2520(puVar5,1,&DAT_005d3e94);
            FUN_00403e80();
            uVar4 = 0;
            FUN_00403e80(0);
            FUN_00409050();
            FUN_00409150(uVar4);
            FUN_004d4a50(puVar5,uVar6,puVar7);
            FUN_00409050();
            piVar1 = local_8;
            if (*piVar2 == 0) {
              puVar7 = &DAT_005d3e94;
              uVar6 = 1;
              puVar5 = &local_4c;
              local_3c = (undefined1 *)((int)register0x00000010 + -4);
              FUN_004c2520(puVar5,1,&DAT_005d3e94);
              FUN_00403e80();
              uVar4 = 0;
              FUN_00403e80(0);
              FUN_00409050();
              FUN_00409150(uVar4);
              FUN_004d4a50(puVar5,uVar6,puVar7);
              FUN_00409050();
              piVar2 = local_8;
              if (*piVar1 == 0) {
                puVar7 = &DAT_005d3e94;
                uVar6 = 1;
                puVar5 = &local_4c;
                local_3c = (undefined1 *)((int)register0x00000010 + -4);
                FUN_004c2520(puVar5,1,&DAT_005d3e94);
                FUN_00403e80();
                uVar4 = 0;
                FUN_00403e80(0);
                FUN_00409050();
                FUN_00409150(uVar4);
                FUN_004d4a50(puVar5,uVar6,puVar7);
                FUN_00409050();
                piVar1 = local_8;
                if (*piVar2 == 0) {
                  puVar7 = &DAT_005d3e94;
                  uVar6 = 1;
                  puVar5 = &local_4c;
                  local_3c = (undefined1 *)((int)register0x00000010 + -4);
                  FUN_004c2520(puVar5,1,&DAT_005d3e94);
                  FUN_00403e80();
                  uVar4 = 0;
                  FUN_00403e80(0);
                  FUN_00409050();
                  FUN_00409150(uVar4);
                  FUN_004d4a50(puVar5,uVar6,puVar7);
                  FUN_00409050();
                  piVar2 = local_8;
                  if (*piVar1 == 0) {
                    puVar7 = &DAT_005d3e94;
                    uVar6 = 1;
                    puVar5 = &local_4c;
                    local_3c = (undefined1 *)((int)register0x00000010 + -4);
                    FUN_004c2520(puVar5,1,&DAT_005d3e94);
                    FUN_00403e80();
                    uVar4 = 0;
                    FUN_00403e80(0);
                    FUN_00409050();
                    FUN_00409150(uVar4);
                    FUN_004d4a50(puVar5,uVar6,puVar7);
                    FUN_00409050();
                    piVar1 = local_8;
                    if (*piVar2 == 0) {
                      puVar7 = &DAT_005d3e94;
                      uVar6 = 1;
                      puVar5 = &local_4c;
                      local_3c = (undefined1 *)((int)register0x00000010 + -4);
                      FUN_004c2520(puVar5,1,&DAT_005d3e94);
                      FUN_00403e80();
                      uVar4 = 0;
                      FUN_00403e80(0);
                      FUN_00409050();
                      FUN_00409150(uVar4);
                      FUN_004d4a50(puVar5,uVar6,puVar7);
                      FUN_00409050();
                      if (*piVar1 == 0) {
                        puVar7 = &DAT_005d3e94;
                        uVar6 = 1;
                        puVar5 = &local_4c;
                        local_3c = (undefined1 *)((int)register0x00000010 + -4);
                        FUN_004c2520(puVar5,1,&DAT_005d3e94);
                        FUN_00403e80();
                        uVar4 = 0;
                        FUN_00403e80(0);
                        FUN_00409050();
                        FUN_00409150(uVar4);
                        FUN_004d4a50(puVar5,uVar6,puVar7);
                        FUN_00409050();
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    local_10 = *local_8 != 0;
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar3 != 0) {
    FUN_0040def0();
  }
  return local_10;
}


//==== 0044e710 FUN_0044e710

undefined1 FUN_0044e710(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  LPCWSTR lpFile;
  LPCSTR lpFile_00;
  HINSTANCE pHVar3;
  undefined4 local_44 [11];
  char local_18;
  LPCSTR local_14;
  LPCWSTR local_10;
  undefined1 local_c;
  int local_8;
  
  local_8 = in_EAX;
  FUN_00409020();
  local_10 = (LPCWSTR)0x0;
  local_14 = (LPCSTR)0x0;
  local_44[0] = 0;
  FUN_0040db40(0);
  iVar1 = FUN_0040f650();
  if ((iVar1 != 0) || (local_c = 0, local_8 == 0)) goto LAB_0044e86a;
  if (DAT_00641f30 != 2) {
    FUN_0040c7f0();
    FUN_0040b310();
    lpFile_00 = local_14;
    if (local_14 == (LPCSTR)0x0) {
      lpFile_00 = &DAT_006402e0;
    }
    pHVar3 = ShellExecuteA((HWND)0x0,(LPCSTR)0x0,lpFile_00,(LPCSTR)0x0,(LPCSTR)0x0,1);
    local_c = (HINSTANCE)0x20 < pHVar3;
    goto LAB_0044e86a;
  }
  iVar2 = FUN_00409f70();
  if (iVar2 < 1) {
LAB_0044e7be:
    local_18 = '\0';
  }
  else {
    FUN_00409e40(local_44);
    iVar2 = FUN_00482a40();
    if (iVar2 != 0) goto LAB_0044e7be;
    local_18 = '\x01';
  }
  if (local_18 != '\0') {
    FUN_004093c0(0);
  }
  FUN_0040c7f0();
  FUN_0040b3f0();
  lpFile = local_10;
  if (local_10 == (LPCWSTR)0x0) {
    lpFile = (LPCWSTR)&DAT_006402e0;
  }
  pHVar3 = ShellExecuteW((HWND)0x0,(LPCWSTR)0x0,lpFile,(LPCWSTR)0x0,(LPCWSTR)0x0,1);
  local_c = (HINSTANCE)0x20 < pHVar3;
LAB_0044e86a:
  FUN_0040ddc0();
  FUN_0040b200();
  FUN_00403e80();
  FUN_0040a750();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return local_c;
}


//==== 0044e8b0 FUN_0044e8b0

void FUN_0044e8b0(void)

{
  undefined1 uVar1;
  int iVar2;
  byte local_c;
  uint local_8;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    local_8 = 0xffffffff;
    do {
      local_8 = local_8 + 1;
      *(undefined4 *)(&DAT_00641620 + local_8 * 4) = 0;
    } while (local_8 < 0x11);
    local_c = 0xff;
    do {
      local_c = local_c + 1;
      FUN_00404bf0();
      FUN_00409910();
      (&DAT_00641670)[local_c] = uRam00000000;
      uVar1 = FUN_00404bd0();
      (&DAT_00641770)[local_c] = uVar1;
    } while (local_c != 0xff);
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044e9b0 FinishNewProject

void FinishNewProject(void)

{
  undefined1 uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    FUN_00469f80();
    iVar3 = FUN_004474f0();
    if (iVar3 == -1) {
      FUN_00403e80();
      FUN_00482d40();
      FUN_004093c0();
      FUN_00526af0();
    }
    else {
      iVar3 = FUN_004638a0();
      fVar5 = (float10)FUN_00487db0();
      FUN_00463180((double)fVar5);
      fVar5 = (float10)FUN_00487db0();
      FUN_00463210((double)fVar5);
      FUN_004631b0();
      FUN_0042d6a0();
      FUN_00409050();
      FUN_0042d6a0();
      FUN_004631e0();
      (**(code **)(**(int **)(iVar3 + 0x14) + 0x70))();
      (**(code **)(**(int **)(in_EAX + 0x558) + 0x490))();
      FUN_00468020();
      *(undefined8 *)(iVar3 + 0x40) = 0x3ff0000000000000;
      *(undefined4 *)(iVar3 + 0x38) = DAT_005d4c10;
      *(undefined4 *)(iVar3 + 0x3c) = DAT_005d4c14;
      FUN_004680c0(0x3ff0000000000000);
      *(undefined1 *)(iVar3 + 0x50) = 0;
      *(undefined1 *)(iVar3 + 0x51) = 0;
      if (*(double *)(*(int *)(iVar3 + 0x14) + 0x130) <= 0.0) {
        FUN_00468090(DAT_005d4c18,DAT_005d4c1c);
      }
      else {
        FUN_00468090(*(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x130),
                     *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x134));
      }
      FUN_004680f0(0);
      FUN_00468480(DAT_005d4c20,DAT_005d4c24);
      FUN_004682d0(DAT_005d4c20,DAT_005d4c24);
      FUN_004683f0(DAT_005d4c28,DAT_005d4c2c);
      FUN_00468450(DAT_005d4c20,DAT_005d4c24);
      FUN_004682a0(DAT_005d4c20,DAT_005d4c24);
      FUN_004683c0(DAT_005d4c28,DAT_005d4c2c);
      FUN_00468360(DAT_005d4c20,DAT_005d4c24);
      FUN_00468570(0);
      (**(code **)(**(int **)(in_EAX + 0x564) + 0x45c))();
      FUN_004681b0();
      (**(code **)(**(int **)(*(int *)(iVar3 + 0x10) + 300) + 0x70))();
      FUN_0040db40();
      iVar4 = FUN_0040f650();
      if (iVar4 == 0) {
        FUN_0042d6a0();
        FUN_00483150();
        FUN_004681f0();
      }
      FUN_0040ddc0();
      if (iVar4 != 0) {
        FUN_0040db40();
        iVar4 = FUN_0040f650();
        if (iVar4 == 0) {
          iVar4 = 0;
          FUN_00526af0();
        }
        FUN_0040ddc0();
        if (iVar4 != 0) {
          FUN_0040dff0();
        }
        FUN_0040dfe0();
      }
      *(undefined4 *)(*(int *)(iVar3 + 0x14) + 0x2c8) =
           *(undefined4 *)(*(int *)(iVar3 + 0x10) + 0x68);
      uVar1 = (**(code **)(**(int **)(in_EAX + 0x564) + 0x45c))();
      *(undefined1 *)(*(int *)(iVar3 + 0x14) + 0x2cc) = uVar1;
      FUN_0045e090();
      iVar4 = *(int *)(*(int *)(iVar3 + 0x10) + 0x18);
      if (-1 < iVar4) {
        if (iVar4 == 0) {
          (**(code **)(**(int **)(in_EAX + 0x55c) + 0x490))();
          (**(code **)(**(int **)(*(int *)(in_EAX + 0x55c) + 0x36c) + 0x78))();
          FUN_0045c020();
          FUN_0045c140();
          *(undefined4 *)(iVar3 + 0x58) = 0xff1f1f;
        }
        else if (iVar4 == 1) {
          (**(code **)(**(int **)(in_EAX + 0x55c) + 0x490))();
          (**(code **)(**(int **)(*(int *)(in_EAX + 0x55c) + 0x36c) + 0x78))();
          FUN_0046af10();
          FUN_0046afd0();
          *(undefined4 *)(iVar3 + 0x58) = 0x14af14;
        }
        else if (iVar4 == 2) {
          (**(code **)(**(int **)(in_EAX + 0x55c) + 0x490))();
          (**(code **)(**(int **)(*(int *)(in_EAX + 0x55c) + 0x36c) + 0x78))();
          FUN_0045c730();
          FUN_0045c6b0();
          *(undefined4 *)(iVar3 + 0x58) = 0x1f1fff;
        }
        else if (iVar4 == 3) {
          FUN_004685d0(DAT_005d4c78,DAT_005d4c7c);
          FUN_00468600(DAT_005d4c80,DAT_005d4c84);
          FUN_00468150(DAT_005d4c88,DAT_005d4c8c);
          FUN_00468180(DAT_005d4c90,DAT_005d4c94);
          *(undefined4 *)(iVar3 + 0x58) = 0xcfcf00;
        }
        else if (iVar4 == 4) {
          FUN_00468600(DAT_005d4c98,DAT_005d4c9c);
          FUN_00468200();
          *(undefined4 *)(iVar3 + 0x58) = 0xcfcf;
        }
        else if (iVar4 == 5) {
          FUN_004685d0(DAT_005d4c78,DAT_005d4c7c);
          FUN_00468600(DAT_005d4c80,DAT_005d4c84);
          FUN_00468150(DAT_005d4c88,DAT_005d4c8c);
          FUN_00468180(DAT_005d4c90,DAT_005d4c94);
          FUN_00468b70(DAT_005d4c98,DAT_005d4c9c);
          *(undefined4 *)(iVar3 + 0x58) = 0xcf00;
        }
      }
      FUN_004633d0();
      FUN_004638a0();
      FUN_00465560();
      FUN_00467a90();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044f0a0 btnRefreshClick

void btnRefreshClick(void)

{
  FUN_00452540();
  FUN_0054f740();
  FUN_00452420();
  return;
}


//==== 0044f0e0 edProjectNameChange

void edProjectNameChange(void)

{
  int in_EAX;
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_0042d6a0();
    FUN_00463ad0();
    FUN_00430850();
    (**(code **)(**(int **)(in_EAX + 0x46c) + 0x220))();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044f180 btnNextClick

void btnNextClick(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (**(code **)(**(int **)(in_EAX + 0x470) + 0x220))();
    iVar2 = FUN_0053da40();
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0x480))();
    iVar3 = FUN_0053da60();
    if (iVar2 != iVar3) {
      FUN_0042d6a0();
      iVar2 = FUN_00409b10();
      if (iVar2 != 0) {
        uVar4 = 0;
        FUN_0053da40(0);
        FUN_0053de20(uVar4);
        FUN_0053da90();
      }
    }
    FUN_0042d6a0();
    iVar2 = FUN_00409b10();
    if (iVar2 == 0) {
      FinishNewProject();
      FUN_0043d940();
    }
    else {
      iVar2 = FUN_0053da40();
      if ((iVar2 == *(int *)(in_EAX + 0x4fc)) &&
         (iVar2 = (**(code **)(**(int **)(in_EAX + 0x558) + 0x490))(), iVar2 != 4)) {
        uVar4 = 0;
        FUN_0053da40(0);
        FUN_0053de20(uVar4);
        FUN_0053da90();
      }
      iVar2 = FUN_0053da40();
      if (iVar2 == *(int *)(in_EAX + 0x528)) {
        (**(code **)(**(int **)(*(int *)(in_EAX + 0x55c) + 0x36c) + 0xb8))();
        FUN_00430850();
        iVar2 = (**(code **)(**(int **)(in_EAX + 0x558) + 0x490))();
        if (-1 < iVar2) {
          if (iVar2 == 0) {
            FUN_00450650();
            FUN_0045bed0();
            (**(code **)(**(int **)(in_EAX + 0x55c) + 0x4a4))();
          }
          else if (iVar2 == 1) {
            FUN_00450650();
            FUN_0046adf0();
            (**(code **)(**(int **)(in_EAX + 0x55c) + 0x4a4))();
          }
          else if (iVar2 == 2) {
            FUN_00450650();
            FUN_0045c3a0();
            (**(code **)(**(int **)(in_EAX + 0x55c) + 0x4a4))();
          }
          else if ((0 < iVar2 + -2) && (iVar2 + -3 < 3)) {
            (**(code **)(**(int **)(*(int *)(in_EAX + 0x55c) + 0x36c) + 0xa4))();
            (**(code **)(**(int **)(in_EAX + 0x55c) + 0x4a4))();
            FUN_00430850();
          }
        }
      }
      iVar2 = FUN_0053da40();
      if (iVar2 == *(int *)(in_EAX + 0x530)) {
        FUN_00430850();
        (**(code **)(**(int **)(in_EAX + 0x46c) + 0x220))();
        (**(code **)(**(int **)(in_EAX + 0x47c) + 0x438))();
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044f4b0 btnPrevClick

void btnPrevClick(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00430850();
  (**(code **)(**(int **)(in_EAX + 0x46c) + 0x220))();
  iVar1 = FUN_0053da40();
  iVar2 = FUN_0053da60();
  if (iVar1 != iVar2) {
    iVar1 = FUN_0053da40();
    if (iVar1 == *(int *)(in_EAX + 0x528)) {
      iVar1 = (**(code **)(**(int **)(in_EAX + 0x558) + 0x490))();
      if (iVar1 != 4) {
        uVar3 = 0;
        FUN_0053da40(0);
        FUN_0053de20(uVar3);
        FUN_0053da90();
      }
    }
    uVar3 = 0;
    FUN_0053da40(0);
    FUN_0053de20(uVar3);
    FUN_0053da90();
  }
  iVar1 = FUN_0053da40();
  iVar2 = FUN_0053da60();
  if (iVar1 == iVar2) {
    (**(code **)(**(int **)(in_EAX + 0x470) + 0x220))();
  }
  return;
}


//==== 0044f5c0 FormCreate

void FormCreate(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  FUN_004711c0();
  FUN_00409050();
  FUN_0053d060();
  uVar1 = FUN_0040cf30();
  *(undefined4 *)(in_EAX + 0x56c) = uVar1;
  uVar1 = FUN_00469db0();
  *(undefined4 *)(in_EAX + 0x574) = uVar1;
  FUN_00469d20(*(undefined4 *)(in_EAX + 0x508));
  FUN_00469d20(0);
  FUN_00469d20(*(undefined4 *)(in_EAX + 0x510));
  FUN_00469d20(*(undefined4 *)(in_EAX + 0x51c));
  FUN_00469d20(*(undefined4 *)(in_EAX + 0x524));
  *(undefined8 *)(in_EAX + 0x578) = 0;
  FUN_0053da90();
  (**(code **)(**(int **)(in_EAX + 0x558) + 0x4a4))();
  sBoxTypeChange();
  rbNormalClick();
  (**(code **)(**(int **)(in_EAX + 0x554) + 0x4a4))();
  return;
}


//==== 0044f710 btnAbortClick

void btnAbortClick(void)

{
  FUN_0043d940();
  return;
}


//==== 0044f720 pnlDataStatusClick

void pnlDataStatusClick(void)

{
  FUN_00450650();
  FUN_004614f0();
  return;
}


//==== 0044f730 sBoxTypeChange

void sBoxTypeChange(void)

{
  FUN_004502d0();
  return;
}


//==== 0044f740 rbNormalClick

void rbNormalClick(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (**(code **)(**(int **)(in_EAX + 0x4f8) + 0xec))();
    piVar2 = (int *)FUN_00498330();
    FUN_00412c80();
    (**(code **)(*piVar2 + 0xd8))();
    (**(code **)(**(int **)(in_EAX + 0x554) + 0x4c4))();
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      FUN_00482d40();
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x554) + 0x36c) + 0xa4))();
    } while (iVar3 < 100);
    (**(code **)(**(int **)(in_EAX + 0x554) + 0x4a4))();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044f840 rbIsoBarikClick

void rbIsoBarikClick(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (**(code **)(**(int **)(in_EAX + 0x4f8) + 0xec))();
    piVar2 = (int *)FUN_00498330();
    FUN_00412c80();
    (**(code **)(*piVar2 + 0xd8))();
    (**(code **)(**(int **)(in_EAX + 0x554) + 0x4c4))();
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      FUN_00482d40();
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x554) + 0x36c) + 0xa4))();
    } while (iVar3 < 100);
    (**(code **)(**(int **)(in_EAX + 0x554) + 0x4a4))();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044f940 FormShow

void FormShow(void)

{
  int in_EAX;
  
  FUN_00452420();
  FUN_0053da60();
  FUN_0053da90();
  FUN_0048afc0();
  btnPrevClick();
  FUN_0046a220();
  FUN_00469ed0();
  (**(code **)(**(int **)(in_EAX + 0x46c) + 0x220))();
  FUN_00430850();
  (**(code **)(**(int **)(in_EAX + 0x53c) + 0x21c))();
  FUN_00430850();
  FUN_00430850();
  FUN_00430850();
  return;
}


//==== 0044fa20 btnNewClick

void btnNewClick(void)

{
  (**(code **)(**(int **)(DAT_006415e0 + 0x530) + 0xec))();
  FUN_0043d940();
  return;
}


//==== 0044fa50 FUN_0044fa50

void FUN_0044fa50(void)

{
  double dVar1;
  int in_EAX;
  int iVar2;
  double local_14;
  undefined4 local_c;
  undefined4 uStack_8;
  
  iVar2 = FUN_00450650();
  dVar1 = *(double *)(iVar2 + 0x50);
  if (*(double *)(iVar2 + 0x50) == 0.0) {
    *(undefined8 *)(in_EAX + 0x578) = 0;
  }
  else {
    iVar2 = FUN_00450650();
    if (*(double *)(iVar2 + 0xb0) == 0.0) {
      iVar2 = FUN_00450650();
      if (*(double *)(iVar2 + 0xa8) == 0.0) {
        local_c = DAT_005d4d80;
        uStack_8 = DAT_005d4d84;
      }
      else {
        iVar2 = FUN_00450650();
        local_c = *(undefined4 *)(iVar2 + 0xa8);
        uStack_8 = *(undefined4 *)(iVar2 + 0xac);
      }
      iVar2 = FUN_00450650();
      local_14 = 1.0 / (1.0 / *(double *)(iVar2 + 0xb8) - 1.0 / (double)CONCAT44(uStack_8,local_c));
    }
    else {
      iVar2 = FUN_00450650();
      local_14 = *(double *)(iVar2 + 0xb0);
    }
    *(double *)(in_EAX + 0x578) = dVar1 / local_14;
  }
  return;
}


//==== 0044fb40 FUN_0044fb40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0044fb40(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    FUN_00403e80();
    uVar7 = 0;
    FUN_00450650(0);
    FUN_00450650();
    FUN_004093c0(uVar7);
    FUN_00430850();
    iVar3 = FUN_00450650();
    *(undefined4 *)(iVar3 + 0x2b0) = DAT_005d4c10;
    *(undefined4 *)(iVar3 + 0x2b4) = DAT_005d4c14;
    iVar3 = FUN_00450650();
    *(undefined8 *)(iVar3 + 0x2b8) = 0;
    iVar3 = FUN_00450650();
    *(undefined8 *)(iVar3 + 0x2c0) = 0;
    iVar3 = FUN_00450650();
    if (*(double *)(iVar3 + 0x130) <= 0.0) {
      iVar3 = FUN_00450650();
      *(undefined4 *)(iVar3 + 0x130) = DAT_005d4c18;
      *(undefined4 *)(iVar3 + 0x134) = DAT_005d4c1c;
    }
    iVar3 = FUN_00450650();
    fVar5 = (float10)FUN_00452ae0(*(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x20),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x24),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x18),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x1c),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x10),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x14));
    *(double *)(iVar3 + 0x2d8) = (double)fVar5;
    iVar3 = FUN_00450650();
    uVar7 = *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x1c);
    uVar6 = *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x18);
    iVar4 = FUN_00450650(uVar6,uVar7);
    fVar5 = (float10)FUN_00452b30(*(undefined4 *)(iVar4 + 0x2d8),*(undefined4 *)(iVar4 + 0x2dc),
                                  uVar6,uVar7);
    *(double *)(iVar3 + 0x2d0) = (double)fVar5;
    FUN_00450650();
    FUN_0045e090();
    FUN_00450650();
    cVar1 = FUN_0045d5c0();
    if (cVar1 == '\0') {
      (**(code **)(**(int **)(in_EAX + 0x53c) + 0x21c))();
      FUN_00430850();
    }
    else {
      (**(code **)(**(int **)(in_EAX + 0x53c) + 0x21c))();
      FUN_00430850();
    }
    FUN_0044fa50();
    if (_DAT_005d4df8/*dbl 55.0*/ <= *(double *)(in_EAX + 0x578)) {
      (**(code **)(**(int **)(in_EAX + 0x558) + 0x4a4))();
    }
    else {
      (**(code **)(**(int **)(in_EAX + 0x558) + 0x4a4))();
    }
    (**(code **)(**(int **)(in_EAX + 0x46c) + 0x220))();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044fda0 pbEBPPaint

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void pbEBPPaint(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  double dStack_14;
  double dStack_c;
  
  uStack_4c = 0;
  uStack_48 = 0;
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if ((iVar2 == 0) && (0.0 < *(double *)(in_EAX + 0x578))) {
    uStack_1c = *(undefined4 *)(in_EAX + 0x578);
    uStack_18 = *(undefined4 *)(in_EAX + 0x57c);
    FUN_00403e80();
    uVar4 = 0;
    FUN_004862b0(&uStack_4c,uStack_1c,uStack_18);
    FUN_00409150(uVar4);
    FUN_00430850();
    if ((double)CONCAT44(DAT_005d4e1c,DAT_005d4e18) < (double)CONCAT44(uStack_18,uStack_1c)) {
      uStack_1c = DAT_005d4e18;
      uStack_18 = DAT_005d4e1c;
    }
    dStack_c = (double)(_DAT_005d4e20/*ext 110.0*/ / (float10)*(int *)(*(int *)(in_EAX + 0x4f4) + 0xe8));
    dStack_14 = (double)(_DAT_005d4e30/*ext 255.0*/ / (float10)*(int *)(*(int *)(in_EAX + 0x4f4) + 0xe8));
    iVar1 = *(int *)(*(int *)(in_EAX + 0x4f4) + 0xe8);
    if (0 < iVar1) {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        FUN_0049c580();
        FUN_004d79d0();
        FUN_004d7a30();
      } while (iVar3 < iVar1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0044ffc0 FormDestroy

void FormDestroy(void)

{
  FUN_0048afc0();
  FUN_0040d020();
  FUN_0040d020();
  return;
}


//==== 0044fff0 FormKeyDown

void __fastcall FormKeyDown(ushort *param_1)

{
  ushort uVar1;
  char cVar2;
  int in_EAX;
  
  uVar1 = *param_1;
  if (0xc < uVar1) {
    if (uVar1 == 0xd) {
      cVar2 = (**(code **)(**(int **)(in_EAX + 0x46c) + 0x244))();
      if (cVar2 != '\0') {
        (**(code **)(**(int **)(in_EAX + 0x46c) + 0x1c4))();
      }
    }
    else if (uVar1 == 0x1b) {
      FUN_0043d940();
    }
  }
  return;
}


//==== 00450050 lblPRVasClick

void lblPRVasClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004500c0 lblPRFsClick

void lblPRFsClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00450130 lblPRSdClick

void lblPRSdClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004501a0 lblPRXmaxClick

void lblPRXmaxClick(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004516e0();
    FUN_00430850();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00450210 SpeedButton1Click

void SpeedButton1Click(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  
  cVar1 = (**(code **)(**(int **)(in_EAX + 0x474) + 0xfc))();
  if (cVar1 != '\0') {
    (*(code *)PTR_TIniFile_v3_006344e8)(0);
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      FUN_00450650();
      FUN_004541f0();
      FUN_0044fb40();
    }
    FUN_0040ddc0();
    FUN_0040d020();
    if (iVar2 != 0) {
      FUN_0040def0();
    }
    (**(code **)(**(int **)(in_EAX + 0x46c) + 0x1c4))();
  }
  return;
}


//==== 004502d0 FUN_004502d0

void FUN_004502d0(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(**(int **)(in_EAX + 0x558) + 0x490))();
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      piVar2 = (int *)FUN_00498330();
      FUN_00412c80();
      (**(code **)(*piVar2 + 0xd8))();
    }
    else if (iVar1 == 1) {
      piVar2 = (int *)FUN_00498330();
      FUN_00412c80();
      (**(code **)(*piVar2 + 0xd8))();
    }
    else if (iVar1 == 2) {
      piVar2 = (int *)FUN_00498330();
      FUN_00412c80();
      (**(code **)(*piVar2 + 0xd8))();
    }
    else if (iVar1 == 3) {
      piVar2 = (int *)FUN_00498330();
      FUN_00412c80();
      (**(code **)(*piVar2 + 0xd8))();
    }
    else if (iVar1 == 4) {
      piVar2 = (int *)FUN_00498330();
      FUN_00412c80();
      (**(code **)(*piVar2 + 0xd8))();
    }
    else if (iVar1 == 5) {
      piVar2 = (int *)FUN_00498330();
      FUN_00412c80();
      (**(code **)(*piVar2 + 0xd8))();
    }
  }
  return;
}


//==== 00450430 tabBoxTypeShow

void tabBoxTypeShow(void)

{
  FUN_004502d0();
  return;
}


//==== 00450440 tabProjectInfoEnter

void tabProjectInfoEnter(void)

{
  edProjectNameChange();
  return;
}


//==== 00450450 treeDriversChange

void __fastcall treeDriversChange(int param_1)

{
  int in_EAX;
  int *piVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x18) == 0)) {
    FUN_00430850();
    (**(code **)(**(int **)(in_EAX + 0x53c) + 0x21c))();
    FUN_00430850();
    (**(code **)(**(int **)(in_EAX + 0x46c) + 0x220))();
    FUN_0048afc0();
  }
  else {
    piVar1 = (int *)FUN_00450650();
    (**(code **)(*piVar1 + 0x70))();
    FUN_0044fb40();
  }
  return;
}


//==== 004504e0 TBXButton1Click

void TBXButton1Click(void)

{
  (**(code **)(**(int **)(DAT_006415e0 + 0x530) + 0xec))();
  FUN_0043d940();
  return;
}


//==== 00450510 treeDriversDblClick

void treeDriversDblClick(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x570) != 0) {
    (**(code **)(**(int **)(in_EAX + 0x46c) + 0x1c4))();
  }
  return;
}


//==== 00450530 treeDriversMouseMove

void __fastcall treeDriversMouseMove(undefined4 param_1,int *param_2)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  ushort local_30;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    cVar1 = FUN_0040ce00();
    if (cVar1 != '\0') {
      iVar3 = FUN_00552360();
      FUN_00552670();
      if ((iVar3 == 0) || (*(int *)(iVar3 + 0x18) == 0)) {
        FUN_00444000();
      }
      else if (*(int *)(in_EAX + 0x568) != iVar3) {
        FUN_00444000();
        FUN_00404730(0,2);
        if ((local_30 & 0x2a8) == local_30) {
          *(int *)(in_EAX + 0x568) = iVar3;
          FUN_00481d70();
          (**(code **)(*param_2 + 0x224))();
        }
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00450650 FUN_00450650

undefined4 FUN_00450650(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (*(int *)(in_EAX + 0x570) == 0) {
    uVar1 = FUN_00461310();
    *(undefined4 *)(in_EAX + 0x570) = uVar1;
  }
  return *(undefined4 *)(in_EAX + 0x570);
}


//==== 004506f0 FUN_004506f0

/* WARNING: Removing unreachable block (ram,0x00450747) */
/* WARNING: Removing unreachable block (ram,0x00450753) */
/* WARNING: Removing unreachable block (ram,0x00450758) */
/* WARNING: Removing unreachable block (ram,0x00450773) */

undefined1 FUN_004506f0(void)

{
  int in_EAX;
  int iVar1;
  undefined1 unaff_BL;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if ((iVar1 == 0) && (unaff_BL = in_EAX != 0, (bool)unaff_BL)) {
    FUN_00403e80();
    FUN_00409050();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return unaff_BL;
}


//==== 004507a0 FUN_004507a0

void FUN_004507a0(void)

{
  int in_EAX;
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00409050();
    iVar4 = 0;
    if (in_EAX != 0) {
      iVar4 = *(int *)(in_EAX + -4);
    }
    if (0 < iVar4) {
      iVar5 = 0;
      do {
        iVar5 = iVar5 + 1;
        uVar2 = (uint)*(byte *)(in_EAX + -1 + iVar5);
        if (((byte)(&DAT_00599e90)[(int)uVar2 >> 3] >> (uVar2 & 7) & 1) != 0) {
          iVar3 = FUN_00403ec0();
          *(undefined1 *)(iVar3 + -1 + iVar5) = 0x5f;
        }
      } while (iVar5 < iVar4);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00450840 FUN_00450840

float10 FUN_00450840(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  int local_18;
  double local_14;
  
  FUN_00409020();
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    if (in_EAX == 0) {
      local_14 = 0.0;
    }
    else {
      iVar4 = 0;
      if (in_EAX != 0) {
        iVar4 = *(int *)(in_EAX + -4);
      }
      if (0 < iVar4) {
        local_18 = 0;
        do {
          local_18 = local_18 + 1;
          cVar1 = *(char *)(in_EAX + -1 + local_18);
          if ((cVar1 == '.') || (cVar1 == ',')) {
            iVar3 = FUN_00403ec0();
            *(undefined1 *)(iVar3 + -1 + local_18) = DAT_00599fb3;
          }
        } while (local_18 < iVar4);
      }
      FUN_0040db40();
      iVar4 = FUN_0040f650();
      if (iVar4 == 0) {
        fVar5 = (float10)FUN_004845e0();
        local_14 = (double)fVar5;
      }
      FUN_0040ddc0();
      if (iVar4 != 0) {
        FUN_0040db40();
        iVar4 = FUN_0040f650();
        if (iVar4 == 0) {
          local_14 = 0.0;
        }
        FUN_0040ddc0();
        if (iVar4 != 0) {
          FUN_0040dff0();
        }
        FUN_0040dfe0();
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return (float10)local_14;
}


//==== 00450960 FUN_00450960

void FUN_00450960(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      uVar3 = 1;
      FUN_00409910(in_EAX,1);
      FUN_00486110(param_1,param_2);
      FUN_00487430(in_EAX,uVar3);
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      FUN_0040db40();
      iVar2 = FUN_0040f650();
      if (iVar2 == 0) {
        FUN_00409050();
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00450a60 FUN_00450a60

void FUN_00450a60(void)

{
  char cVar1;
  
  cVar1 = FUN_0040ce00();
  if (cVar1 != '\0') {
    FUN_0040ce20();
    FUN_0042d6a0();
  }
  cVar1 = FUN_0040ce00();
  if (cVar1 != '\0') {
    FUN_0040ce20();
    FUN_0042d6a0();
  }
  cVar1 = FUN_0040ce00();
  if (cVar1 != '\0') {
    FUN_0040ce20();
    FUN_0042d6a0();
  }
  cVar1 = FUN_0040ce00();
  if (cVar1 != '\0') {
    FUN_0040ce20();
    FUN_0042d6a0();
  }
  return;
}


//==== 00450b00 FUN_00450b00

void FUN_00450b00(void)

{
  char cVar1;
  int iVar2;
  
  FUN_00409020();
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    cVar1 = FUN_0040ce00();
    if (cVar1 != '\0') {
      FUN_0040ce20();
      FUN_00430850();
      FUN_0040ce20();
      FUN_00536fc0();
    }
    cVar1 = FUN_0040ce00();
    if (cVar1 != '\0') {
      FUN_0040ce20();
      FUN_00430850();
    }
    cVar1 = FUN_0040ce00();
    if (cVar1 != '\0') {
      FUN_0040ce20();
      FUN_00430850();
    }
    cVar1 = FUN_0040ce00();
    if (cVar1 != '\0') {
      FUN_0040ce20();
      FUN_00430850();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00450bf0 FUN_00450bf0

undefined1 __fastcall FUN_00450bf0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_90 [31];
  int *local_14;
  undefined1 local_10;
  undefined4 local_c;
  
  local_c = param_2;
  FUN_00409020();
  local_90[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    local_10 = 1;
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      local_14 = (int *)(*(code *)PTR_TIniFile_v3_006344e8)(0);
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      FUN_0040db40();
      iVar2 = FUN_0040f650();
      if (iVar2 == 0) {
        local_10 = 0;
        FUN_0040ddc0();
        FUN_0040dfe0();
        goto LAB_00450e1f;
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      (**(code **)(*local_14 + 0x6c))(local_90,"-error-");
      FUN_00409050();
      (**(code **)(*local_14 + 0x6c))(local_90,"-error-");
      FUN_00409050();
      (**(code **)(*local_14 + 0x6c))(local_90,0);
      FUN_00409050();
      (**(code **)(*local_14 + 0x6c))(local_90,"-error-");
      FUN_00409050();
      (**(code **)(*local_14 + 0x6c))(local_90,"-error-");
      FUN_00409050();
      (**(code **)(*local_14 + 0x6c))(local_90,"-error-");
      FUN_00409050();
    }
    FUN_0040ddc0();
    FUN_0040d020();
    if (iVar2 != 0) {
      FUN_0040def0();
    }
  }
LAB_00450e1f:
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return local_10;
}


//==== 00450e50 FUN_00450e50

undefined4 FUN_00450e50(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_144;
  undefined4 local_c;
  
  FUN_00409020();
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    local_144 = 0;
    FUN_00403f30();
    bVar1 = false;
    FUN_00403e80();
    FUN_00409150(0xffff);
    iVar3 = FUN_00482320();
    if (iVar3 == -1) {
      FUN_00403e80();
      FUN_00409150(0xffff);
      FUN_00482390();
      bVar1 = true;
    }
    else {
      do {
        iVar3 = FUN_0048c1f0();
        if (iVar3 != 0x108) break;
        FUN_004098a0();
        iVar4 = FUN_00409b10();
      } while (iVar4 != 0);
      if (iVar3 == 0x108) {
        local_144 = local_c;
      }
      else {
        bVar1 = true;
      }
    }
    if (bVar1) {
      FUN_0048c250();
      FUN_00409870();
      FUN_0048c220();
      local_144 = 0;
    }
    FUN_0048c2b0();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return local_144;
}


//==== 00451040 FUN_00451040

undefined4 FUN_00451040(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00409050();
    in_EAX = FUN_00450e50();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return in_EAX;
}


//==== 004510a0 FUN_004510a0

void FUN_004510a0(void)

{
  undefined4 in_EAX;
  int iVar1;
  
  FUN_0040e760();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00409050();
    switch(in_EAX) {
    case 1:
      FUN_0040eb50();
      break;
    case 2:
      FUN_0040eb50();
      break;
    case 3:
      FUN_0040eb50();
      break;
    case 4:
      FUN_0040eb50();
      break;
    case 5:
      FUN_0040eb50();
      break;
    case 6:
      FUN_0040eb50();
      break;
    case 7:
      FUN_0040eb50();
      break;
    case 8:
      FUN_0040eb50();
      break;
    case 9:
      FUN_0040eb50();
      break;
    case 10:
      FUN_0040eb50();
      break;
    case 0xb:
      FUN_0040eb50();
      break;
    case 0xc:
      FUN_0040eb50();
      break;
    case 0xd:
      FUN_0040eb50();
      break;
    case 0xe:
      FUN_0040eb50();
      break;
    case 0xf:
      FUN_0040eb50();
      break;
    case 0x10:
      FUN_0040eb50();
      break;
    case 0x11:
      FUN_0040eb50();
      break;
    case 0x12:
      FUN_0040eb50();
      break;
    case 0x13:
      FUN_0040eb50();
      break;
    case 0x14:
      FUN_0040eb50();
      break;
    case 0x15:
      FUN_0040eb50();
      break;
    case 0x16:
      FUN_0040eb50();
      break;
    case 0x17:
      FUN_0040eb50();
      break;
    case 0x18:
      FUN_0040eb50();
      break;
    case 0x19:
      FUN_0040eb50();
      break;
    case 0x1a:
      FUN_0040eb50();
      break;
    default:
      FUN_0040eb50();
    }
  }
  FUN_0040ddc0();
  FUN_0040e7c0();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00451410 FUN_00451410

void FUN_00451410(void)

{
  int iVar1;
  
  FUN_0040e760();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00451040();
    FUN_004510a0();
    FUN_00409050();
  }
  FUN_0040ddc0();
  FUN_0040e7c0();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00451490 FUN_00451490

void FUN_00451490(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    bVar1 = false;
    FUN_00403f30();
    FUN_00409050();
    FUN_00403e80();
    FUN_00409150(0xffff);
    iVar3 = FUN_00482320();
    if (iVar3 == -1) {
      FUN_00403e80();
      FUN_00409150(0xffff);
      FUN_00482390();
      bVar1 = true;
    }
    else {
      do {
        iVar3 = FUN_0048c1f0();
        if (iVar3 != 0x108) break;
        FUN_004098a0();
        iVar4 = FUN_00409b10();
      } while (iVar4 != 0);
      if (iVar3 == 0x108) {
        FUN_0048c250();
        FUN_00409870();
        FUN_0048c220();
      }
      else {
        bVar1 = true;
      }
    }
    if (bVar1) {
      FUN_0048c250();
      FUN_00409870();
      FUN_0048c220();
    }
    FUN_0048c2b0();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004516e0 FUN_004516e0

void FUN_004516e0(void)

{
  undefined4 uVar1;
  int in_EAX;
  int iVar2;
  float10 fVar3;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    FUN_00409050();
    FUN_00451040();
    uVar1 = *(undefined4 *)(in_EAX + 0x14);
    FUN_00450a60();
    fVar3 = (float10)FUN_00451b70();
    switch(uVar1) {
    case 1:
      FUN_00409050();
      break;
    case 2:
      FUN_00409050();
      break;
    case 3:
      FUN_00409050();
      break;
    case 4:
      FUN_00409050();
      break;
    case 5:
      FUN_00409050();
      break;
    case 6:
      FUN_00409050();
      break;
    case 7:
      FUN_00409050();
      break;
    case 8:
      FUN_00409050();
      break;
    case 9:
      FUN_00409050();
      break;
    case 10:
      FUN_00409050();
      break;
    case 0xb:
      FUN_00409050();
      break;
    case 0xc:
      FUN_00409050();
      break;
    case 0xd:
      FUN_00409050();
      break;
    case 0xe:
      FUN_00409050();
      break;
    case 0xf:
      FUN_00409050();
      break;
    case 0x10:
      FUN_00409050();
      break;
    case 0x11:
      FUN_00409050();
      break;
    case 0x12:
      FUN_00409050();
      break;
    case 0x13:
      FUN_00409050();
      break;
    case 0x14:
      FUN_00409050();
      break;
    case 0x15:
      FUN_00409050();
      break;
    case 0x16:
      FUN_00409050();
      break;
    case 0x17:
      FUN_00409050();
      break;
    case 0x18:
      FUN_00409050();
      break;
    case 0x19:
      FUN_00409050();
      break;
    case 0x1a:
      FUN_00409050();
    }
    FUN_00451490();
    FUN_00451dc0((double)fVar3);
    FUN_00450b00();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00451b70 FUN_00451b70

float10 FUN_00451b70(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  double local_d4;
  double local_bc;
  int local_28;
  undefined8 local_24;
  undefined4 local_1c;
  undefined4 uStack_18;
  
  FUN_00409020();
  FUN_0040e760();
  FUN_0040e760();
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    if (in_EAX == 0) {
      local_24 = 0.0;
    }
    else {
      iVar4 = 0;
      if (in_EAX != 0) {
        iVar4 = *(int *)(in_EAX + -4);
      }
      if (0 < iVar4) {
        local_28 = 0;
        do {
          local_28 = local_28 + 1;
          cVar1 = *(char *)(in_EAX + -1 + local_28);
          if ((cVar1 == '.') || (cVar1 == ',')) {
            iVar3 = FUN_00403ec0();
            *(undefined1 *)(iVar3 + -1 + local_28) = DAT_00599fb3;
          }
        } while (local_28 < iVar4);
      }
      FUN_0040db40();
      iVar4 = FUN_0040f650();
      if (iVar4 == 0) {
        fVar5 = (float10)FUN_004845e0();
        local_24 = (double)fVar5;
      }
      FUN_0040ddc0();
      if (iVar4 != 0) {
        FUN_0040db40();
        iVar4 = FUN_0040f650();
        if (iVar4 == 0) {
          local_24 = 0.0;
          FUN_00526af0();
        }
        FUN_0040ddc0();
        if (iVar4 != 0) {
          FUN_0040dff0();
        }
        FUN_0040dfe0();
      }
      FUN_004510a0();
      FUN_004510a0();
      local_24 = local_24 / local_bc - local_d4;
    }
    local_1c = (undefined4)local_24;
    uStack_18 = local_24._4_4_;
  }
  FUN_0040ddc0();
  FUN_0040e7c0();
  FUN_0040e7c0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return (float10)(double)CONCAT44(uStack_18,local_1c);
}


//==== 00451d20 FUN_00451d20

float10 FUN_00451d20(double param_1)

{
  int iVar1;
  double local_74;
  double local_3c;
  double local_c;
  
  FUN_0040e760();
  FUN_0040e760();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_004510a0();
    FUN_004510a0();
    local_c = (local_3c + param_1) * local_74;
  }
  FUN_0040ddc0();
  FUN_0040e7c0();
  FUN_0040e7c0();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return (float10)local_c;
}


//==== 00451dc0 FUN_00451dc0

void __thiscall FUN_00451dc0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  double dVar4;
  
  FUN_0040e760();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    fVar3 = (float10)FUN_00451d20(param_2,param_3);
    dVar4 = (double)fVar3;
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      FUN_004510a0(param_1,dVar4);
      FUN_004862b0(param_1,dVar4);
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      FUN_0040db40();
      iVar2 = FUN_0040f650();
      if (iVar2 == 0) {
        FUN_00526af0();
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  FUN_0040ddc0();
  FUN_0040e7c0();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00451ed0 FUN_00451ed0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00451ed0(undefined4 param_1,ushort param_2)

{
  int iVar1;
  float10 fVar2;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00451040();
    FUN_00450a60();
    fVar2 = (float10)FUN_00451b70();
    if (0x25 < param_2) {
      if (param_2 == 0x26) {
        FUN_00451dc0((double)(_DAT_005d9090/*ext 1.05*/ * (float10)(double)fVar2));
        FUN_00450b00();
      }
      else if (param_2 == 0x28) {
        FUN_00451dc0((double)((float10)(double)fVar2 / _DAT_005d9090/*ext 1.05*/));
        FUN_00450b00();
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00451fd0 FUN_00451fd0

float10 FUN_00451fd0(void)

{
  int in_EAX;
  
  return (float10)*(double *)(&DAT_005995dd + in_EAX * 0x15);
}


//==== 00452000 FUN_00452000

int * __fastcall FUN_00452000(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *local_c;
  
  local_c = in_EAX;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      local_c[1] = 0;
      *(undefined1 *)(local_c + 2) = 0;
      iVar2 = FUN_004d3d90();
      local_c[4] = iVar2;
      if ((local_c != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 00452110 FUN_00452110

void FUN_00452110(void)

{
  int in_EAX;
  
  (**(code **)(**(int **)(in_EAX + 0x10) + 0x6c))();
  *(undefined1 *)(in_EAX + 8) = 0;
  return;
}


//==== 00452130 FUN_00452130

void FUN_00452130(void)

{
  int in_EAX;
  
  if (*(char *)(in_EAX + 8) == '\0') {
    FUN_00452140();
  }
  return;
}


//==== 00452140 FUN_00452140

void FUN_00452140(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  FUN_0040e760();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (((iVar1 == 0) && (*(char *)(in_EAX + 8) == '\0')) &&
     (FUN_00452110(), *(int *)(in_EAX + 0xc) != 0)) {
    FUN_00403e80();
    FUN_00409150(0xffff);
    FUN_0040e7c0();
    iVar2 = FUN_004827a0();
    while (iVar2 == 0) {
      iVar2 = FUN_00482870();
    }
    FUN_00403e80();
    FUN_00409150(0xffff);
    FUN_0040e7c0();
    iVar2 = FUN_004827a0();
    while (iVar2 == 0) {
      FUN_004523f0();
      FUN_00403e80(0);
      FUN_00409150(0);
      (*(code *)PTR_TIniFile_v3_006344e8)();
      FUN_00461310();
      FUN_004541f0();
      FUN_00403e80();
      FUN_00409150(0);
      FUN_004613e0();
      FUN_004d3ea0();
      FUN_0040d020();
      iVar2 = FUN_00482870();
    }
    *(undefined1 *)(in_EAX + 8) = 1;
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_0040e7c0();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004523f0 FUN_004523f0

void __fastcall FUN_004523f0(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  if ((*(int *)(in_EAX + 4) != param_2) && (*(int *)(in_EAX + 0x14) != 0)) {
    (**(code **)(in_EAX + 0x14))();
    *(int *)(in_EAX + 4) = param_2;
  }
  return;
}


//==== 00452420 FUN_00452420

void FUN_00452420(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_c;
  
  FUN_00452130();
  piVar1 = (int *)FUN_0040cf30();
  FUN_0054f740();
  FUN_005500b0();
  iVar2 = FUN_00474270();
  if (-1 < iVar2 + -1) {
    local_c = -1;
    do {
      local_c = local_c + 1;
      FUN_004d3e90();
      uVar3 = FUN_0040ce20();
      iVar4 = (**(code **)(*piVar1 + 200))();
      if (iVar4 == -1) {
        FUN_0054f990();
        (**(code **)(*piVar1 + 0xa8))();
      }
      else {
        (**(code **)(*piVar1 + 0x84))();
        FUN_0040ce20();
      }
      FUN_0054f920(uVar3);
    } while (local_c < iVar2 + -1);
  }
  FUN_00550140();
  FUN_0040d020();
  return;
}


//==== 00452540 FUN_00452540

void FUN_00452540(void)

{
  int in_EAX;
  
  *(undefined1 *)(in_EAX + 8) = 0;
  return;
}


//==== 00452550 FUN_00452550

void FUN_00452550(void)

{
  int iVar1;
  int iVar2;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    iVar2 = FUN_00409b10();
    if (iVar2 != 0) {
      FUN_00409050();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004525c0 FormDeactivate

void FormDeactivate(void)

{
  FUN_0043d940();
  return;
}


//==== 004525d0 FormCreate

void FormCreate(void)

{
  FUN_004711c0();
  return;
}


//==== 004525e0 FUN_004525e0

int * __fastcall FUN_004525e0(int param_1,int param_2,int *param_3,int param_4,int param_5)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  int *local_10;
  
  iVar4 = *param_3;
  iVar1 = param_3[1];
  FUN_00409020();
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])(0);
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      FUN_0040db40();
      iVar3 = FUN_0040f650();
      if (iVar3 == 0) {
        TForm_v27();
        local_10[0x11d] = iVar4;
        local_10[0x11e] = iVar1;
        local_10[0x120] = param_4;
        local_10[0x121] = param_5;
        FUN_00430850();
        local_10[0x122] = param_1;
        FUN_00451dc0(*(undefined4 *)local_10[0x122],((undefined4 *)local_10[0x122])[1]);
        FUN_00430850();
      }
      FUN_0040ddc0();
      FUN_00403e80();
      FUN_00403e80();
      if (iVar3 != 0) {
        FUN_0040def0();
      }
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      FUN_0040db40();
      iVar4 = FUN_0040f650();
      if (iVar4 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar4 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 00452780 Shape1MouseDown

void Shape1MouseDown(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int in_EAX;
  
  if ((param_3 & 8) != 0) {
    *(undefined4 *)(in_EAX + 0x46c) = param_2;
    *(undefined4 *)(in_EAX + 0x470) = param_1;
  }
  return;
}


//==== 004527b0 Shape1MouseMove

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Shape1MouseMove(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if ((iVar2 == 0) && ((param_1 & 8) != 0)) {
    **(double **)(in_EAX + 0x488) =
         (double)(_DAT_005d9790/*ext 0.1 | flt -107374184.0*/ * (float10)(*(int *)(in_EAX + 0x470) - param_2) +
                 (float10)**(double **)(in_EAX + 0x488));
    if (**(double **)(in_EAX + 0x488) < *(double *)(in_EAX + 0x480)) {
      puVar1 = *(undefined4 **)(in_EAX + 0x488);
      *puVar1 = *(undefined4 *)(in_EAX + 0x480);
      puVar1[1] = *(undefined4 *)(in_EAX + 0x484);
    }
    FUN_00451dc0(**(undefined4 **)(in_EAX + 0x488),(*(undefined4 **)(in_EAX + 0x488))[1]);
    FUN_00430850();
    if (*(int *)(in_EAX + 0x470) != param_2) {
      FUN_004528d0();
    }
    *(undefined4 *)(in_EAX + 0x46c) = param_3;
    *(int *)(in_EAX + 0x470) = param_2;
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004527b7 FUN_004527b7

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_004527b7(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  double *pdVar3;
  undefined4 *puVar4;
  undefined4 in_EAX;
  int iVar5;
  int unaff_EBP;
  
  *(undefined4 *)(unaff_EBP + -0x34) = in_EAX;
  uVar1 = *(undefined4 *)(unaff_EBP + 0xc);
  iVar2 = *(int *)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  FUN_0040db40();
  iVar5 = FUN_0040f650();
  if ((iVar5 == 0) && ((param_1 & 8) != 0)) {
    *(int *)(unaff_EBP + -0x2c) = *(int *)(*(int *)(unaff_EBP + -0x34) + 0x470) - iVar2;
    pdVar3 = *(double **)(*(int *)(unaff_EBP + -0x34) + 0x488);
    *pdVar3 = (double)(_DAT_005d9790/*ext 0.1 | flt -107374184.0*/ * (float10)*(int *)(unaff_EBP + -0x2c) + (float10)*pdVar3);
    if (**(double **)(*(int *)(unaff_EBP + -0x34) + 0x488) <
        *(double *)(*(int *)(unaff_EBP + -0x34) + 0x480)) {
      puVar4 = *(undefined4 **)(*(int *)(unaff_EBP + -0x34) + 0x488);
      *puVar4 = *(undefined4 *)(*(int *)(unaff_EBP + -0x34) + 0x480);
      puVar4[1] = *(undefined4 *)(*(int *)(unaff_EBP + -0x34) + 0x484);
    }
    puVar4 = *(undefined4 **)(*(int *)(unaff_EBP + -0x34) + 0x488);
    FUN_00451dc0(*puVar4,puVar4[1]);
    FUN_00430850();
    if (*(int *)(*(int *)(unaff_EBP + -0x34) + 0x470) != iVar2) {
      FUN_004528d0();
    }
    *(undefined4 *)(*(int *)(unaff_EBP + -0x34) + 0x46c) = uVar1;
    *(int *)(*(int *)(unaff_EBP + -0x34) + 0x470) = iVar2;
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar5 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004528d0 FUN_004528d0

void FUN_004528d0(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x474) != 0) {
    (**(code **)(in_EAX + 0x474))();
  }
  return;
}


//==== 004528f0 edValueChange

void edValueChange(void)

{
  undefined4 *puVar1;
  int in_EAX;
  int iVar2;
  float10 fVar3;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    FUN_0042d6a0();
    fVar3 = (float10)FUN_00451b70();
    **(double **)(in_EAX + 0x488) = (double)fVar3;
    if (**(double **)(in_EAX + 0x488) < *(double *)(in_EAX + 0x480)) {
      puVar1 = *(undefined4 **)(in_EAX + 0x488);
      *puVar1 = *(undefined4 *)(in_EAX + 0x480);
      puVar1[1] = *(undefined4 *)(in_EAX + 0x484);
    }
    if (0.0 < **(double **)(in_EAX + 0x488)) {
      FUN_004528d0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004529b0 FormKeyDown

void __fastcall FormKeyDown(short *param_1)

{
  if ((*param_1 == 0xd) || (*param_1 == 0x1b)) {
    FUN_0043d940();
  }
  return;
}


//==== 004529d0 FUN_004529d0

void FUN_004529d0(void)

{
  undefined *local_8;
  
  local_8 = &DAT_005d97ac;
  FUN_004b8d90(0,&local_8);
  return;
}


//==== 00452a00 FUN_00452a00

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00452a00(double param_1)

{
  float10 fVar1;
  double local_14;
  
  if (_DAT_005d9ab0/*ext 273.15 | flt 4.17232506322307e-08*/ < (float10)param_1) {
    fVar1 = (float10)log2((float10)param_1);
    fVar1 = _DAT_005d9b80/*ext 1.3914993*/ +
            (_DAT_005d9b70/*ext -0.048640239*/ + (_DAT_005d9b60/*ext 4.1764768e-05*/ + _DAT_005d9b50/*ext -1.4452093e-08*/ * (float10)param_1) * (float10)param_1)
            * (float10)param_1 +
            (float10)(double)(_DAT_005d9b40/*ext 6.5459673 | flt 7646.9501953125*/ * (float10)0.6931471805599453 * fVar1 +
                             _DAT_005d9b30/*ext -5800.2206*/ / (float10)param_1);
  }
  else {
    fVar1 = (float10)log2((float10)param_1);
    fVar1 = _DAT_005d9b20/*ext 6.3925247 | flt -1.65665983535568e-12*/ +
            (_DAT_005d9b10/*ext -0.009677843*/ +
            (_DAT_005d9b00/*ext 6.2215701e-07*/ + (_DAT_005d9af0/*ext 2.0747825e-09*/ + _DAT_005d9ae0 * (float10)param_1) * (float10)param_1)
            * (float10)param_1) * (float10)param_1 +
            (float10)(double)(_DAT_005d9ad0/*ext 4.1635019*/ * (float10)0.6931471805599453 * fVar1 +
                             _DAT_005d9ac0/*ext -5674.5359*/ / (float10)param_1);
  }
  local_14 = (double)fVar1;
  fVar1 = (float10)FUN_004048c0((float10)local_14);
  return (float10)(double)fVar1;
}


//==== 00452ae0 FUN_00452ae0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00452ae0(double param_1,double param_2,undefined4 param_3,undefined4 param_4)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00452a00(param_3,param_4);
  return (float10)(double)((_DAT_005d9ba0/*ext 0.028965 | flt 35657162752.0*/ * (float10)param_2 -
                           _DAT_005d9b90/*ext 0.010945*/ * (float10)(double)fVar1 * (float10)param_1) /
                          (_DAT_005d9bb0/*ext 8.31451 | flt 757.104614257812*/ * (float10)(double)CONCAT44(param_4,param_3)));
}


//==== 00452b30 FUN_00452b30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_00452b30(double param_1,double param_2)

{
  undefined8 local_c;
  
  if ((param_2 == 0.0) || (param_1 <= 0.0)) {
    local_c = (double)CONCAT44(DAT_005d9bc4,DAT_005d9bc0);
  }
  else {
    local_c = (double)SQRT((_DAT_005d9bd0/*ext 1.4 | flt 4.17232506322307e-08*/ * (float10)param_2) / (float10)param_1);
  }
  return (float10)local_c;
}


//==== 00452b80 FUN_00452b80

float10 FUN_00452b80(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_40 [11];
  double local_14;
  int local_8;
  
  local_8 = in_EAX;
  FUN_00409020();
  local_40[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    iVar2 = 0;
    if (local_8 != 0) {
      iVar2 = *(int *)(local_8 + -4);
    }
    if (iVar2 == 8) {
      FUN_00409e40(local_40);
      FUN_00483150();
      FUN_00409e40(local_40);
      FUN_00483150();
      FUN_00409e40(local_40);
      FUN_00483150();
      fVar3 = (float10)FUN_004879b0();
      local_14 = (double)fVar3;
    }
    else {
      fVar3 = (float10)FUN_00487db0();
      local_14 = (double)fVar3;
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return (float10)local_14;
}


//==== 00452c70 FUN_00452c70

void FUN_00452c70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  float10 fVar2;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00489140(param_1,param_2);
  }
  FUN_0040ddc0();
  if (iVar1 != 0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      fVar2 = (float10)FUN_00487db0();
      FUN_00489140((double)fVar2);
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040dff0();
    }
    FUN_0040dfe0();
  }
  return;
}


//==== 00452d10 FUN_00452d10

void __fastcall FUN_00452d10(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00487430(param_2,1);
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00452d70 FUN_00452d70

void __fastcall FUN_00452d70(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00487430(param_2,1);
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00452dd0 FUN_00452dd0

void __fastcall FUN_00452dd0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (*(code *)PTR_TIniFile_v3_006344e8)(0);
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      fVar3 = (float10)FUN_00487db0();
      FUN_00463210((double)fVar3);
      FUN_004556b0();
      FUN_00453920();
      FUN_00454c70();
      FUN_004558a0();
      FUN_004558a0();
      FUN_004558a0();
      FUN_00455e10();
      FUN_00455e60();
      FUN_00456200();
      if (*(int *)(*(int *)(param_2 + 0x10) + 0x18) == 4) {
        FUN_00455f50();
      }
      FUN_00453860();
    }
    FUN_0040ddc0();
    FUN_0040d020();
    FUN_004633d0();
    FUN_00409050();
    if (iVar2 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00452f70 FUN_00452f70

void __fastcall FUN_00452f70(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      FUN_00409050();
      (*(code *)PTR_TIniFile_v3_006344e8)(0);
      FUN_004541f0();
      FUN_00455030();
      FUN_00456360();
      FUN_00455b00();
      FUN_00455b00();
      FUN_00455b00();
      FUN_00455770();
      FUN_00455e40();
      FUN_00455eb0();
      FUN_004538c0();
      if (*(int *)(*(int *)(param_2 + 0x10) + 0x18) == 4) {
        FUN_00456080();
      }
    }
    FUN_0040ddc0();
    FUN_0040d020();
    if (iVar2 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004530f0 FUN_004530f0

void FUN_004530f0(void)

{
  undefined4 *puVar1;
  char cVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  unkbyte10 Var9;
  undefined6 uVar10;
  undefined2 uVar11;
  undefined4 uVar12;
  int local_1c;
  int local_14;
  
  FUN_00409020();
  FUN_0040e000();
  FUN_0040db40();
  iVar3 = FUN_0040f650();
  if (iVar3 == 0) {
    FUN_0040db40();
    iVar4 = FUN_0040f650();
    if (iVar4 == 0) {
      uVar12 = 1;
      FUN_0040d2d0(1);
      iVar5 = FUN_0048e870(uVar12);
      FUN_0040f6d0();
      FUN_0040db40();
      iVar6 = FUN_0040f650();
      if (iVar6 == 0) {
        uVar11 = 1;
        FUN_0040d2d0(1);
        FUN_0048e870(uVar11);
        if (-1 < iVar5 + -1) {
          local_14 = -1;
          do {
            local_14 = local_14 + 1;
            puVar1 = *(undefined4 **)(local_1c + local_14 * 4);
            FUN_004098a0();
            cVar2 = *(char *)*puVar1;
            if (cVar2 != '\0') {
              if (cVar2 == '\x01') {
                uVar10 = FUN_0048ef40();
                FUN_00482de0(uVar10);
              }
              else if (cVar2 == '\x04') {
                FUN_004098a0();
                iVar7 = FUN_00409b10();
                if (iVar7 == 0) {
                  fVar8 = (float10)FUN_0048ff00();
                  FUN_00487e90(SUB84((double)fVar8,0),(short)((ulonglong)(double)fVar8 >> 0x20));
                }
                else {
                  Var9 = FUN_0048ff00();
                  FUN_00486080((int)Var9,(int)((unkuint10)Var9 >> 0x20),
                               (short)((unkuint10)Var9 >> 0x40));
                }
              }
              else if (cVar2 == '\a') {
                FUN_0048f570();
              }
              else if (cVar2 == '\b') {
                FUN_0048f570();
              }
              else if (cVar2 == '\t') {
                FUN_0048f570();
              }
              else if (cVar2 == '\n') {
                FUN_0048f570();
              }
              else if (cVar2 == '\v') {
                FUN_00490130();
                FUN_0040e370();
              }
              else if (cVar2 == '\x12') {
                cVar2 = FUN_0048ef40();
                if (cVar2 == '\0') {
                  FUN_00409050();
                }
                else {
                  FUN_00409050();
                }
              }
              else if (cVar2 == '\x13') {
                uVar10 = FUN_0048ef40();
                FUN_00482de0(uVar10);
                FUN_00409050();
              }
              else if (cVar2 == '\x14') {
                uVar10 = FUN_0048ef40();
                FUN_00482de0(uVar10);
                FUN_00409050();
              }
              else if (cVar2 == '\x18') {
                FUN_0048f570();
                FUN_00409050();
              }
            }
            (**(code **)(*in_EAX + 0x70))(0);
          } while (local_14 < iVar5 + -1);
        }
      }
      FUN_0040ddc0();
      FUN_0040f6e0();
      if (iVar6 != 0) {
        FUN_0040def0();
      }
    }
    FUN_0040ddc0();
    if (iVar4 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_0040e010();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar3 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004534b0 FUN_004534b0

void __fastcall FUN_004534b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  int *in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  unkbyte10 Var7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  undefined4 local_c;
  int *local_8;
  
  local_c = param_2;
  local_8 = in_EAX;
  FUN_00409020();
  local_24 = 0;
  local_28 = 0;
  FUN_0040e000();
  FUN_0040db40();
  iVar3 = FUN_0040f650();
  if (iVar3 == 0) {
    FUN_0040db40();
    iVar4 = FUN_0040f650();
    if (iVar4 == 0) {
      uVar9 = 1;
      FUN_0040d2d0(1);
      local_18 = FUN_0048e870(uVar9);
      FUN_0040f6d0();
      FUN_0040db40();
      iVar5 = FUN_0040f650();
      if (iVar5 == 0) {
        uVar8 = 1;
        FUN_0040d2d0(1);
        FUN_0048e870(uVar8);
        iVar1 = local_18 + -1;
        local_14 = 0;
        if (-1 < iVar1) {
          local_14 = -1;
          do {
            local_14 = local_14 + 1;
            local_20 = *(undefined4 **)(local_1c + local_14 * 4);
            FUN_004098a0();
            (**(code **)(*local_8 + 0x6c))(&local_28,0x9ca0);
            iVar6 = FUN_00409b10();
            if ((iVar6 != 0) && (cVar2 = *(char *)*local_20, cVar2 != '\0')) {
              if (cVar2 == '\x01') {
                uVar9 = FUN_00483150();
                FUN_0048ef60(uVar9,(short)((int)uVar9 >> 0x1f));
              }
              else if (cVar2 == '\x04') {
                FUN_004098a0();
                iVar6 = FUN_00409b10();
                if (iVar6 == 0) {
                  Var7 = FUN_00489120();
                  FUN_0048ff30((int)Var7,(int)((unkuint10)Var7 >> 0x20),
                               (short)((unkuint10)Var7 >> 0x40));
                }
                else {
                  Var7 = FUN_00450840();
                  FUN_0048ff30((int)Var7,(int)((unkuint10)Var7 >> 0x20),
                               (short)((unkuint10)Var7 >> 0x40));
                }
              }
              else if (cVar2 == '\a') {
                FUN_0048f590();
              }
              else if (cVar2 == '\b') {
                FUN_0048f590();
              }
              else if (cVar2 == '\t') {
                FUN_0048f590();
              }
              else if (cVar2 == '\n') {
                FUN_0048f590();
              }
              else if (cVar2 == '\v') {
                FUN_0040e1a0();
                FUN_00490150();
              }
              else if (cVar2 == '\x12') {
                FUN_004829d0();
                iVar6 = FUN_00409b10();
                FUN_0048ef60(iVar6 == 0,0);
              }
              else if (cVar2 == '\x13') {
                uVar9 = FUN_00483150();
                FUN_0048ef60(uVar9,(short)((int)uVar9 >> 0x1f));
              }
              else if (cVar2 == '\x14') {
                uVar9 = FUN_00483150();
                FUN_0048ef60(uVar9,(short)((int)uVar9 >> 0x1f));
              }
              else if (cVar2 == '\x18') {
                FUN_0048f590();
              }
            }
          } while (local_14 < iVar1);
        }
      }
      FUN_0040ddc0();
      FUN_0040f6e0();
      if (iVar5 != 0) {
        FUN_0040def0();
      }
    }
    FUN_0040ddc0();
    if (iVar4 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_0040e010();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar3 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00453860 FUN_00453860

void __fastcall FUN_00453860(undefined4 param_1,undefined1 *param_2)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x88))(*param_2);
  (**(code **)(*in_EAX + 0x88))(param_2[1]);
  (**(code **)(*in_EAX + 0x88))(param_2[2]);
  return;
}


//==== 004538c0 FUN_004538c0

void __fastcall FUN_004538c0(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int *in_EAX;
  
  uVar1 = (**(code **)(*in_EAX + 0x84))(0);
  *param_2 = uVar1;
  uVar1 = (**(code **)(*in_EAX + 0x84))(0);
  param_2[1] = uVar1;
  uVar1 = (**(code **)(*in_EAX + 0x84))(0);
  param_2[2] = uVar1;
  return;
}


//==== 00453920 FUN_00453920

void __fastcall FUN_00453920(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  undefined4 local_30 [11];
  
  local_30[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (**(code **)(*in_EAX + 0x70))(*(undefined4 *)(param_2 + 0x24));
    (**(code **)(*in_EAX + 0x70))(*(undefined4 *)(param_2 + 0x28));
    (**(code **)(*in_EAX + 0x70))(*(undefined4 *)(param_2 + 0x20));
    (**(code **)(*in_EAX + 0x70))(*(undefined4 *)(param_2 + 0x2c));
    FUN_00452d10();
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00452c70(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00452c70(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xb8),*(undefined4 *)(param_2 + 0xbc));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x4c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x54));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x58),*(undefined4 *)(param_2 + 0x5c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 100));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x68),*(undefined4 *)(param_2 + 0x6c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x70),*(undefined4 *)(param_2 + 0x74));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x78),*(undefined4 *)(param_2 + 0x7c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x80),*(undefined4 *)(param_2 + 0x84));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x88),*(undefined4 *)(param_2 + 0x8c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x90),*(undefined4 *)(param_2 + 0x94));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xa4));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xa8),*(undefined4 *)(param_2 + 0xac));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_2 + 0xb4));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xb8),*(undefined4 *)(param_2 + 0xbc));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 200),*(undefined4 *)(param_2 + 0xcc));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xd0),*(undefined4 *)(param_2 + 0xd4));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xe0),*(undefined4 *)(param_2 + 0xe4));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xe8),*(undefined4 *)(param_2 + 0xec));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xd8),*(undefined4 *)(param_2 + 0xdc));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xf8),*(undefined4 *)(param_2 + 0xfc));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 0xf4));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x150),*(undefined4 *)(param_2 + 0x154));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0xf8),*(undefined4 *)(param_2 + 0xfc));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    (**(code **)(*in_EAX + 0x78))(*(undefined4 *)(param_2 + 0x100));
    FUN_00486110(*(undefined4 *)(param_2 + 0x108),*(undefined4 *)(param_2 + 0x10c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x110),*(undefined4 *)(param_2 + 0x114));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x118),*(undefined4 *)(param_2 + 0x11c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x120),*(undefined4 *)(param_2 + 0x124));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x128),*(undefined4 *)(param_2 + 300));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x130),*(undefined4 *)(param_2 + 0x134));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x138),*(undefined4 *)(param_2 + 0x13c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x140),*(undefined4 *)(param_2 + 0x144));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x148),*(undefined4 *)(param_2 + 0x14c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x150),*(undefined4 *)(param_2 + 0x154));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x158),*(undefined4 *)(param_2 + 0x15c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x160),*(undefined4 *)(param_2 + 0x164));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x168),*(undefined4 *)(param_2 + 0x16c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x170),*(undefined4 *)(param_2 + 0x174));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    (**(code **)(*in_EAX + 0x78))(*(undefined4 *)(param_2 + 0x1c8));
    FUN_00486110(*(undefined4 *)(param_2 + 0x178),*(undefined4 *)(param_2 + 0x17c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x180),*(undefined4 *)(param_2 + 0x184));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x188),*(undefined4 *)(param_2 + 0x18c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 400),*(undefined4 *)(param_2 + 0x194));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x198),*(undefined4 *)(param_2 + 0x19c));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x1a0),*(undefined4 *)(param_2 + 0x1a4));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x1a8),*(undefined4 *)(param_2 + 0x1ac));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x1b0),*(undefined4 *)(param_2 + 0x1b4));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x1b8),*(undefined4 *)(param_2 + 0x1bc));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00486110(*(undefined4 *)(param_2 + 0x1c0),*(undefined4 *)(param_2 + 0x1c4));
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
    FUN_00409a10(local_30,0);
    (**(code **)(*in_EAX + 0x70))(local_30[0]);
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004541f0 FUN_004541f0

void __fastcall FUN_004541f0(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  float10 fVar5;
  undefined4 local_38;
  undefined4 auStack_34 [11];
  int iStack_8;
  
  iStack_8 = 0;
  local_38 = 0;
  auStack_34[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (**(code **)(*in_EAX + 0x6c))(auStack_34,0);
    FUN_00409050();
    (**(code **)(*in_EAX + 0x6c))(auStack_34,0);
    FUN_00409050();
    (**(code **)(*in_EAX + 0x6c))(auStack_34,0);
    FUN_00409050();
    (**(code **)(*in_EAX + 0x6c))(auStack_34,0);
    FUN_00409050();
    (**(code **)(*in_EAX + 0x6c))(&local_38,0);
    FUN_00452d70();
    FUN_00409050();
    fVar5 = (float10)FUN_00487db0();
    FUN_00489140((double)fVar5);
    (**(code **)(*in_EAX + 0x6c))(&local_38,auStack_34[0]);
    fVar5 = (float10)FUN_00452b80();
    *(double *)(param_2 + 0x38) = (double)fVar5;
    fVar5 = (float10)FUN_00487db0();
    FUN_00489140((double)fVar5);
    (**(code **)(*in_EAX + 0x6c))(&local_38,auStack_34[0]);
    fVar5 = (float10)FUN_00452b80();
    *(double *)(param_2 + 0x40) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xb8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x48) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x50) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x58) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x60) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x68) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x70) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x78) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x80) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x88) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x90) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xa0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xa8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xb0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xb8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xc0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 200) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xd0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xe0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xe8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xd8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xf8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x150) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xf0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xf8) = (double)fVar5;
    uVar2 = (**(code **)(*in_EAX + 0x74))(1);
    *(undefined4 *)(param_2 + 0x100) = uVar2;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x108) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x110) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x118) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x120) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x128) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x130) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x138) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x140) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x148) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x150) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x158) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x160) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x168) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x170) = (double)fVar5;
    uVar2 = (**(code **)(*in_EAX + 0x74))(1);
    *(undefined4 *)(param_2 + 0x1c8) = uVar2;
    fVar5 = (float10)FUN_00452ae0(*(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x20),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x24),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x18),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x1c),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x10),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x14));
    FUN_00450960((double)fVar5);
    (**(code **)(*in_EAX + 0x6c))(&local_38,auStack_34[0]);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x180) = (double)fVar5;
    fVar5 = (float10)FUN_00452b30(*(undefined4 *)(param_2 + 0x180),*(undefined4 *)(param_2 + 0x184),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x18),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x1c));
    FUN_00450960((double)fVar5);
    (**(code **)(*in_EAX + 0x6c))(&local_38,auStack_34[0]);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x178) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x188) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 400) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x198) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x1a0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x1a8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x1b0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x1b8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(&local_38,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x1c0) = (double)fVar5;
    FUN_0040a460();
    (**(code **)(*in_EAX + 0x6c))(&iStack_8,local_38);
    iVar3 = 0;
    if (iStack_8 != 0) {
      iVar3 = *(int *)(iStack_8 + -4);
    }
    if (0x31 < iVar3) {
      FUN_00409e40(&local_38);
      FUN_00409050();
    }
    iVar3 = 0;
    if (iStack_8 != 0) {
      iVar3 = *(int *)(iStack_8 + -4);
    }
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        *(undefined1 *)(param_2 + 0x1cb + iVar4) = *(undefined1 *)(iStack_8 + -1 + iVar4);
      } while (iVar4 < iVar3);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004541f7 FUN_004541f7

void __fastcall FUN_004541f7(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  float10 fVar5;
  
  *(undefined4 *)(unaff_EBP + -4) = 0;
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x30,0);
    FUN_00409050();
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x30,0);
    FUN_00409050();
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x30,0);
    FUN_00409050();
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x30,0);
    FUN_00409050();
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,0);
    FUN_00452d70();
    FUN_00409050();
    fVar5 = (float10)FUN_00487db0();
    FUN_00489140((double)fVar5);
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,*(undefined4 *)(unaff_EBP + -0x30));
    fVar5 = (float10)FUN_00452b80();
    *(double *)(param_2 + 0x38) = (double)fVar5;
    fVar5 = (float10)FUN_00487db0();
    FUN_00489140((double)fVar5);
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,*(undefined4 *)(unaff_EBP + -0x30));
    fVar5 = (float10)FUN_00452b80();
    *(double *)(param_2 + 0x40) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xb8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x48) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x50) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x58) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x60) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x68) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x70) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x78) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x80) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x88) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x90) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xa0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xa8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xb0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xb8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xc0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 200) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xd0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xe0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xe8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xd8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xf8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x150) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xf0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0xf8) = (double)fVar5;
    uVar2 = (**(code **)(*in_EAX + 0x74))(1);
    *(undefined4 *)(param_2 + 0x100) = uVar2;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x108) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x110) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x118) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x120) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x128) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x130) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x138) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x140) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x148) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x150) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x158) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x160) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x168) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x170) = (double)fVar5;
    uVar2 = (**(code **)(*in_EAX + 0x74))(1);
    *(undefined4 *)(param_2 + 0x1c8) = uVar2;
    fVar5 = (float10)FUN_00452ae0(*(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x20),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x24),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x18),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x1c),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x10),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x14));
    FUN_00450960((double)fVar5);
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,*(undefined4 *)(unaff_EBP + -0x30));
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x180) = (double)fVar5;
    fVar5 = (float10)FUN_00452b30(*(undefined4 *)(param_2 + 0x180),*(undefined4 *)(param_2 + 0x184),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x18),
                                  *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x1c));
    FUN_00450960((double)fVar5);
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,*(undefined4 *)(unaff_EBP + -0x30));
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x178) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x188) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 400) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x198) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x1a0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x1a8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x1b0) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x1b8) = (double)fVar5;
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -0x34,&DAT_005da15c);
    fVar5 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x1c0) = (double)fVar5;
    FUN_0040a460();
    (**(code **)(*in_EAX + 0x6c))(unaff_EBP + -4,*(undefined4 *)(unaff_EBP + -0x34));
    iVar3 = 0;
    if (*(int *)(unaff_EBP + -4) != 0) {
      iVar3 = *(int *)(*(int *)(unaff_EBP + -4) + -4);
    }
    if (0x31 < iVar3) {
      FUN_00409e40(unaff_EBP + -0x34);
      FUN_00409050();
    }
    iVar3 = 0;
    if (*(int *)(unaff_EBP + -4) != 0) {
      iVar3 = *(int *)(*(int *)(unaff_EBP + -4) + -4);
    }
    if (0 < iVar3) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        *(undefined1 *)(param_2 + 0x1cb + iVar4) =
             *(undefined1 *)(*(int *)(unaff_EBP + -4) + -1 + iVar4);
      } while (iVar4 < iVar3);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00454c70 FUN_00454c70

void __fastcall FUN_00454c70(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x78))(*(undefined4 *)(param_2 + 0x18));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x110),*(undefined4 *)(param_2 + 0x114));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x48),*(undefined4 *)(param_2 + 0x4c));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0xb8),*(undefined4 *)(param_2 + 0xbc));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x88),*(undefined4 *)(param_2 + 0x8c));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0xd0),*(undefined4 *)(param_2 + 0xd4));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x118),*(undefined4 *)(param_2 + 0x11c));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x50),*(undefined4 *)(param_2 + 0x54));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0xc0),*(undefined4 *)(param_2 + 0xc4));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x90),*(undefined4 *)(param_2 + 0x94));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0xd8),*(undefined4 *)(param_2 + 0xdc));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x108),*(undefined4 *)(param_2 + 0x10c));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0xb0),*(undefined4 *)(param_2 + 0xb4));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x80),*(undefined4 *)(param_2 + 0x84));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 200),*(undefined4 *)(param_2 + 0xcc));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0xa8),*(undefined4 *)(param_2 + 0xac));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0xa0),*(undefined4 *)(param_2 + 0xa4));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x98),*(undefined4 *)(param_2 + 0x9c));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0xf8),*(undefined4 *)(param_2 + 0xfc));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x70),*(undefined4 *)(param_2 + 0x74));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x78),*(undefined4 *)(param_2 + 0x7c));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x30),*(undefined4 *)(param_2 + 0x34));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x60),*(undefined4 *)(param_2 + 100));
  (**(code **)(*in_EAX + 0x78))(*(undefined4 *)(param_2 + 0x68));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x100),*(undefined4 *)(param_2 + 0x104));
  (**(code **)(*in_EAX + 0x88))(*(undefined1 *)(param_2 + 0x58));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x38),*(undefined4 *)(param_2 + 0x3c));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0xe0),*(undefined4 *)(param_2 + 0xe4));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0xf0),*(undefined4 *)(param_2 + 0xf4));
  if (*(int *)(param_2 + 0x18) == 4) {
    (**(code **)(*in_EAX + 0x78))(*(undefined4 *)(param_2 + 0x6c));
  }
  return;
}


//==== 00455030 FUN_00455030

void __fastcall FUN_00455030(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  float10 fVar2;
  undefined4 local_34;
  undefined4 local_30 [11];
  
  local_34 = 0;
  local_30[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (**(code **)(*in_EAX + 0x74))();
    FUN_00468020();
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_004685d0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468150((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_004683c0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_004682a0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468450((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468600((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468180((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_004683f0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_004682d0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468480((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_004685a0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468120((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468390((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468270((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468420((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468360((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468330((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468300((double)fVar2);
    FUN_00450960(DAT_005da388,DAT_005da38c);
    (**(code **)(*in_EAX + 0x6c))(local_30,local_34);
    fVar2 = (float10)FUN_00450840();
    FUN_00468540((double)fVar2);
    FUN_00450960(DAT_005da390,DAT_005da394);
    (**(code **)(*in_EAX + 0x6c))(&local_34,local_30[0]);
    fVar2 = (float10)FUN_00450840();
    FUN_00468210((double)fVar2);
    FUN_00450960(DAT_005da398,DAT_005da39c);
    (**(code **)(*in_EAX + 0x6c))(&local_34,local_30[0]);
    fVar2 = (float10)FUN_00450840();
    FUN_00468240((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(&local_34,&DAT_005da3ac);
    fVar2 = (float10)FUN_00450840();
    FUN_004680c0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(&local_34,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_004681c0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(&local_34,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468570((double)fVar2);
    (**(code **)(*in_EAX + 0x74))();
    FUN_004681f0();
    (**(code **)(*in_EAX + 0x84))(0);
    FUN_004681b0();
    FUN_00450960(DAT_005da3b0,DAT_005da3b4);
    (**(code **)(*in_EAX + 0x6c))(&local_34,local_30[0]);
    fVar2 = (float10)FUN_00450840();
    FUN_00468090((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(&local_34,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_004680f0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(&local_34,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_004684b0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(&local_34,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00468510((double)fVar2);
    if (*(int *)(param_2 + 0x18) == 4) {
      (**(code **)(*in_EAX + 0x74))();
      FUN_00468200();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004556b0 FUN_004556b0

void __fastcall FUN_004556b0(undefined4 param_1,int *param_2)

{
  int *in_EAX;
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (**(code **)(*in_EAX + 0x70))(*(undefined4 *)(*param_2 + 0x1c));
    (**(code **)(*in_EAX + 0x70))(*(undefined4 *)(*param_2 + 0x18));
    FUN_00452c70(*(undefined4 *)(*param_2 + 0x10),*(undefined4 *)(*param_2 + 0x14));
    (**(code **)(*in_EAX + 0x70))(0);
    FUN_00452c70(*(undefined4 *)(*param_2 + 0x20),*(undefined4 *)(*param_2 + 0x24));
    (**(code **)(*in_EAX + 0x70))(0);
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00455770 FUN_00455770

void __fastcall FUN_00455770(undefined4 param_1,int *param_2)

{
  int *in_EAX;
  int iVar1;
  float10 fVar2;
  undefined4 local_34;
  undefined4 local_30 [11];
  
  local_34 = 0;
  local_30[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (**(code **)(*in_EAX + 0x6c))(local_30,*(undefined4 *)(*param_2 + 0x1c));
    FUN_004631e0();
    (**(code **)(*in_EAX + 0x6c))(local_30,*(undefined4 *)(*param_2 + 0x18));
    FUN_004631b0();
    fVar2 = (float10)FUN_00487db0();
    FUN_00452c70((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,local_34);
    fVar2 = (float10)FUN_00452b80();
    FUN_00463180((double)fVar2);
    fVar2 = (float10)FUN_00487db0();
    FUN_00452c70((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(&local_34,local_30[0]);
    fVar2 = (float10)FUN_00452b80();
    FUN_00463210((double)fVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004558a0 FUN_004558a0

void __fastcall FUN_004558a0(undefined4 param_1,int *param_2)

{
  int *in_EAX;
  int iVar1;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00403e80(*(undefined4 *)(*param_2 + 0x50));
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0x78))();
    FUN_00403e80(*(undefined4 *)(*param_2 + 0x54));
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0x78))();
    FUN_00403e80(*(undefined4 *)(*param_2 + 0x30),*(undefined4 *)(*param_2 + 0x34));
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0xa8))();
    FUN_00403e80(*(undefined4 *)(*param_2 + 0x58),*(undefined4 *)(*param_2 + 0x5c));
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0xa8))();
    FUN_00403e80(*(undefined4 *)(*param_2 + 0x20),*(undefined4 *)(*param_2 + 0x24));
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0xa8))();
    FUN_00403e80(*(undefined4 *)(*param_2 + 0x28),*(undefined4 *)(*param_2 + 0x2c));
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0xa8))();
    FUN_00403e80(*(undefined4 *)(*param_2 + 0x10),*(undefined4 *)(*param_2 + 0x14));
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0xa8))();
    FUN_00403e80(*(undefined4 *)(*param_2 + 0x48),*(undefined4 *)(*param_2 + 0x4c));
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0xa8))();
    FUN_00403e80(*(undefined4 *)(*param_2 + 0x40),*(undefined4 *)(*param_2 + 0x44));
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0xa8))();
    FUN_00403e80(*(undefined1 *)(*param_2 + 0x18));
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0x88))();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00455b00 FUN_00455b00

void FUN_00455b00(void)

{
  int *in_EAX;
  int iVar1;
  float10 fVar2;
  undefined4 local_38;
  undefined4 auStack_34 [12];
  
  FUN_00409020();
  local_38 = 0;
  auStack_34[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00403e80(1);
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0x74))();
    FUN_00468ba0();
    FUN_00403e80(1);
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0x74))();
    FUN_00468bb0();
    FUN_00403e80(auStack_34,&DAT_005da15c);
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468ae0((double)fVar2);
    FUN_00403e80(&local_38,&DAT_005da15c);
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468bc0((double)fVar2);
    FUN_00403e80(&local_38,&DAT_005da15c);
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468a80((double)fVar2);
    FUN_00403e80(&local_38,&DAT_005da15c);
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468ab0((double)fVar2);
    FUN_00403e80(&local_38,&DAT_005da15c);
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468a40((double)fVar2);
    FUN_00403e80(&local_38,&DAT_005da15c);
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468b70((double)fVar2);
    FUN_00403e80(&local_38,"0.732");
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468b40((double)fVar2);
    FUN_00403e80();
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0x84))();
    FUN_00468a70();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00455b07 FUN_00455b07

void __fastcall FUN_00455b07(undefined4 param_1)

{
  int *in_EAX;
  int iVar1;
  int unaff_EBP;
  float10 fVar2;
  
  *(undefined4 *)(unaff_EBP + -4) = param_1;
  FUN_00409020();
  *(undefined4 *)(unaff_EBP + -0x34) = 0;
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00403e80(1);
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0x74))();
    FUN_00468ba0();
    FUN_00403e80(1);
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0x74))();
    FUN_00468bb0();
    FUN_00403e80(unaff_EBP + -0x30,&DAT_005da15c);
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468ae0((double)fVar2);
    FUN_00403e80(unaff_EBP + -0x34,&DAT_005da15c);
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468bc0((double)fVar2);
    FUN_00403e80(unaff_EBP + -0x34,&DAT_005da15c);
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468a80((double)fVar2);
    FUN_00403e80(unaff_EBP + -0x34,&DAT_005da15c);
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468ab0((double)fVar2);
    FUN_00403e80(unaff_EBP + -0x34,&DAT_005da15c);
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468a40((double)fVar2);
    FUN_00403e80(unaff_EBP + -0x34,&DAT_005da15c);
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468b70((double)fVar2);
    FUN_00403e80(unaff_EBP + -0x34,"0.732");
    FUN_00409150();
    (**(code **)(*in_EAX + 0x6c))();
    fVar2 = (float10)FUN_00450840();
    FUN_00468b40((double)fVar2);
    FUN_00403e80();
    FUN_00409150(0);
    (**(code **)(*in_EAX + 0x84))();
    FUN_00468a70();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00455e10 FUN_00455e10

void __fastcall FUN_00455e10(undefined4 param_1,undefined4 *param_2)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x78))(*param_2);
  (**(code **)(*in_EAX + 0x78))(1);
  return;
}


//==== 00455e40 FUN_00455e40

void __fastcall FUN_00455e40(undefined4 param_1,undefined4 *param_2)

{
  int *in_EAX;
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*in_EAX + 0x74))(0);
  *param_2 = uVar1;
  return;
}


//==== 00455e60 FUN_00455e60

void __fastcall FUN_00455e60(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
  (**(code **)(*in_EAX + 0xa8))(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  return;
}


//==== 00455eb0 FUN_00455eb0

void __fastcall FUN_00455eb0(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  float10 fVar2;
  undefined4 local_30 [11];
  
  local_30[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    *(double *)(param_2 + 8) = (double)fVar2;
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da3ac);
    fVar2 = (float10)FUN_00450840();
    *(double *)(param_2 + 0x10) = (double)fVar2;
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00455f50 FUN_00455f50

void __fastcall FUN_00455f50(undefined4 param_1,int *param_2)

{
  int *in_EAX;
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00486110(*(undefined4 *)(*param_2 + 0x38),*(undefined4 *)(*param_2 + 0x3c));
    (**(code **)(*in_EAX + 0x70))(0);
    FUN_00486110(*(undefined4 *)(*param_2 + 0x28),*(undefined4 *)(*param_2 + 0x2c));
    (**(code **)(*in_EAX + 0x70))(0);
    FUN_00486110(*(undefined4 *)(*param_2 + 0x10),*(undefined4 *)(*param_2 + 0x14));
    (**(code **)(*in_EAX + 0x70))(0);
    FUN_00486110(*(undefined4 *)(*param_2 + 0x30),*(undefined4 *)(*param_2 + 0x34));
    (**(code **)(*in_EAX + 0x70))(0);
    FUN_00486110(*(undefined4 *)(*param_2 + 0x40),*(undefined4 *)(*param_2 + 0x44));
    (**(code **)(*in_EAX + 0x70))(0);
    FUN_00486110(*(undefined4 *)(*param_2 + 0x20),*(undefined4 *)(*param_2 + 0x24));
    (**(code **)(*in_EAX + 0x70))(0);
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00456080 FUN_00456080

void FUN_00456080(void)

{
  int *in_EAX;
  int iVar1;
  float10 fVar2;
  undefined4 local_30 [11];
  
  local_30[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_004710e0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00471080((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00470ff0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_004710b0((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00471110((double)fVar2);
    (**(code **)(*in_EAX + 0x6c))(local_30,&DAT_005da15c);
    fVar2 = (float10)FUN_00450840();
    FUN_00471050((double)fVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00456200 FUN_00456200

void FUN_00456200(void)

{
  int *in_EAX;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_34 [11];
  int local_8;
  
  local_8 = 0;
  local_34[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    uVar2 = FUN_00474270();
    (**(code **)(*in_EAX + 0x78))(uVar2);
    iVar3 = FUN_00474270();
    if (-1 < iVar3 + -1) {
      iVar6 = -1;
      do {
        iVar6 = iVar6 + 1;
        FUN_004d3e90();
        iVar4 = FUN_0040ce20();
        uVar2 = *(undefined4 *)(iVar4 + 0xc);
        FUN_004d3e90();
        piVar5 = (int *)FUN_0040ce20();
        (**(code **)(*piVar5 + 0x70))();
        iVar4 = 0;
        if (local_8 != 0) {
          iVar4 = *(int *)(local_8 + -4);
        }
        if (0 < iVar4) {
          FUN_004845c0(local_34);
          (**(code **)(*in_EAX + 0x78))(uVar2);
          iVar4 = local_8;
          FUN_004845c0(local_34);
          (**(code **)(*in_EAX + 0x70))(iVar4);
        }
      } while (iVar6 < iVar3 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00456360 FUN_00456360

void __fastcall FUN_00456360(undefined4 param_1,int *param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_8;
  
  local_8 = 0;
  local_3c = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    iVar2 = (**(code **)(*in_EAX + 0x74))(0);
    (**(code **)(*param_2 + 0x6c))();
    if (-1 < iVar2 + -1) {
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        local_38 = 0;
        local_34 = iVar4;
        FUN_004845c0(&local_8);
        (**(code **)(*in_EAX + 0x74))(0);
        uVar6 = 0;
        puVar5 = &local_8;
        local_38 = 0;
        local_34 = iVar4;
        FUN_004845c0(&local_3c);
        (**(code **)(*in_EAX + 0x6c))(puVar5,uVar6);
        piVar3 = (int *)FUN_0046dde0();
        (**(code **)(*piVar3 + 0x74))();
        (**(code **)(*piVar3 + 0x78))();
        if (piVar3 != (int *)0x0) {
          FUN_004d3ea0();
        }
      } while (iVar4 < iVar2 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004564b0 FUN_004564b0

void FUN_004564b0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int local_78;
  int local_74;
  undefined4 local_34 [4];
  undefined4 local_24 [4];
  undefined4 local_14 [4];
  
  FUN_0055fd30(0,*(undefined4 *)(in_EAX + *(int *)(in_EAX + 0xb0) * 8),
               *(undefined4 *)(in_EAX + 4 + *(int *)(in_EAX + 0xb0) * 8));
  local_78 = *(int *)(in_EAX + 0xb0);
  if (-1 < local_78 + -1) {
    do {
      local_78 = local_78 + -1;
      FUN_0055fd30(0,*(undefined4 *)(in_EAX + local_78 * 8),
                   *(undefined4 *)(in_EAX + 4 + local_78 * 8));
      FUN_0055fd30(param_1,param_2,0);
      FUN_0055fb00();
      FUN_0055fb20();
      puVar2 = local_34;
      puVar3 = local_24;
      for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    } while (0 < local_78);
  }
  FUN_0055fd30(0,*(undefined4 *)(in_EAX + 0x58 + *(int *)(in_EAX + 0xb4) * 8),
               *(undefined4 *)(in_EAX + 0x5c + *(int *)(in_EAX + 0xb4) * 8));
  local_74 = *(int *)(in_EAX + 0xb4);
  if (-1 < local_74 + -1) {
    do {
      local_74 = local_74 + -1;
      FUN_0055fd30(0,*(undefined4 *)(in_EAX + 0x58 + local_74 * 8),
                   *(undefined4 *)(in_EAX + 0x5c + local_74 * 8));
      FUN_0055fd30(param_1,param_2,0);
      FUN_0055fb00();
      FUN_0055fb20();
      puVar2 = local_34;
      puVar3 = local_14;
      for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    } while (0 < local_74);
  }
  FUN_0055fbb0();
  return;
}


//==== 00456640 FUN_00456640

void __fastcall FUN_00456640(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *in_EAX;
  int iVar2;
  int iVar3;
  double *pdVar4;
  double local_234 [11];
  double adStack_1dc [11];
  int local_184;
  int local_180;
  double local_17c [11];
  double adStack_124 [11];
  int local_cc;
  int local_c8;
  double local_c4 [11];
  double adStack_6c [11];
  int local_14;
  int local_10;
  
  pdVar4 = local_17c;
  for (iVar2 = 0x2e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pdVar4 = *in_EAX;
    in_EAX = in_EAX + 1;
    pdVar4 = (double *)((int)pdVar4 + 4);
  }
  pdVar4 = local_c4;
  for (iVar2 = 0x2e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pdVar4 = *param_2;
    param_2 = param_2 + 1;
    pdVar4 = (double *)((int)pdVar4 + 4);
  }
  local_184 = local_cc + local_14;
  local_180 = local_c8 + local_10;
  iVar2 = -1;
  do {
    iVar2 = iVar2 + 1;
    local_234[iVar2] = 0.0;
    adStack_1dc[iVar2] = 0.0;
  } while (iVar2 < 10);
  if (-1 < local_cc) {
    iVar2 = -1;
    do {
      iVar1 = local_14;
      iVar2 = iVar2 + 1;
      if (-1 < local_14) {
        iVar3 = -1;
        do {
          iVar3 = iVar3 + 1;
          local_234[iVar2 + iVar3] = local_c4[iVar3] * local_17c[iVar2] + local_234[iVar2 + iVar3];
        } while (iVar3 < iVar1);
      }
    } while (iVar2 < local_cc);
  }
  if (-1 < local_c8) {
    iVar2 = -1;
    do {
      iVar1 = local_10;
      iVar2 = iVar2 + 1;
      if (-1 < local_10) {
        iVar3 = -1;
        do {
          iVar3 = iVar3 + 1;
          adStack_1dc[iVar2 + iVar3] =
               adStack_6c[iVar3] * adStack_124[iVar2] + adStack_1dc[iVar2 + iVar3];
        } while (iVar3 < iVar1);
      }
    } while (iVar2 < local_c8);
  }
  pdVar4 = local_234;
  for (iVar2 = 0x2e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_1 = *(undefined4 *)pdVar4;
    pdVar4 = (double *)((int)pdVar4 + 4);
    param_1 = param_1 + 1;
  }
  return;
}


//==== 00456780 FUN_00456780

void FUN_00456780(double param_1)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  double local_c;
  
  local_c = 1.0;
  iVar1 = *(int *)(in_EAX + 0xb0);
  if (-1 < iVar1) {
    iVar2 = -1;
    do {
      iVar2 = iVar2 + 1;
      *(double *)(in_EAX + iVar2 * 8) = (1.0 / local_c) * *(double *)(in_EAX + iVar2 * 8);
      local_c = param_1 * local_c;
    } while (iVar2 < iVar1);
  }
  local_c = 1.0;
  iVar1 = *(int *)(in_EAX + 0xb4);
  if (-1 < iVar1) {
    iVar2 = -1;
    do {
      iVar2 = iVar2 + 1;
      *(double *)(in_EAX + 0x58 + iVar2 * 8) =
           (1.0 / local_c) * *(double *)(in_EAX + 0x58 + iVar2 * 8);
      local_c = param_1 * local_c;
    } while (iVar2 < iVar1);
  }
  return;
}


//==== 00457540 FUN_00457540

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00457540(void)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_1c [5];
  int local_8;
  
  local_8 = in_EAX;
  FUN_00457620(**(undefined4 **)(in_EAX + -8),(*(undefined4 **)(in_EAX + -8))[1]);
  FUN_0045e660(**(undefined4 **)(local_8 + -8),(*(undefined4 **)(local_8 + -8))[1],
               *(undefined4 *)(*(int *)(local_8 + -0x10) + 0x328),
               *(undefined4 *)(*(int *)(local_8 + -0x10) + 0x32c));
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xa8);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fbb0();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xb8);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30((double)(_DAT_005da6e0/*ext 2.0*/ * (float10)3.141592653589793 *
                       (float10)**(double **)(local_8 + -8)),0);
  FUN_0055fb00();
  return;
}


//==== 00457620 FUN_00457620

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00457620(double param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_1c [5];
  int local_8;
  
  local_8 = in_EAX;
  if (*(char *)(*(int *)(in_EAX + -0x14) + 2) == '\0') {
    FUN_0055fd30(SUB86((double)(_DAT_005da6e0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                               (float10)_DAT_006418c0),0),DAT_006418b0,DAT_006418b4);
    puVar2 = local_1c;
    puVar3 = (undefined4 *)(local_8 + -0xd8);
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    fVar4 = (_DAT_005da6e0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
            (float10)*(double *)(*(int *)(*(int *)(in_EAX + -0xc) + 0x120) + 0x48)) /
            (float10)_DAT_00641890;
    uVar5 = DAT_006418b0;
    uVar6 = DAT_006418b4;
    fVar4 = (float10)FUN_004bd850(SUB104(fVar4,0),(int6)((unkuint10)fVar4 >> 0x20));
    FUN_0055fd30(SUB86((double)((((float10)_DAT_00641890 * (float10)_DAT_006418a0) /
                                (float10)*(double *)
                                          (*(int *)(*(int *)(local_8 + -0xc) + 0x120) + 0x10)) *
                               fVar4),0),uVar5,uVar6);
    puVar2 = local_1c;
    puVar3 = (undefined4 *)(local_8 + -0xd8);
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  FUN_0055fd30(SUB86((double)(_DAT_005da720/*ext -1.0*/ /
                             (_DAT_005da6e0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                             (float10)_DAT_006418e0)),0),DAT_006418d0,DAT_006418d4);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x78);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30(0,DAT_006418f0,DAT_006418f4);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x88);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x98);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x98);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x98);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x98);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


//==== 00457840 FUN_00457840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00457840(void)

{
  int iVar1;
  int iVar2;
  double dVar3;
  int in_EAX;
  float10 fVar4;
  
  fVar4 = (float10)FUN_00452ae0(*(undefined4 *)(*(int *)(in_EAX + -0xc) + 0x78),
                                *(undefined4 *)(*(int *)(in_EAX + -0xc) + 0x7c),
                                *(undefined4 *)(*(int *)(in_EAX + -0xc) + 0x70),
                                *(undefined4 *)(*(int *)(in_EAX + -0xc) + 0x74),
                                *(undefined4 *)(*(int *)(in_EAX + -0xc) + 0xf8),
                                *(undefined4 *)(*(int *)(in_EAX + -0xc) + 0xfc));
  _DAT_006418a0 = (double)fVar4;
  fVar4 = (float10)FUN_00452b30(_DAT_006418a0,*(undefined4 *)(*(int *)(in_EAX + -0xc) + 0x70),
                                *(undefined4 *)(*(int *)(in_EAX + -0xc) + 0x74));
  _DAT_00641890 = (double)fVar4;
  dVar3 = _DAT_00641890 * _DAT_00641890;
  iVar1 = *(int *)(in_EAX + -0x10);
  *(undefined4 *)(iVar1 + 0x2d8) = DAT_006418a0;
  *(undefined4 *)(iVar1 + 0x2dc) = DAT_006418a4;
  iVar1 = *(int *)(in_EAX + -0x10);
  *(undefined4 *)(iVar1 + 0x2d0) = DAT_00641890;
  *(undefined4 *)(iVar1 + 0x2d4) = DAT_00641894;
  *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x2c8) =
       *(undefined4 *)(*(int *)(in_EAX + -0xc) + 0x68);
  iVar1 = *(int *)(in_EAX + -0x10);
  iVar2 = *(int *)(in_EAX + -0xc);
  *(undefined4 *)(iVar1 + 0x2b8) = *(undefined4 *)(iVar2 + 0x60);
  *(undefined4 *)(iVar1 + 700) = *(undefined4 *)(iVar2 + 100);
  iVar1 = *(int *)(in_EAX + -0x10);
  iVar2 = *(int *)(in_EAX + -8);
  *(undefined4 *)(iVar1 + 0x2b0) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar1 + 0x2b4) = *(undefined4 *)(iVar2 + 0xc);
  iVar1 = *(int *)(in_EAX + -0x10);
  iVar2 = *(int *)(in_EAX + -0xc);
  *(undefined4 *)(iVar1 + 0x2c0) = *(undefined4 *)(iVar2 + 0x38);
  *(undefined4 *)(iVar1 + 0x2c4) = *(undefined4 *)(iVar2 + 0x3c);
  iVar1 = *(int *)(in_EAX + -0x10);
  iVar2 = *(int *)(in_EAX + -0xc);
  *(undefined4 *)(iVar1 + 0x130) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(iVar1 + 0x134) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined1 *)(*(int *)(in_EAX + -0x10) + 0x2cc) =
       *(undefined1 *)(*(int *)(in_EAX + -0xc) + 0x58);
  FUN_0045e090();
  _DAT_006418e0 = *(double *)(*(int *)(in_EAX + -0xc) + 0x118) / (dVar3 * _DAT_006418a0);
  *(double *)(in_EAX + -0x28) =
       (double)(_DAT_005da6e0/*ext 2.0*/ * (float10)3.141592653589793 *
               (float10)*(double *)(*(int *)(in_EAX + -0xc) + 0x50));
  _DAT_006418c0 = 1.0 / (*(double *)(in_EAX + -0x28) * *(double *)(in_EAX + -0x28) * _DAT_006418e0);
  _DAT_006418f0 = *(double *)(*(int *)(in_EAX + -0xc) + 0xc0) / SQRT(_DAT_006418e0 / _DAT_006418c0);
  _DAT_006418d0 =
       1.0 / (SQRT(_DAT_006418e0 / _DAT_006418c0) * *(double *)(*(int *)(in_EAX + -0xc) + 0x90));
  _DAT_006418b0 =
       1.0 / (SQRT(_DAT_006418e0 / _DAT_006418c0) * *(double *)(*(int *)(in_EAX + -0xc) + 0xd8));
  return;
}


//==== 00457a30 FUN_00457a30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00457a30(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  char in_AL;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 local_114 [2];
  double local_10c;
  undefined4 local_104;
  undefined4 local_100;
  double local_fc;
  undefined4 local_f4 [4];
  undefined4 local_e4 [36];
  undefined4 local_54 [4];
  undefined8 local_44;
  double local_3c;
  double local_34;
  double local_2c;
  double local_24;
  int local_1c;
  int local_18;
  int local_14;
  double *local_10;
  undefined4 *local_c;
  int local_8;
  
  local_104 = *param_1;
  local_100 = param_1[1];
  local_10 = (double *)(param_2 + 0x30);
  local_14 = *(int *)(param_2 + 0x10);
  local_18 = *(int *)(param_2 + 0x14);
  local_1c = param_2 + 0x50;
  local_c = param_1;
  local_8 = param_2;
  FUN_0055fd30(0,0);
  if (((0.0 < *(double *)(local_14 + 0x118)) && (0.0 < *(double *)(local_14 + 0x110))) &&
     (0.0 < *(double *)(local_14 + 0x48))) {
    if (in_AL == '\x0f') {
      if (DAT_00641900 == '\0') {
        FUN_00458b40(*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4));
        FUN_0045e660(*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4),
                     *(undefined4 *)(local_18 + 0x328),*(undefined4 *)(local_18 + 0x32c));
        puVar2 = local_114;
        puVar3 = local_e4;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        FUN_0055fb20();
        FUN_0055fbb0();
        puVar2 = local_114;
        puVar3 = local_f4;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        FUN_0055fb00();
        FUN_0055fbb0();
        FUN_0055fb00();
        FUN_0055fbb0();
        FUN_0055fb30();
        puVar2 = local_114;
        puVar3 = local_f4;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        FUN_0055fd30((double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*local_10),0);
        FUN_0055fb00();
        if (*(char *)(local_1c + 1) == '\0') {
          puVar2 = local_54;
          for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *param_3 = *puVar2;
            puVar2 = puVar2 + 1;
            param_3 = param_3 + 1;
          }
        }
        else {
          FUN_004589d0();
          FUN_0055fd00();
          FUN_0055fb00();
        }
      }
      else if (DAT_00641900 == '\x02') {
        FUN_00458b40(*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4));
        FUN_0045e660(*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4),
                     *(undefined4 *)(local_18 + 0x328),*(undefined4 *)(local_18 + 0x32c));
        puVar2 = local_114;
        puVar3 = local_e4;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        FUN_0055fb20();
        FUN_0055fbb0();
        puVar2 = local_114;
        puVar3 = local_f4;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        FUN_0055fb00();
        FUN_0055fbb0();
        puVar2 = local_114;
        puVar3 = local_f4;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        FUN_0055fd30((double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*local_10),0);
        FUN_0055fb00();
        puVar2 = local_114;
        puVar3 = local_54;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        if (*(char *)(local_1c + 1) == '\0') {
          puVar2 = local_54;
          for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *param_3 = *puVar2;
            puVar2 = puVar2 + 1;
            param_3 = param_3 + 1;
          }
        }
        else {
          FUN_004589d0();
          FUN_0055fd00();
          FUN_0055fb00();
        }
      }
      else if (DAT_00641900 == '\x05') {
        FUN_00458b40(*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4));
        FUN_0045e660(*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4),
                     *(double *)(local_18 + 0x330) / *(double *)(local_14 + 0xe0));
        puVar2 = local_114;
        puVar3 = local_e4;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        FUN_0055fb20();
        FUN_0055fbb0();
        puVar2 = local_114;
        puVar3 = local_f4;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        FUN_0055fb00();
        FUN_0055fbb0();
        puVar2 = local_114;
        puVar3 = local_f4;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        FUN_0055fae0(SQRT(local_10[2]));
        puVar2 = local_114;
        puVar3 = local_54;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        if (*(char *)(local_1c + 1) == '\0') {
          puVar2 = local_54;
          for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *param_3 = *puVar2;
            puVar2 = puVar2 + 1;
            param_3 = param_3 + 1;
          }
        }
        else {
          FUN_004589d0();
          FUN_0055fd00();
          FUN_0055fb00();
        }
      }
      else if (DAT_00641900 == '\b') {
        FUN_00458b40(*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4));
        FUN_0045e940(*(undefined4 *)(local_10 + 2),*(undefined4 *)((int)local_10 + 0x14),
                     *(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4));
        if (*(char *)(local_1c + 1) != '\0') {
          FUN_004589d0();
          FUN_0055fd00();
          FUN_0055fb00();
          puVar2 = local_114;
          for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *param_3 = *puVar2;
            puVar2 = puVar2 + 1;
            param_3 = param_3 + 1;
          }
        }
      }
      else if (DAT_00641900 == '\n') {
        FUN_00458b40(*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4));
        FUN_0045e740();
        puVar2 = local_114;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *param_3 = *puVar2;
          puVar2 = puVar2 + 1;
          param_3 = param_3 + 1;
        }
      }
      else {
        if (DAT_00641900 != '\v') {
          if (DAT_00641900 == '\f') {
            local_44 = (double)CONCAT44(DAT_005da75c,DAT_005da758);
            local_2c = local_44 + *local_10;
            local_44 = local_2c - *local_10;
            FUN_00458b40(local_44 + *local_10);
            FUN_0045e660(local_44 + *local_10,*(undefined4 *)(local_18 + 0x328),
                         *(undefined4 *)(local_18 + 0x32c));
            puVar2 = local_114;
            puVar3 = local_e4;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            FUN_0055fb20();
            FUN_0055fbb0();
            puVar2 = local_114;
            puVar3 = local_f4;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            FUN_0055fb00();
            FUN_0055fbb0();
            FUN_0055fb00();
            FUN_0055fbb0();
            FUN_0055fb30();
            puVar2 = local_114;
            puVar3 = local_f4;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            FUN_0055fd30((double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*local_10),0
                        );
            FUN_0055fb00();
            puVar2 = local_114;
            puVar3 = local_f4;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            fVar4 = (float10)FUN_0055fb40();
            local_34 = (double)fVar4;
            FUN_00458b40(*local_10 - local_44);
            FUN_0045e660(*local_10 - local_44,*(undefined4 *)(local_18 + 0x328),
                         *(undefined4 *)(local_18 + 0x32c));
            puVar2 = local_114;
            puVar3 = local_e4;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            FUN_0055fb20();
            FUN_0055fbb0();
            puVar2 = local_114;
            puVar3 = local_f4;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            FUN_0055fb00();
            FUN_0055fbb0();
            FUN_0055fb00();
            FUN_0055fbb0();
            FUN_0055fb30();
            puVar2 = local_114;
            puVar3 = local_f4;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            FUN_0055fd30((double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*local_10),0
                        );
            FUN_0055fb00();
            puVar2 = local_114;
            puVar3 = local_f4;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            fVar4 = (float10)FUN_0055fb40();
            local_3c = (double)fVar4;
            if (3.141592653589793 < ABS(local_34 - local_3c)) {
              if (3.141592653589793 < local_34 - local_3c) {
                local_34 = (double)((float10)local_34 - _DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793);
              }
              if (local_34 - local_3c < 3.141592653589793) {
                local_34 = (double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 + (float10)local_34);
              }
            }
            FUN_0055fd30(0,(local_3c - local_34) /
                           (local_44 * _DAT_005da750/*dbl 2.0*/ * _DAT_005da750/*dbl 2.0*/ * 3.141592653589793));
            puVar2 = local_114;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *param_3 = *puVar2;
              puVar2 = puVar2 + 1;
              param_3 = param_3 + 1;
            }
            return;
          }
          if (DAT_00641900 == '\r') {
            FUN_00458b40(*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4));
            FUN_0045e660(*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4),
                         *(undefined4 *)(local_18 + 0x338),*(undefined4 *)(local_18 + 0x33c));
            puVar2 = local_114;
            puVar3 = local_e4;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            FUN_0055fb20();
            FUN_0055fbb0();
            puVar2 = local_114;
            puVar3 = local_f4;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            FUN_0055fb00();
            FUN_0055fbb0();
            FUN_0055fb00();
            FUN_0055fbb0();
            FUN_0055fb30();
            puVar2 = local_114;
            puVar3 = local_f4;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            FUN_0055fd30((double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*local_10),0
                        );
            FUN_0055fb00();
            puVar2 = local_114;
            puVar3 = local_54;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            FUN_0055fae0(SQRT(local_10[2]) / *(double *)(local_14 + 0x30));
            puVar2 = local_114;
            puVar3 = local_54;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *puVar3 = *puVar2;
              puVar2 = puVar2 + 1;
              puVar3 = puVar3 + 1;
            }
            if ((*(char *)(local_1c + 4) != '\0') && (*(char *)(local_1c + 1) == '\0')) {
              FUN_0045e940(*(undefined4 *)(local_10 + 2),*(undefined4 *)((int)local_10 + 0x14),
                           *(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4));
              fVar4 = (float10)FUN_0055fc40();
              local_fc = (double)(_DAT_005da740/*ext 1.4142135623731*/ * fVar4);
              if (*(double *)(local_18 + 0x90) < local_fc) {
                FUN_0055fae0(*(double *)(local_18 + 0x90) / local_fc);
                puVar2 = local_114;
                puVar3 = local_54;
                for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
                  *puVar3 = *puVar2;
                  puVar2 = puVar2 + 1;
                  puVar3 = puVar3 + 1;
                }
              }
            }
            if (*(char *)(local_1c + 1) == '\0') {
              puVar2 = local_54;
              for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
                *param_3 = *puVar2;
                puVar2 = puVar2 + 1;
                param_3 = param_3 + 1;
              }
              return;
            }
            FUN_004589d0();
            FUN_0055fd00();
            FUN_0055fb00();
            puVar2 = local_114;
            for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
              *param_3 = *puVar2;
              puVar2 = puVar2 + 1;
              param_3 = param_3 + 1;
            }
            return;
          }
          if (DAT_00641900 != '\x0e') {
            return;
          }
        }
        FUN_00458b40(*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4));
        FUN_0045e940(0x3ff0000000000000,*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4));
        fVar4 = (float10)FUN_0055fc40();
        local_10c = (double)((float10)*(double *)(local_18 + 0x90) / (_DAT_005da740/*ext 1.4142135623731*/ * fVar4));
        local_10c = local_10c * local_10c;
        local_24 = (double)*(int *)(local_14 + 0x68) * *(double *)(local_18 + 0x58);
        if (*(char *)(local_14 + 0x58) != '\0') {
          local_24 = local_24 * _DAT_005da750/*dbl 2.0*/;
        }
        if (local_10c <= local_24) {
          local_2c = local_10c;
        }
        else {
          local_2c = local_24;
        }
        FUN_0055fd30(0,local_2c._0_4_,(int)((ulonglong)local_2c >> 0x20));
        puVar2 = local_114;
        puVar3 = param_3;
        for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
        if (DAT_00641900 == '\x0e') {
          FUN_0045e660(*(undefined4 *)local_10,*(undefined4 *)((int)local_10 + 4),
                       *(undefined4 *)(local_18 + 0x338),*(undefined4 *)(local_18 + 0x33c));
          puVar2 = local_114;
          puVar3 = local_e4;
          for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 1;
          }
          FUN_0055fb20();
          FUN_0055fbb0();
          puVar2 = local_114;
          puVar3 = local_f4;
          for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 1;
          }
          FUN_0055fb00();
          FUN_0055fbb0();
          FUN_0055fb00();
          FUN_0055fbb0();
          FUN_0055fb30();
          puVar2 = local_114;
          puVar3 = local_f4;
          for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 1;
          }
          FUN_0055fd30((double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*local_10),0);
          FUN_0055fb00();
          puVar2 = local_114;
          puVar3 = local_54;
          for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 1;
          }
          FUN_0055fae0(SQRT(local_2c) / *(double *)(local_14 + 0x30));
          puVar2 = local_114;
          puVar3 = local_54;
          for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *puVar3 = *puVar2;
            puVar2 = puVar2 + 1;
            puVar3 = puVar3 + 1;
          }
          puVar2 = local_54;
          for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
            *param_3 = *puVar2;
            puVar2 = puVar2 + 1;
            param_3 = param_3 + 1;
          }
        }
      }
    }
    else {
      DAT_00641900 = in_AL;
      FUN_00458ed0();
    }
  }
  return;
}


//==== 004589d0 FUN_004589d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004589d0(void)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_1c [5];
  int local_8;
  
  local_8 = in_EAX;
  FUN_00458b40(**(undefined4 **)(in_EAX + -0xc),(*(undefined4 **)(in_EAX + -0xc))[1]);
  FUN_0045e660(**(undefined4 **)(local_8 + -0xc),(*(undefined4 **)(local_8 + -0xc))[1],
               *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x328),
               *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x32c));
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xe0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fb20();
  FUN_0055fbb0();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xf0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fb00();
  FUN_0055fbb0();
  FUN_0055fb00();
  FUN_0055fbb0();
  FUN_0055fb30();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xf0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30((double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 *
                       (float10)**(double **)(local_8 + -0xc)),0);
  FUN_0055fb00();
  return;
}


//==== 00458b40 FUN_00458b40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00458b40(double param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined8 uVar5;
  undefined4 local_1c [5];
  int local_8;
  
  local_8 = in_EAX;
  FUN_0055fd30(SUB86((double)(_DAT_005da760/*ext -1.0*/ /
                             (_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                             (float10)_DAT_00641910)),0),DAT_00641970,DAT_00641974);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x90);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30(0,DAT_00641980,DAT_00641984);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xa0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xc0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xc0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xc0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (*(char *)(*(int *)(local_8 + -0x18) + 2) == '\0') {
    FUN_0055fd30(SUB86((double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                               (float10)_DAT_00641930),0),DAT_00641950,DAT_00641954);
    puVar2 = local_1c;
    puVar3 = (undefined4 *)(local_8 + -0xb0);
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    uVar5 = CONCAT44(DAT_00641954,DAT_00641950);
    fVar4 = (_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
            (float10)*(double *)(*(int *)(*(int *)(local_8 + -0x10) + 0x124) + 0x48)) /
            (float10)_DAT_006419a0;
    fVar4 = (float10)FUN_004bd850(SUB104(fVar4,0),(int6)((unkuint10)fVar4 >> 0x20));
    FUN_0055fd30(SUB86((double)((((float10)_DAT_006419a0 * (float10)_DAT_006419b0) /
                                (float10)*(double *)
                                          (*(int *)(*(int *)(local_8 + -0x10) + 0x124) + 0x10)) *
                               fVar4),0),uVar5);
    puVar2 = local_1c;
    puVar3 = (undefined4 *)(local_8 + -0xb0);
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  FUN_0055fd30(SUB86((double)(_DAT_005da760/*ext -1.0*/ /
                             (_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                             (float10)_DAT_00641920)),0),DAT_00641960,DAT_00641964);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x60);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30(0,DAT_00641940,DAT_00641944);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x70);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x80);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x80);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x80);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x80);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xd0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30(0,1.0 / _DAT_00641990);
  FUN_0055fd00();
  FUN_0055fb20();
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xd0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


//==== 00458ed0 FUN_00458ed0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00458ed0(void)

{
  double dVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  int in_EAX;
  float10 fVar5;
  
  fVar5 = (float10)FUN_00452ae0(*(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x78),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x7c),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x70),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x74),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0xf8),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0xfc));
  _DAT_006419b0 = (double)fVar5;
  fVar5 = (float10)FUN_00452b30(_DAT_006419b0,*(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x70),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x74));
  _DAT_006419a0 = (double)fVar5;
  dVar1 = _DAT_006419a0 * _DAT_006419a0;
  iVar2 = *(int *)(in_EAX + -0x14);
  *(undefined4 *)(iVar2 + 0x2d8) = DAT_006419b0;
  *(undefined4 *)(iVar2 + 0x2dc) = DAT_006419b4;
  iVar2 = *(int *)(in_EAX + -0x14);
  *(undefined4 *)(iVar2 + 0x2d0) = DAT_006419a0;
  *(undefined4 *)(iVar2 + 0x2d4) = DAT_006419a4;
  *(undefined4 *)(*(int *)(in_EAX + -0x14) + 0x2c8) =
       *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x68);
  iVar2 = *(int *)(in_EAX + -0x14);
  iVar3 = *(int *)(in_EAX + -0x10);
  *(undefined4 *)(iVar2 + 0x2b8) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)(iVar2 + 700) = *(undefined4 *)(iVar3 + 100);
  iVar2 = *(int *)(in_EAX + -0x14);
  iVar3 = *(int *)(in_EAX + -0xc);
  *(undefined4 *)(iVar2 + 0x2b0) = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(iVar2 + 0x2b4) = *(undefined4 *)(iVar3 + 0xc);
  iVar2 = *(int *)(in_EAX + -0x14);
  iVar3 = *(int *)(in_EAX + -0x10);
  *(undefined4 *)(iVar2 + 0x2c0) = *(undefined4 *)(iVar3 + 0x38);
  *(undefined4 *)(iVar2 + 0x2c4) = *(undefined4 *)(iVar3 + 0x3c);
  iVar2 = *(int *)(in_EAX + -0x14);
  iVar3 = *(int *)(in_EAX + -0x10);
  *(undefined4 *)(iVar2 + 0x130) = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(iVar2 + 0x134) = *(undefined4 *)(iVar3 + 0x14);
  *(undefined1 *)(*(int *)(in_EAX + -0x14) + 0x2cc) =
       *(undefined1 *)(*(int *)(in_EAX + -0x10) + 0x58);
  FUN_0045e090();
  _DAT_00641910 = *(double *)(*(int *)(in_EAX + -0x10) + 0x118) / (dVar1 * _DAT_006419b0);
  _DAT_00641920 = *(double *)(*(int *)(in_EAX + -0x10) + 0x110) / (dVar1 * _DAT_006419b0);
  *(double *)(in_EAX + -0x28) =
       (double)(_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 *
               (float10)*(double *)(*(int *)(in_EAX + -0x10) + 0x48));
  _DAT_00641930 = 1.0 / (*(double *)(in_EAX + -0x28) * *(double *)(in_EAX + -0x28) * _DAT_00641920);
  dVar4 = 1.0 / (1.0 / _DAT_00641910 + 1.0 / *(double *)(*(int *)(in_EAX + -0x14) + 0x2f0));
  dVar1 = (double)((float10)1 /
                  (SQRT((float10)dVar4 * (float10)*(double *)(*(int *)(in_EAX + -0x14) + 0x2f8)) *
                  _DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793));
  (**(code **)(in_EAX + -0x100))(dVar1);
  _DAT_00641940 = *(double *)(*(int *)(in_EAX + -0x10) + 0xb8) / SQRT(_DAT_00641920 / _DAT_00641930)
  ;
  _DAT_00641960 =
       1.0 / (SQRT(_DAT_00641920 / _DAT_00641930) * *(double *)(*(int *)(in_EAX + -0x10) + 0x88));
  _DAT_00641950 =
       1.0 / (SQRT(_DAT_00641920 / _DAT_00641930) * *(double *)(*(int *)(in_EAX + -0x10) + 0xd0));
  _DAT_00641990 =
       *(double *)(*(int *)(in_EAX + -0x10) + 0xa8) /
       SQRT(*(double *)(*(int *)(in_EAX + -0x14) + 0x2f0) /
            *(double *)(*(int *)(in_EAX + -0x14) + 0x2f8));
  _DAT_00641980 =
       (double)((float10)*(double *)(*(int *)(in_EAX + -0x10) + 0xc0) /
               (_DAT_005da730/*ext 2.0*/ * (float10)3.141592653589793 * (float10)dVar1 * (float10)_DAT_00641910
               ));
  dVar1 = *(double *)(*(int *)(in_EAX + -0x10) + 0x90);
  _DAT_00641970 = SQRT(*(double *)(*(int *)(in_EAX + -0x14) + 0x2f8) / (dVar1 * dVar1 * dVar4));
  return;
}


//==== 00459f90 FUN_00459f90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00459f90(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_1c [5];
  int local_8;
  
  local_8 = in_EAX;
  FUN_0045e660(**(undefined4 **)(in_EAX + -8),(*(undefined4 **)(in_EAX + -8))[1],param_1,param_2);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x140);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fb20();
  FUN_0055fbb0();
  FUN_0055fb00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x130);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fbb0();
  FUN_0055fbb0();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x150);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30((double)(_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 *
                       (float10)**(double **)(local_8 + -8)),0);
  FUN_0055fb00();
  return;
}


//==== 0045a0d0 FUN_0045a0d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045a0d0(double param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  float10 fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 local_1c [5];
  int local_8;
  
  local_8 = in_EAX;
  if (*(char *)(*(int *)(in_EAX + -0x14) + 2) == '\0') {
    FUN_0055fd30(SUB86((double)(_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                               (float10)_DAT_006419f0),0),DAT_00641a70,DAT_00641a74);
    puVar2 = local_1c;
    puVar3 = (undefined4 *)(local_8 + -0x90);
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    fVar4 = (_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
            (float10)*(double *)(*(int *)(*(int *)(in_EAX + -0xc) + 0x120) + 0x48)) /
            (float10)_DAT_00641ab0;
    uVar5 = DAT_00641a70;
    uVar6 = DAT_00641a74;
    fVar4 = (float10)FUN_004bd850(SUB104(fVar4,0),(int6)((unkuint10)fVar4 >> 0x20));
    FUN_0055fd30(SUB86((double)((((float10)_DAT_00641ab0 * (float10)_DAT_00641aa0) /
                                (float10)*(double *)
                                          (*(int *)(*(int *)(local_8 + -0xc) + 0x120) + 0x10)) *
                               fVar4),0),uVar5,uVar6);
    puVar2 = local_1c;
    puVar3 = (undefined4 *)(local_8 + -0x90);
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  FUN_0055fd30(SUB86((double)(_DAT_005da7e0/*ext -1.0*/ /
                             (_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                             (float10)_DAT_006419d0)),0),DAT_00641a80,DAT_00641a84);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xb0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30(0,DAT_00641a60,DAT_00641a64);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xc0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xe0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xe0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xe0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xe0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (*(char *)(*(int *)(local_8 + -0x14) + 2) == '\0') {
    FUN_0055fd30(SUB86((double)(_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                               (float10)_DAT_00641a00),0),DAT_00641a50,DAT_00641a54);
    puVar2 = local_1c;
    puVar3 = (undefined4 *)(local_8 + -0xd0);
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    fVar4 = (_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
            (float10)*(double *)(*(int *)(*(int *)(local_8 + -0xc) + 0x124) + 0x48)) /
            (float10)_DAT_00641ab0;
    uVar5 = DAT_00641a50;
    uVar6 = DAT_00641a54;
    fVar4 = (float10)FUN_004bd850(SUB104(fVar4,0),(int6)((unkuint10)fVar4 >> 0x20));
    FUN_0055fd30(SUB86((double)((((float10)_DAT_00641ab0 * (float10)_DAT_00641aa0) /
                                (float10)*(double *)
                                          (*(int *)(*(int *)(local_8 + -0xc) + 0x124) + 0x10)) *
                               fVar4),0),uVar5,uVar6);
    puVar2 = local_1c;
    puVar3 = (undefined4 *)(local_8 + -0xd0);
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  FUN_0055fd30(SUB86((double)(_DAT_005da7e0/*ext -1.0*/ /
                             (_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                             (float10)_DAT_006419e0)),0),DAT_00641a40,DAT_00641a44);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x70);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30(0,DAT_00641a30,DAT_00641a34);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x80);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xa0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xa0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xa0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xa0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30(SUB86((double)(_DAT_005da7b0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                             (float10)_DAT_00641a10),0),DAT_00641a20,DAT_00641a24);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x110);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30(0,DAT_00641a90,DAT_00641a94);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x100);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fd00();
  FUN_0055fb20();
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0x120);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fb20();
  FUN_0055fd00();
  FUN_0055fd00();
  FUN_0055fb20();
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xf0);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


//==== 0045b840 FUN_0045b840

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045b840(void)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_1c [5];
  int local_8;
  
  local_8 = in_EAX;
  FUN_0045b910(**(undefined4 **)(in_EAX + -0xc),(*(undefined4 **)(in_EAX + -0xc))[1]);
  FUN_0045e660(**(undefined4 **)(local_8 + -0xc),(*(undefined4 **)(local_8 + -0xc))[1],
               *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x328),
               *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x32c));
  puVar2 = local_1c;
  puVar3 = &DAT_00641b80;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fbb0();
  puVar2 = local_1c;
  puVar3 = &DAT_00641b90;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30((double)(_DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793 *
                       (float10)**(double **)(local_8 + -0xc)),0);
  FUN_0055fb00();
  return;
}


//==== 0045b910 FUN_0045b910

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045b910(double param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_1c [6];
  
  FUN_0055fd30((double)(_DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                        (float10)_DAT_00641b20 -
                       (float10)1 /
                       (_DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                       (float10)_DAT_00641b10)),DAT_00641b30,DAT_00641b34);
  puVar2 = local_1c;
  puVar3 = &DAT_00641b60;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30((double)(_DAT_005da830/*ext -1.0*/ /
                       (_DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                       (float10)_DAT_00641ae0)),DAT_00641b00,DAT_00641b04);
  puVar2 = local_1c;
  puVar3 = &DAT_00641b40;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30(0,DAT_00641af0,DAT_00641af4);
  puVar2 = local_1c;
  puVar3 = &DAT_00641b50;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = &DAT_00641b70;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = &DAT_00641b70;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = &DAT_00641b70;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = &DAT_00641b70;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


//==== 0045ba90 FUN_0045ba90

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ba90(void)

{
  double dVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  int in_EAX;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar5 = (float10)FUN_00452ae0(*(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x78),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x7c),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x70),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x74),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0xf8),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0xfc));
  dVar1 = (double)fVar5;
  fVar5 = (float10)FUN_00452b30(dVar1,*(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x70),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x74));
  _DAT_00641bc0 = (double)fVar5;
  dVar4 = _DAT_00641bc0 * _DAT_00641bc0;
  *(double *)(*(int *)(in_EAX + -0x14) + 0x2d8) = dVar1;
  iVar2 = *(int *)(in_EAX + -0x14);
  *(undefined4 *)(iVar2 + 0x2d0) = DAT_00641bc0;
  *(undefined4 *)(iVar2 + 0x2d4) = DAT_00641bc4;
  *(undefined4 *)(*(int *)(in_EAX + -0x14) + 0x2c8) =
       *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x68);
  iVar2 = *(int *)(in_EAX + -0x14);
  iVar3 = *(int *)(in_EAX + -0x10);
  *(undefined4 *)(iVar2 + 0x2b8) = *(undefined4 *)(iVar3 + 0x60);
  *(undefined4 *)(iVar2 + 700) = *(undefined4 *)(iVar3 + 100);
  iVar2 = *(int *)(in_EAX + -0x14);
  iVar3 = *(int *)(in_EAX + -0xc);
  *(undefined4 *)(iVar2 + 0x2b0) = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(iVar2 + 0x2b4) = *(undefined4 *)(iVar3 + 0xc);
  iVar2 = *(int *)(in_EAX + -0x14);
  iVar3 = *(int *)(in_EAX + -0x10);
  *(undefined4 *)(iVar2 + 0x2c0) = *(undefined4 *)(iVar3 + 0x38);
  *(undefined4 *)(iVar2 + 0x2c4) = *(undefined4 *)(iVar3 + 0x3c);
  iVar2 = *(int *)(in_EAX + -0x14);
  iVar3 = *(int *)(in_EAX + -0x10);
  *(undefined4 *)(iVar2 + 0x130) = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)(iVar2 + 0x134) = *(undefined4 *)(iVar3 + 0x14);
  *(undefined1 *)(*(int *)(in_EAX + -0x14) + 0x2cc) =
       *(undefined1 *)(*(int *)(in_EAX + -0x10) + 0x58);
  FUN_0045e090();
  _DAT_00641ad0 =
       (double)*(int *)(*(int *)(in_EAX + -0x10) + 0x6c) *
       *(double *)(*(int *)(*(int *)(in_EAX + -0x10) + 300) + 0x30);
  _DAT_00641b10 =
       ((double)*(int *)(*(int *)(in_EAX + -0x10) + 0x6c) *
       *(double *)(*(int *)(*(int *)(in_EAX + -0x10) + 300) + 0x38)) / (dVar4 * dVar1);
  *(double *)(in_EAX + -0x20) =
       (double)(_DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793 *
               (float10)*(double *)(*(int *)(*(int *)(in_EAX + -0x10) + 300) + 0x10));
  _DAT_00641b30 =
       1.0 / (*(double *)(in_EAX + -0x20) *
              *(double *)(*(int *)(*(int *)(in_EAX + -0x10) + 300) + 0x28) * _DAT_00641b10);
  _DAT_00641b20 =
       ((double)*(int *)(*(int *)(in_EAX + -0x10) + 0x6c) *
       *(double *)(*(int *)(*(int *)(in_EAX + -0x10) + 300) + 0x20)) /
       (_DAT_00641ad0 * _DAT_00641ad0) +
       1.0 / (_DAT_00641b10 * *(double *)(in_EAX + -0x20) * *(double *)(in_EAX + -0x20));
  fVar7 = _DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793;
  fVar6 = (float10)_DAT_00641b20;
  fVar5 = (float10)_DAT_00641b10;
  _DAT_00641ae0 = *(double *)(*(int *)(in_EAX + -0x10) + 0x118) / (dVar4 * dVar1);
  dVar1 = 1.0 / (1.0 / _DAT_00641b10 + 1.0 / _DAT_00641ae0);
  _DAT_00641af0 = *(double *)(*(int *)(in_EAX + -0x10) + 0xc0) / SQRT(dVar1 / _DAT_00641b20);
  _DAT_00641b00 = 1.0 / (SQRT(dVar1 / _DAT_00641b20) * *(double *)(*(int *)(in_EAX + -0x10) + 0x90))
  ;
  if (*(int *)(in_EAX + -0x68) != 0) {
    (**(code **)(in_EAX + -0x68))
              ((double)((float10)1 /
                       (SQRT((float10)_DAT_00641b20 * (float10)dVar1) *
                       _DAT_005da7f0/*ext 2.0*/ * (float10)3.141592653589793)));
    (**(code **)(in_EAX + -0x68))((double)((float10)1 / (SQRT(fVar6 * fVar5) * fVar7)));
  }
  return;
}


//==== 0045bd70 FUN_0045bd70

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __fastcall FUN_0045bd70(undefined4 param_1,int param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  char cVar5;
  undefined2 in_AX;
  undefined1 uVar6;
  byte bVar7;
  float10 fVar8;
  
  pdVar1 = (double *)(param_2 + 0x4b8);
  dVar4 = *pdVar1;
  dVar3 = *pdVar1;
  dVar2 = *pdVar1;
  uVar6 = 0;
  cVar5 = (char)in_AX;
  if (cVar5 == '\0') {
    bVar7 = _DAT_005da840/*dbl 0.5*/ < dVar2 |
            (byte)((ushort)((ushort)(NAN(_DAT_005da840/*dbl 0.5*/) || NAN(dVar2)) << 10) >> 8) |
            (byte)((ushort)((ushort)(_DAT_005da840/*dbl 0.5*/ == dVar2) << 0xe) >> 8);
    if (((NAN(_DAT_005da840/*dbl 0.5*/) || NAN(dVar2)) == 0) &&
       (_DAT_005da840/*dbl 0.5*/ >= dVar2 && (_DAT_005da840/*dbl 0.5*/ == dVar2) == 0)) {
      uVar6 = 1;
    }
  }
  else {
    bVar7 = (byte)((ushort)in_AX >> 8);
    if (cVar5 == '\x01') {
      fVar8 = (float10)*pdVar1;
      bVar7 = _DAT_005da850/*ext 0.577 | flt -6308233.0*/ < fVar8 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da850/*ext 0.577 | flt -6308233.0*/) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da850/*ext 0.577 | flt -6308233.0*/ == fVar8) << 0xe) >> 8);
      if (((NAN(_DAT_005da850/*ext 0.577 | flt -6308233.0*/) || NAN(fVar8)) == 0) &&
         (_DAT_005da850/*ext 0.577 | flt -6308233.0*/ >= fVar8 && (_DAT_005da850/*ext 0.577 | flt -6308233.0*/ == fVar8) == 0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\x02') {
      fVar8 = (float10)*pdVar1;
      bVar7 = _DAT_005da860/*ext 0.707106781188*/ < fVar8 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da860/*ext 0.707106781188*/) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da860/*ext 0.707106781188*/ == fVar8) << 0xe) >> 8);
      if (((NAN(_DAT_005da860/*ext 0.707106781188*/) || NAN(fVar8)) == 0) &&
         (_DAT_005da860/*ext 0.707106781188*/ >= fVar8 && (_DAT_005da860/*ext 0.707106781188*/ == fVar8) == 0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\x03') {
      fVar8 = (float10)*pdVar1;
      bVar7 = _DAT_005da870/*ext 0.8 | flt -107374184.0*/ < fVar8 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da870/*ext 0.8 | flt -107374184.0*/) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da870/*ext 0.8 | flt -107374184.0*/ == fVar8) << 0xe) >> 8);
      if (((NAN(_DAT_005da870/*ext 0.8 | flt -107374184.0*/) || NAN(fVar8)) == 0) &&
         (_DAT_005da870/*ext 0.8 | flt -107374184.0*/ >= fVar8 && (_DAT_005da870/*ext 0.8 | flt -107374184.0*/ == fVar8) == 0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\x04') {
      fVar8 = (float10)*pdVar1;
      bVar7 = _DAT_005da880/*ext 0.9*/ < fVar8 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da880/*ext 0.9*/) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da880/*ext 0.9*/ == fVar8) << 0xe) >> 8);
      if (((NAN(_DAT_005da880/*ext 0.9*/) || NAN(fVar8)) == 0) &&
         (_DAT_005da880/*ext 0.9*/ >= fVar8 && (_DAT_005da880/*ext 0.9*/ == fVar8) == 0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\x05') {
      bVar7 = dVar3 < 1.0 | (byte)((ushort)((ushort)NAN(dVar3) << 10) >> 8) |
              (byte)((ushort)((ushort)(dVar3 == 1.0) << 0xe) >> 8);
      if ((NAN(dVar3) == 0) && (dVar3 < 1.0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\x06') {
      fVar8 = (float10)*pdVar1;
      bVar7 = _DAT_005da890/*ext 1.1 | flt -107374184.0*/ < fVar8 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da890/*ext 1.1 | flt -107374184.0*/) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da890/*ext 1.1 | flt -107374184.0*/ == fVar8) << 0xe) >> 8);
      if (((NAN(_DAT_005da890/*ext 1.1 | flt -107374184.0*/) || NAN(fVar8)) == 0) &&
         (_DAT_005da890/*ext 1.1 | flt -107374184.0*/ >= fVar8 && (_DAT_005da890/*ext 1.1 | flt -107374184.0*/ == fVar8) == 0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\a') {
      fVar8 = (float10)*pdVar1;
      bVar7 = _DAT_005da8a0/*ext 1.2*/ < fVar8 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da8a0/*ext 1.2*/) || NAN(fVar8)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da8a0/*ext 1.2*/ == fVar8) << 0xe) >> 8);
      if (((NAN(_DAT_005da8a0/*ext 1.2*/) || NAN(fVar8)) == 0) &&
         (_DAT_005da8a0/*ext 1.2*/ >= fVar8 && (_DAT_005da8a0/*ext 1.2*/ == fVar8) == 0)) {
        uVar6 = 1;
      }
    }
    else if (cVar5 == '\b') {
      bVar7 = _DAT_005da8b0/*dbl 1.5*/ < dVar4 |
              (byte)((ushort)((ushort)(NAN(_DAT_005da8b0/*dbl 1.5*/) || NAN(dVar4)) << 10) >> 8) |
              (byte)((ushort)((ushort)(_DAT_005da8b0/*dbl 1.5*/ == dVar4) << 0xe) >> 8);
      if (((NAN(_DAT_005da8b0/*dbl 1.5*/) || NAN(dVar4)) == 0) &&
         (_DAT_005da8b0/*dbl 1.5*/ >= dVar4 && (_DAT_005da8b0/*dbl 1.5*/ == dVar4) == 0)) {
        uVar6 = 1;
      }
    }
  }
  return CONCAT11(bVar7,uVar6);
}


//==== 0045bed0 FUN_0045bed0

undefined4 FUN_0045bed0(void)

{
  char cVar1;
  undefined4 *in_EAX;
  undefined4 uStack_2c;
  
  cVar1 = FUN_0045bd70();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045bd70();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045bd70();
  if (cVar1 != '\0') {
    uStack_2c = (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045bd70();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045bd70();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045bd70();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045bd70();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045bd70();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045bd70();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  return uStack_2c;
}


//==== 0045c020 FUN_0045c020

undefined1 FUN_0045c020(void)

{
  int iVar1;
  int iVar2;
  undefined1 unaff_BL;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    unaff_BL = 8;
    iVar2 = FUN_00409b10();
    if (iVar2 == 0) {
      unaff_BL = 0;
    }
    else {
      iVar2 = FUN_00409b10();
      if (iVar2 == 0) {
        unaff_BL = 1;
      }
      else {
        iVar2 = FUN_00409b10();
        if (iVar2 == 0) {
          unaff_BL = 2;
        }
        else {
          iVar2 = FUN_00409b10();
          if (iVar2 == 0) {
            unaff_BL = 3;
          }
          else {
            iVar2 = FUN_00409b10();
            if (iVar2 == 0) {
              unaff_BL = 4;
            }
            else {
              iVar2 = FUN_00409b10();
              if (iVar2 == 0) {
                unaff_BL = 5;
              }
              else {
                iVar2 = FUN_00409b10();
                if (iVar2 == 0) {
                  unaff_BL = 6;
                }
                else {
                  iVar2 = FUN_00409b10();
                  if (iVar2 == 0) {
                    unaff_BL = 7;
                  }
                  else {
                    iVar2 = FUN_00409b10();
                    if (iVar2 == 0) {
                      unaff_BL = 8;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return unaff_BL;
}


//==== 0045c140 FUN_0045c140

void __fastcall FUN_0045c140(int param_1,int param_2)

{
  double dVar1;
  char in_AL;
  undefined8 local_1c;
  
  if (in_AL == '\0') {
    local_1c = (double)CONCAT44(DAT_005da844,DAT_005da840);
  }
  else if (in_AL == '\x01') {
    local_1c = (double)CONCAT44(DAT_005daa2c,DAT_005daa28);
  }
  else if (in_AL == '\x02') {
    local_1c = (double)CONCAT44(DAT_005daa34,DAT_005daa30);
  }
  else if (in_AL == '\x03') {
    local_1c = (double)CONCAT44(DAT_005daa3c,DAT_005daa38);
  }
  else if (in_AL == '\x04') {
    local_1c = (double)CONCAT44(DAT_005daa44,DAT_005daa40);
  }
  else if (in_AL == '\x05') {
    local_1c = 1.0;
  }
  else if (in_AL == '\x06') {
    local_1c = (double)CONCAT44(DAT_005daa4c,DAT_005daa48);
  }
  else if (in_AL == '\a') {
    local_1c = (double)CONCAT44(DAT_005daa54,DAT_005daa50);
  }
  else if (in_AL == '\b') {
    local_1c = (double)CONCAT44(DAT_005da8b4,DAT_005da8b0);
  }
  dVar1 = local_1c /
          (1.0 / (1.0 / *(double *)(param_1 + 0x90) + 1.0 / *(double *)(param_2 + 0x4b8)));
  FUN_00468600(*(double *)(param_2 + 0x4b0) / (dVar1 * dVar1 - 1.0));
  FUN_00468180(*(double *)(param_2 + 0x4d0) * 1.0);
  return;
}


//==== 0045c2a0 FUN_0045c2a0

undefined1 FUN_0045c2a0(void)

{
  undefined1 uVar1;
  undefined1 local_44 [8];
  double local_3c;
  double local_34;
  double local_2c;
  undefined1 local_24 [8];
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_00468760();
  FUN_004682d0(DAT_005daa58,DAT_005daa5c);
  FUN_004683f0(DAT_005daa60,DAT_005daa64);
  FUN_004682a0(DAT_005daa58,DAT_005daa5c);
  FUN_00468450(DAT_005daa58,DAT_005daa5c);
  FUN_004683c0(DAT_005daa60,DAT_005daa64);
  FUN_00468360(DAT_005daa58,DAT_005daa5c);
  local_1c = DAT_005daa68;
  local_18 = DAT_005daa6c;
  FUN_0045c4a0(local_44,local_24);
  if (((local_3c <= 0.0) || (local_34 <= 0.0)) || (local_2c <= 0.0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  FUN_0040d020();
  return uVar1;
}


//==== 0045c3a0 FUN_0045c3a0

undefined4 FUN_0045c3a0(void)

{
  char cVar1;
  undefined4 *in_EAX;
  
  cVar1 = FUN_0045c2a0();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045c2a0();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045c2a0();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045c2a0();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045c2a0();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045c2a0();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045c2a0();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  cVar1 = FUN_0045c2a0();
  if (cVar1 != '\0') {
    (**(code **)(*(int *)*in_EAX + 0xa4))();
  }
  return 0;
}


//==== 0045c4a0 FUN_0045c4a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0045c4a0(int param_1,int param_2,undefined8 *param_3)

{
  double dVar1;
  double dVar2;
  char in_AL;
  float10 fVar3;
  undefined8 local_1c;
  undefined4 local_14;
  undefined4 uStack_10;
  
  dVar2 = 1.0 / (1.0 / *(double *)(param_1 + 0x90) +
                1.0 / *(double *)(param_1 + 0x88) + 1.0 / *(double *)(param_2 + 0x4b8));
  local_14 = DAT_005dac40;
  uStack_10 = DAT_005dac44;
  local_1c = 0.0;
  if (in_AL == '\0') {
    local_1c = 0.0;
  }
  else if (in_AL == '\x01') {
    local_1c = 0.0;
    local_14 = DAT_005dac48;
    uStack_10 = DAT_005dac4c;
  }
  else if (in_AL == '\x02') {
    local_1c = 0.0;
    local_14 = DAT_005dac50;
    uStack_10 = DAT_005dac54;
  }
  else if (in_AL == '\x03') {
    local_1c = 0.0;
    local_14 = DAT_005dac58;
    uStack_10 = DAT_005dac5c;
  }
  else if (in_AL == '\x04') {
    local_1c = (double)CONCAT44(DAT_005dac64,DAT_005dac60);
  }
  else if (in_AL == '\x05') {
    local_1c = (double)CONCAT44(DAT_005dac64,DAT_005dac60);
    local_14 = DAT_005dac48;
    uStack_10 = DAT_005dac4c;
  }
  else if (in_AL == '\x06') {
    local_1c = (double)CONCAT44(DAT_005dac64,DAT_005dac60);
    local_14 = DAT_005dac50;
    uStack_10 = DAT_005dac54;
  }
  else if (in_AL == '\a') {
    local_1c = (double)CONCAT44(DAT_005dac64,DAT_005dac60);
    local_14 = DAT_005dac58;
    uStack_10 = DAT_005dac5c;
  }
  *param_3 = 0;
  fVar3 = (float10)FUN_0055fa30(-local_1c / _DAT_005dac68/*dbl 40.0*/,DAT_005daa60,DAT_005daa64);
  dVar1 = (double)((float10)1 /
                  (fVar3 * (float10)(double)CONCAT44(DAT_005dac74,DAT_005dac70) *
                  (float10)(double)CONCAT44(uStack_10,local_14)));
  param_3[1] = dVar1 / dVar2;
  fVar3 = (float10)FUN_0055fa30(DAT_005dac70,DAT_005dac74,dVar1 / dVar2);
  param_3[2] = (double)(fVar3 - (float10)1);
  fVar3 = (float10)FUN_0055fa30(DAT_005dac78,DAT_005dac7c,
                                (double)CONCAT44(uStack_10,local_14) *
                                (double)CONCAT44(DAT_005dac74,DAT_005dac70) * dVar2);
  param_3[3] = (double)fVar3;
  return;
}


//==== 0045c6b0 FUN_0045c6b0

void __fastcall FUN_0045c6b0(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 local_2c [8];
  double local_24;
  double local_1c;
  double local_14;
  undefined4 local_c;
  undefined4 uStack_8;
  
  FUN_0045c4a0(local_2c,param_3);
  local_c = *(undefined4 *)(param_2 + 0x4b0);
  uStack_8 = *(undefined4 *)(param_2 + 0x4b4);
  FUN_004685d0(*(double *)(param_2 + 0x4b0) / local_14);
  FUN_00468600((double)CONCAT44(uStack_8,local_c) / local_1c);
  FUN_00468150(local_24 * *(double *)(param_2 + 0x4d0));
  return;
}


//==== 0045c730 FUN_0045c730

undefined1 FUN_0045c730(void)

{
  int iVar1;
  int iVar2;
  undefined1 unaff_BL;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    unaff_BL = 0;
    iVar2 = FUN_00409b10();
    if (iVar2 == 0) {
      unaff_BL = 0;
    }
    else {
      iVar2 = FUN_00409b10();
      if (iVar2 == 0) {
        unaff_BL = 1;
      }
      else {
        iVar2 = FUN_00409b10();
        if (iVar2 == 0) {
          unaff_BL = 2;
        }
        else {
          iVar2 = FUN_00409b10();
          if (iVar2 == 0) {
            unaff_BL = 3;
          }
          else {
            iVar2 = FUN_00409b10();
            if (iVar2 == 0) {
              unaff_BL = 4;
            }
            else {
              iVar2 = FUN_00409b10();
              if (iVar2 == 0) {
                unaff_BL = 5;
              }
              else {
                iVar2 = FUN_00409b10();
                if (iVar2 == 0) {
                  unaff_BL = 6;
                }
                else {
                  iVar2 = FUN_00409b10();
                  if (iVar2 == 0) {
                    unaff_BL = 7;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return unaff_BL;
}


//==== 0045c830 FUN_0045c830

void __fastcall FUN_0045c830(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  in_EAX[0x130] = param_2;
  (**(code **)(*in_EAX + 0xec))();
  StartNow();
  return;
}


//==== 0045c850 btnCancelClick

void btnCancelClick(void)

{
  int in_EAX;
  
  if (*(char *)(in_EAX + 0x4c4) != '\0') {
    FUN_0048afc0();
  }
  FUN_0043d940();
  return;
}


//==== 0045c870 StartNow

void StartNow(void)

{
  int in_EAX;
  undefined4 uVar1;
  int iVar2;
  
  *(undefined1 *)(in_EAX + 0x4b4) = 1;
  (**(code **)(**(int **)(in_EAX + 0x49c) + 0x4c4))();
  if (*(int *)(in_EAX + 0x4b8) == 0) {
    uVar1 = FUN_0046dde0();
    *(undefined4 *)(in_EAX + 0x4b8) = uVar1;
    (**(code **)(**(int **)(in_EAX + 0x464) + 0xec))();
    FUN_00430850();
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0x220))();
    *(undefined1 *)(in_EAX + 0x4c4) = 1;
  }
  else {
    *(undefined1 *)(in_EAX + 0x4c4) = 0;
    (**(code **)(**(int **)(in_EAX + 0x464) + 0xec))();
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0x220))();
    FUN_00430850();
  }
  iVar2 = -1;
  do {
    iVar2 = iVar2 + 1;
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0x4c0))();
  } while (iVar2 < 7);
  SetLabels();
  (**(code **)(**(int **)(in_EAX + 0x49c) + 0x4a4))();
  (**(code **)(**(int **)(in_EAX + 0x4a0) + 0x4a4))();
  FUN_0045d010();
  *(undefined1 *)(in_EAX + 0x4b4) = 0;
  return;
}


//==== 0045c9c0 SetLabels

void SetLabels(void)

{
  int in_EAX;
  int iVar1;
  
  (**(code **)(**(int **)(in_EAX + 0x4a0) + 0x4c4))();
  iVar1 = (**(code **)(**(int **)(*(int *)(in_EAX + 0x4b8) + 0x14) + 0x80))();
  if (iVar1 < 1) {
    (**(code **)(**(int **)(in_EAX + 0x498) + 0xec))();
    (**(code **)(**(int **)(in_EAX + 0x4a0) + 0xec))();
  }
  else {
    (**(code **)(**(int **)(*(int *)(in_EAX + 0x4a0) + 0x36c) + 0xac))();
    (**(code **)(**(int **)(in_EAX + 0x4a0) + 0x4a4))();
    (**(code **)(**(int **)(in_EAX + 0x498) + 0xec))();
    (**(code **)(**(int **)(in_EAX + 0x4a0) + 0xec))();
  }
  FUN_00469ac0();
  iVar1 = FUN_00474270();
  if (0 < iVar1) {
    FUN_00474130();
    FUN_00469d20(0);
    FUN_00430850();
    FUN_00430850();
  }
  FUN_00474270();
  FUN_0045cec0();
  iVar1 = FUN_00474270();
  if (1 < iVar1) {
    FUN_00474130();
    FUN_00469d20(0);
    FUN_00430850();
    FUN_00430850();
  }
  FUN_00474270();
  FUN_0045cec0();
  iVar1 = FUN_00474270();
  if (2 < iVar1) {
    FUN_00474130();
    FUN_00469d20(0);
    FUN_00430850();
    FUN_00430850();
  }
  FUN_00474270();
  FUN_0045cec0();
  iVar1 = FUN_00474270();
  if (3 < iVar1) {
    FUN_00474130();
    FUN_00469d20(0);
    FUN_00430850();
    FUN_00430850();
  }
  FUN_00474270();
  FUN_0045cec0();
  FUN_0046a220();
  return;
}


//==== 0045cc90 btnAddClick

void btnAddClick(void)

{
  ApplyChanges();
  FUN_0043d940();
  return;
}


//==== 0045ccb0 ApplyChanges

void ApplyChanges(void)

{
  int in_EAX;
  
  if (*(char *)(in_EAX + 0x4b4) == '\0') {
    FUN_00469f80();
    (**(code **)(**(int **)(in_EAX + 0x4b8) + 0x78))();
    if (*(char *)(in_EAX + 0x4c4) != '\0') {
      FUN_004d3ea0();
    }
    if (*(char *)(in_EAX + 0x4b5) != '\0') {
      FUN_004633d0();
    }
    FUN_00463c30();
    (**(code **)(**(int **)(DAT_006415e0 + 0x598) + 0x2fc))();
  }
  return;
}


//==== 0045cd40 edPar1Change

void edPar1Change(void)

{
  int in_EAX;
  
  FUN_0045d010();
  if (*(char *)(in_EAX + 0x4c4) == '\0') {
    ApplyChanges();
  }
  return;
}


//==== 0045cd60 edPar2Change

void edPar2Change(void)

{
  int in_EAX;
  
  FUN_0045d010();
  if (*(char *)(in_EAX + 0x4c4) == '\0') {
    ApplyChanges();
  }
  return;
}


//==== 0045cd80 edPar3Change

void edPar3Change(void)

{
  int in_EAX;
  
  FUN_0045d010();
  if (*(char *)(in_EAX + 0x4c4) == '\0') {
    ApplyChanges();
  }
  return;
}


//==== 0045cda0 edPar4Change

void edPar4Change(void)

{
  int in_EAX;
  
  FUN_0045d010();
  if (*(char *)(in_EAX + 0x4c4) == '\0') {
    ApplyChanges();
  }
  return;
}


//==== 0045cdc0 FormCreate

void FormCreate(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  FUN_004711c0();
  uVar1 = FUN_00469db0();
  *(undefined4 *)(in_EAX + 0x4bc) = uVar1;
  *(undefined1 *)(in_EAX + 0x4b4) = 1;
  return;
}


//==== 0045cdf0 FormDestroy

void FormDestroy(void)

{
  FUN_0040d020();
  return;
}


//==== 0045ce00 cbTypeChange

void cbTypeChange(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  FUN_0045d010();
  if (*(char *)(in_EAX + 0x4c4) != '\0') {
    FUN_0048afc0();
    (**(code **)(**(int **)(in_EAX + 0x49c) + 0x490))();
    uVar1 = FUN_0046dde0();
    *(undefined4 *)(in_EAX + 0x4b8) = uVar1;
    SetLabels();
  }
  return;
}


//==== 0045ce50 cbSubTypeChange

void cbSubTypeChange(void)

{
  int in_EAX;
  
  FUN_0045d010();
  (**(code **)(**(int **)(in_EAX + 0x4a0) + 0x490))();
  FUN_0046df50();
  if (*(char *)(in_EAX + 0x4c4) == '\0') {
    ApplyChanges();
  }
  return;
}


//==== 0045ce90 btnApplyClick

void btnApplyClick(void)

{
  ApplyChanges();
  return;
}


//==== 0045cea0 FormClose

void __fastcall FormClose(undefined4 *param_1)

{
  *param_1 = 2;
  DAT_00641c00 = 0;
  return;
}


//==== 0045cec0 FUN_0045cec0

void __fastcall FUN_0045cec0(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  if (-1 < param_2) {
    if (param_2 == 0) {
      (**(code **)(**(int **)(in_EAX + 0x4a4) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x474) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x484) + 0xec))();
    }
    else if (param_2 == 1) {
      (**(code **)(**(int **)(in_EAX + 0x4a8) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x478) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x488) + 0xec))();
    }
    else if (param_2 == 2) {
      (**(code **)(**(int **)(in_EAX + 0x4ac) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x47c) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x48c) + 0xec))();
    }
    else if (param_2 == 3) {
      (**(code **)(**(int **)(in_EAX + 0x4b0) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x480) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x490) + 0xec))();
    }
  }
  return;
}


//==== 0045d010 FUN_0045d010

void __fastcall FUN_0045d010(undefined4 param_1,undefined1 param_2)

{
  int in_EAX;
  
  *(undefined1 *)(in_EAX + 0x4b5) = param_2;
  return;
}


//==== 0045d060 FUN_0045d060

void __fastcall FUN_0045d060(undefined4 param_1,undefined8 *param_2)

{
  int in_EAX;
  int iVar1;
  
  FUN_0045d0a0();
  if (-1 < in_EAX) {
    iVar1 = -1;
    do {
      iVar1 = iVar1 + 1;
      param_2[iVar1] = 0;
    } while (iVar1 < in_EAX);
  }
  param_2[in_EAX] = 0x3ff0000000000000;
  *param_2 = 0;
  *(int *)(param_2 + 0x16) = in_EAX;
  return;
}


//==== 0045d0a0 FUN_0045d0a0

void __fastcall FUN_0045d0a0(undefined4 param_1,undefined8 *param_2)

{
  int in_EAX;
  
  if (0 < in_EAX) {
    if (in_EAX == 1) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0xc] = 0x3ff0000000000000;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 1;
    }
    else if (in_EAX == 2) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0xd] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc280;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc284;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 2;
    }
    else if (in_EAX == 3) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0xe] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc288;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc28c;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc290;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc294;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 3;
    }
    else if (in_EAX == 4) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0xf] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc298;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc29c;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc2a0;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc2a4;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc2a8;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc2ac;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 4;
    }
    else if (in_EAX == 5) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0x10] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0xf) = DAT_005dc2b0;
      *(undefined4 *)((int)param_2 + 0x7c) = DAT_005dc2b4;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc2b8;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc2bc;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc2c0;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc2c4;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc2c8;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc2cc;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 5;
    }
    else if (in_EAX == 6) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0x11] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x10) = DAT_005dc2d0;
      *(undefined4 *)((int)param_2 + 0x84) = DAT_005dc2d4;
      *(undefined4 *)(param_2 + 0xf) = DAT_005dc2d8;
      *(undefined4 *)((int)param_2 + 0x7c) = DAT_005dc2dc;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc2e0;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc2e4;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc2e8;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc2ec;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc2f0;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc2f4;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 6;
    }
    else if (in_EAX == 7) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0x12] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x11) = DAT_005dc2f8;
      *(undefined4 *)((int)param_2 + 0x8c) = DAT_005dc2fc;
      *(undefined4 *)(param_2 + 0x10) = DAT_005dc300;
      *(undefined4 *)((int)param_2 + 0x84) = DAT_005dc304;
      *(undefined4 *)(param_2 + 0xf) = DAT_005dc308;
      *(undefined4 *)((int)param_2 + 0x7c) = DAT_005dc30c;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc310;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc314;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc318;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc31c;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc320;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc324;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 7;
    }
    else if (in_EAX == 8) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0x13] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x12) = DAT_005dc328;
      *(undefined4 *)((int)param_2 + 0x94) = DAT_005dc32c;
      *(undefined4 *)(param_2 + 0x11) = DAT_005dc330;
      *(undefined4 *)((int)param_2 + 0x8c) = DAT_005dc334;
      *(undefined4 *)(param_2 + 0x10) = DAT_005dc338;
      *(undefined4 *)((int)param_2 + 0x84) = DAT_005dc33c;
      *(undefined4 *)(param_2 + 0xf) = DAT_005dc340;
      *(undefined4 *)((int)param_2 + 0x7c) = DAT_005dc344;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc348;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc34c;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc350;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc354;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc358;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc35c;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 8;
    }
    else if (in_EAX == 9) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0x14] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x13) = DAT_005dc360;
      *(undefined4 *)((int)param_2 + 0x9c) = DAT_005dc364;
      *(undefined4 *)(param_2 + 0x12) = DAT_005dc368;
      *(undefined4 *)((int)param_2 + 0x94) = DAT_005dc36c;
      *(undefined4 *)(param_2 + 0x11) = DAT_005dc370;
      *(undefined4 *)((int)param_2 + 0x8c) = DAT_005dc374;
      *(undefined4 *)(param_2 + 0x10) = DAT_005dc378;
      *(undefined4 *)((int)param_2 + 0x84) = DAT_005dc37c;
      *(undefined4 *)(param_2 + 0xf) = DAT_005dc380;
      *(undefined4 *)((int)param_2 + 0x7c) = DAT_005dc384;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc388;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc38c;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc390;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc394;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc398;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc39c;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 9;
    }
    else if (in_EAX == 10) {
      *param_2 = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x16) = 0;
      param_2[0x15] = 0x3ff0000000000000;
      *(undefined4 *)(param_2 + 0x14) = DAT_005dc3a0;
      *(undefined4 *)((int)param_2 + 0xa4) = DAT_005dc3a4;
      *(undefined4 *)(param_2 + 0x13) = DAT_005dc3a8;
      *(undefined4 *)((int)param_2 + 0x9c) = DAT_005dc3ac;
      *(undefined4 *)(param_2 + 0x12) = DAT_005dc3b0;
      *(undefined4 *)((int)param_2 + 0x94) = DAT_005dc3b4;
      *(undefined4 *)(param_2 + 0x11) = DAT_005dc3b8;
      *(undefined4 *)((int)param_2 + 0x8c) = DAT_005dc3bc;
      *(undefined4 *)(param_2 + 0x10) = DAT_005dc3c0;
      *(undefined4 *)((int)param_2 + 0x84) = DAT_005dc3c4;
      *(undefined4 *)(param_2 + 0xf) = DAT_005dc3c8;
      *(undefined4 *)((int)param_2 + 0x7c) = DAT_005dc3cc;
      *(undefined4 *)(param_2 + 0xe) = DAT_005dc3d0;
      *(undefined4 *)((int)param_2 + 0x74) = DAT_005dc3d4;
      *(undefined4 *)(param_2 + 0xd) = DAT_005dc3d8;
      *(undefined4 *)((int)param_2 + 0x6c) = DAT_005dc3dc;
      *(undefined4 *)(param_2 + 0xc) = DAT_005dc3e0;
      *(undefined4 *)((int)param_2 + 100) = DAT_005dc3e4;
      param_2[0xb] = 0x3ff0000000000000;
      *(undefined4 *)((int)param_2 + 0xb4) = 10;
    }
  }
  return;
}


//==== 0045d5c0 FUN_0045d5c0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0045d5c0(void)

{
  double dVar1;
  int in_EAX;
  int iVar2;
  ushort uVar3;
  ushort extraout_var;
  ushort extraout_var_00;
  ushort extraout_var_01;
  ushort extraout_var_02;
  int iVar4;
  undefined1 uVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float10 extraout_ST0;
  undefined4 local_c;
  undefined4 uStack_8;
  
  uVar5 = 1;
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    *(undefined8 *)(in_EAX + 0x1f8 + iVar2 * 8) = 0;
  } while (iVar2 < 0x16);
  uVar3 = (ushort)((uint)iVar2 >> 0x10);
  if ((((0.0 < *(double *)(in_EAX + 0xa8)) && (0.0 < *(double *)(in_EAX + 0x50))) &&
      (0.0 < *(double *)(in_EAX + 0xa0))) && (0.0 < *(double *)(in_EAX + 0xc0))) {
    *(double *)(in_EAX + 0x200) =
         (double)(((float10)*(double *)(in_EAX + 0xa8) -
                  (float10)1 /
                  ((2.0) *
                   (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50) *
                   (float10)*(double *)(in_EAX + 0xa0) * (float10)*(double *)(in_EAX + 0xc0))) /
                 (float10)*(double *)(in_EAX + 0xa8));
  }
  if (((0.0 < *(double *)(in_EAX + 0x88)) && (0.0 < *(double *)(in_EAX + 0x50))) &&
     ((0.0 < *(double *)(in_EAX + 200) &&
      ((0.0 < *(double *)(in_EAX + 0x68) && (0.0 < *(double *)(in_EAX + 0xb0))))))) {
    *(double *)(in_EAX + 0x208) =
         (double)(((float10)*(double *)(in_EAX + 0xb0) -
                  ((2.0) *
                   (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50) *
                   (float10)*(double *)(in_EAX + 200) * (float10)*(double *)(in_EAX + 0x68)) /
                  ((float10)*(double *)(in_EAX + 0x88) * (float10)*(double *)(in_EAX + 0x88))) /
                 (float10)*(double *)(in_EAX + 0xb0));
  }
  if (((0.0 < *(double *)(in_EAX + 0x158)) && (0.0 < *(double *)(in_EAX + 0x88))) &&
     (0.0 < *(double *)(in_EAX + 0x68))) {
    *(double *)(in_EAX + 0x210) =
         (*(double *)(in_EAX + 0x158) -
         (*(double *)(in_EAX + 0x88) * *(double *)(in_EAX + 0x88)) / *(double *)(in_EAX + 0x68)) /
         *(double *)(in_EAX + 0x158);
  }
  if (((0.0 < *(double *)(in_EAX + 0x158)) && (0.0 < *(double *)(in_EAX + 0x50))) &&
     ((0.0 < *(double *)(in_EAX + 200) && (0.0 < *(double *)(in_EAX + 0xb0))))) {
    *(double *)(in_EAX + 0x218) =
         (double)(((float10)*(double *)(in_EAX + 0x158) -
                  ((2.0) *
                   (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50) *
                  (float10)*(double *)(in_EAX + 200)) / (float10)*(double *)(in_EAX + 0xb0)) /
                 (float10)*(double *)(in_EAX + 0x158));
  }
  if (((0.0 < *(double *)(in_EAX + 0xb8)) && (0.0 < *(double *)(in_EAX + 0xa8))) &&
     (0.0 < *(double *)(in_EAX + 0xb0))) {
    *(double *)(in_EAX + 0x220) =
         (*(double *)(in_EAX + 0xb8) -
         1.0 / (1.0 / *(double *)(in_EAX + 0xb0) + 1.0 / *(double *)(in_EAX + 0xa8))) /
         *(double *)(in_EAX + 0xb8);
  }
  if ((0.0 < *(double *)(in_EAX + 0xd0)) && (0.0 < *(double *)(in_EAX + 0xf0))) {
    *(double *)(in_EAX + 0x228) =
         (double)(((float10)*(double *)(in_EAX + 0xd0) -
                  _DAT_005dc540/*ext 0.25*/ *
                  (float10)3.141592653589793 *
                  (float10)*(double *)(in_EAX + 0xf0) * (float10)*(double *)(in_EAX + 0xf0)) /
                 (float10)*(double *)(in_EAX + 0xd0));
  }
  if ((((0.0 < *(double *)(in_EAX + 0x168)) && (0.0 < *(double *)(in_EAX + 0x158))) &&
      (0.0 < *(double *)(in_EAX + 0x108))) &&
     ((0.0 < *(double *)(in_EAX + 0x110) && (0.0 < *(double *)(in_EAX + 0x90))))) {
    if (*(double *)(in_EAX + 0x110) <= *(double *)(in_EAX + 0x108)) {
      local_c = *(undefined4 *)(in_EAX + 0x110);
      uStack_8 = *(undefined4 *)(in_EAX + 0x114);
    }
    else {
      local_c = *(undefined4 *)(in_EAX + 0x108);
      uStack_8 = *(undefined4 *)(in_EAX + 0x10c);
    }
    uVar3 = (ushort)((uint)uStack_8 >> 0x10);
    *(double *)(in_EAX + 0x230) =
         (*(double *)(in_EAX + 0x168) -
         (((double)CONCAT44(uStack_8,local_c) + *(double *)(in_EAX + 0x90)) *
         *(double *)(in_EAX + 0x158)) / (double)CONCAT44(uStack_8,local_c)) /
         *(double *)(in_EAX + 0x168);
  }
  if (((0.0 < *(double *)(in_EAX + 0x160)) && (0.0 < *(double *)(in_EAX + 0x88))) &&
     (0.0 < *(double *)(in_EAX + 0x68))) {
    *(double *)(in_EAX + 0x238) =
         (*(double *)(in_EAX + 0x160) -
         *(double *)(in_EAX + 0x88) / SQRT(*(double *)(in_EAX + 0x68))) /
         *(double *)(in_EAX + 0x160);
  }
  if ((0.0 < *(double *)(in_EAX + 0x160)) && (0.0 < *(double *)(in_EAX + 0x158))) {
    *(double *)(in_EAX + 0x240) =
         (*(double *)(in_EAX + 0x160) - SQRT(*(double *)(in_EAX + 0x158))) /
         *(double *)(in_EAX + 0x160);
  }
  if ((((0.0 < *(double *)(in_EAX + 0xa0)) && (0.0 < *(double *)(in_EAX + 0xe0))) &&
      (0.0 < *(double *)(in_EAX + 0xd0))) &&
     ((0.0 < *(double *)(in_EAX + 0x180) && (0.0 < *(double *)(in_EAX + 0x178))))) {
    *(double *)(in_EAX + 0x248) =
         (*(double *)(in_EAX + 0xa0) -
         *(double *)(in_EAX + 0xe0) /
         (*(double *)(in_EAX + 0x178) * *(double *)(in_EAX + 0x180) * *(double *)(in_EAX + 0x178) *
          *(double *)(in_EAX + 0xd0) * *(double *)(in_EAX + 0xd0))) / *(double *)(in_EAX + 0xa0);
  }
  if (((0.0 < *(double *)(in_EAX + 200)) && (0.0 < *(double *)(in_EAX + 0xa0))) &&
     (0.0 < *(double *)(in_EAX + 0x50))) {
    fVar6 = (2.0) *
            (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50);
    *(double *)(in_EAX + 0x250) =
         (double)(((float10)*(double *)(in_EAX + 200) -
                  (float10)1 / (fVar6 * fVar6 * (float10)*(double *)(in_EAX + 0xa0))) /
                 (float10)*(double *)(in_EAX + 200));
  }
  if (((0.0 < *(double *)(in_EAX + 0x150)) && (0.0 < *(double *)(in_EAX + 0x50))) &&
     (0.0 < *(double *)(in_EAX + 0xb0))) {
    *(double *)(in_EAX + 600) =
         (*(double *)(in_EAX + 0x150) - *(double *)(in_EAX + 0x50) / *(double *)(in_EAX + 0xb0)) /
         *(double *)(in_EAX + 0x150);
  }
  if (((0.0 < *(double *)(in_EAX + 0x148)) && (0.0 < *(double *)(in_EAX + 0x88))) &&
     (0.0 < *(double *)(in_EAX + 200))) {
    *(double *)(in_EAX + 0x260) =
         (*(double *)(in_EAX + 0x148) - *(double *)(in_EAX + 0x88) / *(double *)(in_EAX + 200)) /
         *(double *)(in_EAX + 0x148);
  }
  if (((0.0 < *(double *)(in_EAX + 0xf8)) && (0.0 < *(double *)(in_EAX + 0x178))) &&
     ((0.0 < *(double *)(in_EAX + 0x50) &&
      ((0.0 < *(double *)(in_EAX + 0xb0) && (0.0 < *(double *)(in_EAX + 0xe0))))))) {
    fVar6 = (float10)FUN_004bd940(DAT_005dc530,DAT_005dc534,DAT_005dc538,
                                  (float10)CONCAT28(DAT_005dc538,CONCAT44(DAT_005dc534,DAT_005dc530)
                                                   ) * (float10)3.141592653589793);
    fVar7 = (float10)FUN_004bd940(DAT_005dc550,DAT_005dc554,DAT_005dc558,
                                  (float10)*(double *)(in_EAX + 0x178));
    fVar8 = (float10)FUN_004bd940(DAT_005dc550,DAT_005dc554,DAT_005dc558,
                                  (float10)*(double *)(in_EAX + 0x50));
    *(double *)(in_EAX + 0x268) =
         (double)(((float10)*(double *)(in_EAX + 0xf8) -
                  (((fVar6 / fVar7) * fVar8) / (float10)*(double *)(in_EAX + 0xb0)) *
                  (float10)*(double *)(in_EAX + 0xe0)) / (float10)*(double *)(in_EAX + 0xf8));
    uVar3 = extraout_var;
  }
  if ((((((0.0 < *(double *)(in_EAX + 0xf8)) && (0.0 < *(double *)(in_EAX + 0xd0))) &&
        (0.0 < *(double *)(in_EAX + 0x88))) &&
       ((0.0 < *(double *)(in_EAX + 200) && (0.0 < *(double *)(in_EAX + 0x68))))) &&
      (0.0 < *(double *)(in_EAX + 0x178))) && (0.0 < *(double *)(in_EAX + 0x180))) {
    dVar1 = *(double *)(in_EAX + 0x88) * *(double *)(in_EAX + 0xd0);
    *(double *)(in_EAX + 0x270) =
         (*(double *)(in_EAX + 0xf8) -
         (dVar1 * dVar1 * *(double *)(in_EAX + 0x180)) /
         (*(double *)(in_EAX + 200) * *(double *)(in_EAX + 200) * _DAT_005dc560/*dbl 2.0*/ * 3.141592653589793
          * *(double *)(in_EAX + 0x178) * *(double *)(in_EAX + 0x68))) / *(double *)(in_EAX + 0xf8);
  }
  if (((0.0 < *(double *)(in_EAX + 0x118)) && (0.0 < *(double *)(in_EAX + 0x58))) &&
     (0.0 < *(double *)(in_EAX + 0x60))) {
    fVar6 = (float10)FUN_004bd920((float10)*(double *)(in_EAX + 0x58));
    *(double *)(in_EAX + 0x278) =
         (double)(((float10)*(double *)(in_EAX + 0x118) -
                  ((_DAT_005dc570/*ext 10.0*/ * fVar6 + (float10)*(double *)(in_EAX + 0x60)) -
                  (3.0))) /
                 (float10)*(double *)(in_EAX + 0x118));
    uVar3 = extraout_var_00;
  }
  if (((0.0 < *(double *)(in_EAX + 0x128)) && (0.0 < *(double *)(in_EAX + 0x60))) &&
     (0.0 < *(double *)(in_EAX + 0x68))) {
    fVar6 = (float10)FUN_004bd920(_DAT_005dc580/*ext 8.0089*/ / (float10)*(double *)(in_EAX + 0x68));
    *(double *)(in_EAX + 0x280) =
         (double)(((float10)*(double *)(in_EAX + 0x128) -
                  (_DAT_005dc570/*ext 10.0*/ * fVar6 + (float10)*(double *)(in_EAX + 0x60))) /
                 (float10)*(double *)(in_EAX + 0x128));
    uVar3 = extraout_var_01;
  }
  if (((0.0 < *(double *)(in_EAX + 0xf8)) && (0.0 < *(double *)(in_EAX + 0xd0))) &&
     ((((0.0 < *(double *)(in_EAX + 0x88) &&
        ((0.0 < *(double *)(in_EAX + 200) && (0.0 < *(double *)(in_EAX + 0x68))))) &&
       (0.0 < *(double *)(in_EAX + 0x178))) && (0.0 < *(double *)(in_EAX + 0x180))))) {
    fVar6 = (float10)FUN_004bd920((float10)*(double *)(in_EAX + 0xf8) /
                                  ((float10)CONCAT28(DAT_005dc538,
                                                     CONCAT44(DAT_005dc534,DAT_005dc530)) *
                                   (float10)3.141592653589793 *
                                  (_DAT_005dc590/*ext 4e-10 | flt -0.116130344569683*/ /
                                  ((float10)*(double *)(in_EAX + 0x178) *
                                  (float10)*(double *)(in_EAX + 0x180)))));
    *(double *)(in_EAX + 0x288) =
         (double)(((float10)*(double *)(in_EAX + 0x60) - _DAT_005dc570/*ext 10.0*/ * fVar6) /
                 (float10)*(double *)(in_EAX + 0x60));
    uVar3 = extraout_var_02;
  }
  if (((0.0 < *(double *)(in_EAX + 0x90)) && (0.0 < *(double *)(in_EAX + 0x108))) &&
     (0.0 < *(double *)(in_EAX + 0x110))) {
    *(double *)(in_EAX + 0x290) =
         (*(double *)(in_EAX + 0x90) -
         ABS(*(double *)(in_EAX + 0x110) - *(double *)(in_EAX + 0x108)) * _DAT_005dc5a0/*dbl 0.5*/) /
         *(double *)(in_EAX + 0x90);
  }
  if (((0.0 < *(double *)(in_EAX + 0xd8)) && (0.0 < *(double *)(in_EAX + 0xd0))) &&
     (0.0 < *(double *)(in_EAX + 0x90))) {
    *(double *)(in_EAX + 0x298) =
         (*(double *)(in_EAX + 0xd8) - *(double *)(in_EAX + 0xd0) * *(double *)(in_EAX + 0x90)) /
         *(double *)(in_EAX + 0xd8);
  }
  if (((0.0 < *(double *)(in_EAX + 0x170)) && (0.0 < *(double *)(in_EAX + 0x50))) &&
     (0.0 < *(double *)(in_EAX + 0x90))) {
    fVar6 = (2.0) *
            (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50);
    *(double *)(in_EAX + 0x2a0) =
         (double)(((float10)*(double *)(in_EAX + 0x170) -
                  _DAT_005dc5b0/*ext 9.80665*/ / (fVar6 * fVar6 * (float10)*(double *)(in_EAX + 0x90))) /
                 (float10)*(double *)(in_EAX + 0x170));
  }
  iVar2 = (uint)uVar3 << 0x10;
  if (((0.0 < *(double *)(in_EAX + 0x120)) &&
      (iVar2 = (uint)uVar3 << 0x10, 0.0 < *(double *)(in_EAX + 0x180))) &&
     (iVar2 = (uint)uVar3 << 0x10, 0.0 < *(double *)(in_EAX + 0xd8))) {
    iVar2 = FUN_004bd920(((_DAT_005dc5d0/*ext 400.0*/ *
                          (2.0) *
                          (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x180) *
                          (float10)*(double *)(in_EAX + 0xd8)) / _DAT_005dc5e0/*ext 1.4142135623731*/) / _DAT_005dc5f0/*ext 2e-05*/);
    *(double *)(in_EAX + 0x2a8) =
         (double)(((float10)*(double *)(in_EAX + 0x120) - _DAT_005dc5c0/*ext 20.0*/ * extraout_ST0) /
                 (float10)*(double *)(in_EAX + 0x120));
  }
  iVar4 = 0;
  do {
    iVar4 = iVar4 + 1;
    fVar6 = ABS((float10)*(double *)(in_EAX + 0x1f8 + iVar4 * 8));
    iVar2 = CONCAT22((short)((uint)iVar2 >> 0x10),
                     (ushort)(_DAT_005dc600/*ext 1e-10 | flt -0.116130344569683*/ < fVar6) << 8 |
                     (ushort)(NAN(_DAT_005dc600/*ext 1e-10 | flt -0.116130344569683*/) || NAN(fVar6)) << 10 |
                     (ushort)(_DAT_005dc600/*ext 1e-10 | flt -0.116130344569683*/ == fVar6) << 0xe);
    if (((NAN(_DAT_005dc600/*ext 1e-10 | flt -0.116130344569683*/) || NAN(fVar6)) == 0) && (_DAT_005dc600/*ext 1e-10 | flt -0.116130344569683*/ < fVar6 != 0)) {
      uVar5 = 0;
    }
  } while (iVar4 < 0x16);
  return CONCAT31((int3)((uint)iVar2 >> 8),uVar5);
}


//==== 0045e090 FUN_0045e090

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045e090(void)

{
  double *pdVar1;
  double dVar2;
  int in_EAX;
  
  *(undefined8 *)(in_EAX + 0x10) = 0;
  *(undefined4 *)(in_EAX + 0x4d0) = *(undefined4 *)(in_EAX + 0x50);
  *(undefined4 *)(in_EAX + 0x4d4) = *(undefined4 *)(in_EAX + 0x54);
  *(double *)(in_EAX + 0x4b0) = (double)*(int *)(in_EAX + 0x2c8) * *(double *)(in_EAX + 0xe0);
  *(double *)(in_EAX + 0x4d8) = (double)*(int *)(in_EAX + 0x2c8) * *(double *)(in_EAX + 0xd0);
  *(undefined1 *)(in_EAX + 0x1a) = 1;
  *(undefined1 *)(in_EAX + 0x18) = 0;
  *(undefined1 *)(in_EAX + 0x19) = 0;
  if (*(char *)(in_EAX + 0x2cc) != '\0') {
    *(double *)(in_EAX + 0x4b0) = _DAT_005dc5a0/*dbl 0.5*/ * *(double *)(in_EAX + 0x4b0);
  }
  if ((*(double *)(in_EAX + 0xb0) <= 0.0) || (*(double *)(in_EAX + 0xa8) <= 0.0)) {
    *(double *)(in_EAX + 0x4c8) = _DAT_005dc560/*dbl 2.0*/ * *(double *)(in_EAX + 0xb8);
    *(double *)(in_EAX + 0x4c0) = _DAT_005dc560/*dbl 2.0*/ * *(double *)(in_EAX + 0xb8);
    *(undefined4 *)(in_EAX + 0x4b8) = *(undefined4 *)(in_EAX + 0xb8);
    *(undefined4 *)(in_EAX + 0x4bc) = *(undefined4 *)(in_EAX + 0xbc);
  }
  else {
    *(undefined4 *)(in_EAX + 0x4c0) = *(undefined4 *)(in_EAX + 0xa8);
    *(undefined4 *)(in_EAX + 0x4c4) = *(undefined4 *)(in_EAX + 0xac);
    if (*(double *)(in_EAX + 0x68) <= 0.0) {
      *(undefined4 *)(in_EAX + 0x4c8) = *(undefined4 *)(in_EAX + 0xb0);
      *(undefined4 *)(in_EAX + 0x4cc) = *(undefined4 *)(in_EAX + 0xb4);
    }
    else {
      *(double *)(in_EAX + 0x10) =
           *(double *)(in_EAX + 0x130) * *(double *)(in_EAX + 0x68) * *(double *)(in_EAX + 0x2c0);
      *(double *)(in_EAX + 0x4e0) =
           *(double *)(in_EAX + 0x68) + *(double *)(in_EAX + 0x2b0) + *(double *)(in_EAX + 0x10);
      *(double *)(in_EAX + 0x4c8) =
           (*(double *)(in_EAX + 0x4e0) / *(double *)(in_EAX + 0x68)) * *(double *)(in_EAX + 0xb0);
    }
    *(double *)(in_EAX + 0x4b8) =
         1.0 / (1.0 / *(double *)(in_EAX + 0x4c0) + 1.0 / *(double *)(in_EAX + 0x4c8));
  }
  if ((((0.0 < *(double *)(in_EAX + 0x2d0)) && (0.0 < *(double *)(in_EAX + 0x2d8))) &&
      (0.0 < *(double *)(in_EAX + 0x4d0))) && (0.0 < *(double *)(in_EAX + 0x4b0))) {
    dVar2 = (double)(_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 *
                    (float10)*(double *)(in_EAX + 0x4d0));
    *(double *)(in_EAX + 0x2f0) =
         *(double *)(in_EAX + 0x4b0) /
         (*(double *)(in_EAX + 0x2d0) * *(double *)(in_EAX + 0x2d8) * *(double *)(in_EAX + 0x2d0));
    if (*(double *)(in_EAX + 0x4d8) <= 0.0) {
      *(double *)(in_EAX + 0x2f8) = 1.0 / (dVar2 * *(double *)(in_EAX + 0x2f0) * dVar2);
    }
    else {
      *(double *)(in_EAX + 0x2f8) =
           ((double)*(int *)(in_EAX + 0x2c8) * *(double *)(in_EAX + 0x2b8)) /
           (*(double *)(in_EAX + 0xd0) * *(double *)(in_EAX + 0xd0)) +
           1.0 / (dVar2 * *(double *)(in_EAX + 0x2f0) * dVar2);
      *(undefined1 *)(in_EAX + 0x19) = 1;
    }
    *(double *)(in_EAX + 0x2e8) =
         1.0 / (dVar2 * *(double *)(in_EAX + 0x4c0) * *(double *)(in_EAX + 0x2f0));
    *(double *)(in_EAX + 0x2e0) =
         1.0 / (dVar2 * *(double *)(in_EAX + 0x4c8) * *(double *)(in_EAX + 0x2f0));
    *(double *)(in_EAX + 0x4d0) =
         (double)((float10)1 /
                 (SQRT((float10)*(double *)(in_EAX + 0x2f0) * (float10)*(double *)(in_EAX + 0x2f8))
                 * _DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793));
    *(double *)(in_EAX + 0x4c0) =
         (double)((float10)1 /
                 (_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x4d0)
                  * (float10)*(double *)(in_EAX + 0x2e8) * (float10)*(double *)(in_EAX + 0x2f0)));
    *(double *)(in_EAX + 0x4c8) =
         (double)((float10)1 /
                 (_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x4d0)
                  * (float10)*(double *)(in_EAX + 0x2e0) * (float10)*(double *)(in_EAX + 0x2f0)));
    *(double *)(in_EAX + 0x4b8) =
         1.0 / (1.0 / *(double *)(in_EAX + 0x4c8) + 1.0 / *(double *)(in_EAX + 0x4c0));
    if (((*(double *)(in_EAX + 0x70) <= 0.0) || (*(double *)(in_EAX + 0x88) <= 0.0)) ||
       ((*(double *)(in_EAX + 0xd0) <= 0.0 ||
        ((*(char **)(in_EAX + 0x4ec) == (char *)0x0 || (**(char **)(in_EAX + 0x4ec) == '\0')))))) {
      *(undefined8 *)(in_EAX + 0x300) = 0;
    }
    else {
      *(double *)(in_EAX + 0x300) =
           (*(double *)(in_EAX + 0xd0) * *(double *)(in_EAX + 0xd0) * *(double *)(in_EAX + 0x70)) /
           (*(double *)(in_EAX + 0x88) * *(double *)(in_EAX + 0x88));
    }
    if (((*(double *)(in_EAX + 0x68) <= 0.0) || (*(double *)(in_EAX + 0x88) <= 0.0)) ||
       (*(double *)(in_EAX + 0xd0) <= 0.0)) {
      *(double *)(in_EAX + 0x318) =
           SQRT((*(double *)(in_EAX + 0x2d0) * *(double *)(in_EAX + 0x2d8) *
                *(double *)(in_EAX + 0x2d0)) /
                (*(double *)(in_EAX + 0x4b0) * *(double *)(in_EAX + 0x4c8) * _DAT_005dc560/*dbl 2.0*/ *
                 3.141592653589793 * *(double *)(in_EAX + 0x4d0)));
    }
    else {
      *(double *)(in_EAX + 0x318) =
           *(double *)(in_EAX + 0x88) /
           (SQRT((double)*(int *)(in_EAX + 0x2c8) * *(double *)(in_EAX + 0x4e0)) *
           *(double *)(in_EAX + 0xd0));
    }
    *(double *)(in_EAX + 800) =
         (double)(((float10)*(double *)(in_EAX + 0x318) * (float10)*(double *)(in_EAX + 0x2d8)) /
                 (_DAT_005dc5f0/*ext 2e-05*/ * _DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793));
    *(undefined4 *)(in_EAX + 0x310) = *(undefined4 *)(in_EAX + 0x2f8);
    *(undefined4 *)(in_EAX + 0x314) = *(undefined4 *)(in_EAX + 0x2fc);
    *(undefined8 *)(in_EAX + 0x308) = 0;
    if ((*(double *)(in_EAX + 0x88) <= 0.0) || (*(double *)(in_EAX + 0xd0) <= 0.0)) {
      if ((0.0 < *(double *)(in_EAX + 0x68)) &&
         (*(double *)(in_EAX + 0x308) =
               (*(double *)(in_EAX + 0x68) * *(double *)(in_EAX + 0x2e0)) /
               (double)*(int *)(in_EAX + 0x2c8), 0.0 < *(double *)(in_EAX + 0xb0))) {
        *(undefined1 *)(in_EAX + 0x18) = 1;
      }
    }
    else {
      *(double *)(in_EAX + 0x308) =
           (*(double *)(in_EAX + 0x88) * *(double *)(in_EAX + 0x88)) /
           (*(double *)(in_EAX + 0x4d8) * *(double *)(in_EAX + 0x4d8));
      *(undefined1 *)(in_EAX + 0x18) = 1;
    }
    pdVar1 = (double *)(in_EAX + 0x2e0);
    *(double *)(in_EAX + 0x358) =
         *(double *)(in_EAX + 0x2f0) * *(double *)(in_EAX + 0x300) * *(double *)(in_EAX + 0x2f8) *
         *pdVar1;
    *(double *)(in_EAX + 0x350) =
         *(double *)(in_EAX + 0x2f8) * *(double *)(in_EAX + 0x2f0) +
         *(double *)(in_EAX + 0x2f0) * *(double *)(in_EAX + 0x300) * *pdVar1 *
         *(double *)(in_EAX + 0x2e8);
    *(double *)(in_EAX + 0x348) =
         *pdVar1 * *(double *)(in_EAX + 0x300) +
         *pdVar1 * *(double *)(in_EAX + 0x2f0) +
         *(double *)(in_EAX + 0x2e8) * *(double *)(in_EAX + 0x2f0);
    *(undefined8 *)(in_EAX + 0x340) = 0x3ff0000000000000;
    *(undefined4 *)(in_EAX + 0x3f0) = 3;
    *(double *)(in_EAX + 0x3a8) =
         *(double *)(in_EAX + 0x2f0) * *(double *)(in_EAX + 0x300) * *pdVar1;
    *(undefined4 *)(in_EAX + 0x3a0) = *(undefined4 *)(in_EAX + 0x2f0);
    *(undefined4 *)(in_EAX + 0x3a4) = *(undefined4 *)(in_EAX + 0x2f4);
    *(undefined8 *)(in_EAX + 0x398) = 0;
    *(undefined4 *)(in_EAX + 0x3f4) = 2;
    *(undefined4 *)(in_EAX + 0x3f8) = *(undefined4 *)(in_EAX + 0x2e0);
    *(undefined4 *)(in_EAX + 0x3fc) = *(undefined4 *)(in_EAX + 0x2e4);
    *(undefined4 *)(in_EAX + 0x4a8) = 0;
    *(double *)(in_EAX + 0x458) = *(double *)(in_EAX + 0x2e0) * *(double *)(in_EAX + 0x300);
    *(undefined8 *)(in_EAX + 0x450) = 0x3ff0000000000000;
    *(undefined4 *)(in_EAX + 0x4ac) = 1;
    *(double *)(in_EAX + 0x328) = *(double *)(in_EAX + 0x310) / *(double *)(in_EAX + 0x2e0);
    *(double *)(in_EAX + 0x330) = *(double *)(in_EAX + 0x318) / *(double *)(in_EAX + 0x2e0);
    *(double *)(in_EAX + 0x338) = *(double *)(in_EAX + 800) / *(double *)(in_EAX + 0x2e0);
  }
  return;
}


//==== 0045e660 FUN_0045e660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
FUN_0045e660(undefined4 *param_1,undefined4 *param_2,double param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_2c [4];
  undefined4 local_1c [5];
  undefined4 *local_8;
  
  puVar2 = local_1c;
  local_8 = param_2;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_2;
    param_2 = param_2 + 1;
    puVar2 = puVar2 + 1;
  }
  FUN_004564b0((double)(_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_3));
  FUN_0055fd30(0,param_4,param_5);
  FUN_0055fb00();
  FUN_004564b0((double)(_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_3));
  FUN_0055fb20();
  FUN_0055fbb0();
  FUN_0055fb00();
  puVar2 = local_2c;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_1 = *puVar2;
    puVar2 = puVar2 + 1;
    param_1 = param_1 + 1;
  }
  return;
}


//==== 0045e740 FUN_0045e740

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045e740(undefined4 *param_1,double param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  double dVar4;
  undefined4 local_1c [4];
  double local_c;
  
  local_c = (double)(_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_2 *
                     (float10)*(double *)(in_EAX + 0x2f8) -
                    (float10)1 /
                    (_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_2 *
                    (float10)*(double *)(in_EAX + 0x2f0)));
  FUN_0055fd30(local_c,*(undefined4 *)(in_EAX + 0x2e8),*(undefined4 *)(in_EAX + 0x2ec));
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = param_1;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  dVar4 = (double)*(int *)(in_EAX + 0x2c8) * *(double *)(in_EAX + 0x308);
  FUN_0055fd00(dVar4);
  FUN_0055fae0(dVar4);
  puVar2 = local_1c + 2;
  puVar3 = param_1;
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  if (*(char *)(in_EAX + 0x2cc) != '\0') {
    FUN_0055fae0(DAT_005dc560,DAT_005dc564);
    puVar2 = local_1c + 2;
    puVar3 = param_1;
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  if ((*(char **)(in_EAX + 0x4ec) == (char *)0x0) || (**(char **)(in_EAX + 0x4ec) == '\0')) {
    FUN_0055fd30(0,*(double *)(in_EAX + 0x10) + *(double *)(in_EAX + 0x68));
    FUN_0055fb20();
    puVar2 = local_1c + 2;
    puVar3 = param_1;
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  else {
    FUN_0055fd30((double)(_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_2 *
                         (float10)*(double *)(in_EAX + 0x70)),
                 *(double *)(in_EAX + 0x10) + *(double *)(in_EAX + 0x68));
    FUN_0055fb20();
    puVar2 = local_1c + 2;
    puVar3 = param_1;
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
  }
  if ((*(int *)(in_EAX + 0x4ec) != 0) && (*(char *)(*(int *)(in_EAX + 0x4ec) + 3) != '\0')) {
    FUN_0055fd30(0,*(undefined4 *)(*(int *)(in_EAX + 0x4e8) + 8),
                 *(undefined4 *)(*(int *)(in_EAX + 0x4e8) + 0xc));
    FUN_0055fb20();
    puVar2 = local_1c + 2;
    for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_1 = *puVar2;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


//==== 0045e940 FUN_0045e940

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045e940(double param_1,undefined4 param_2,undefined4 param_3)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x4d8) <= 0.0) {
    FUN_0055fd30(0,0x3ff0000000000000);
  }
  else {
    FUN_0045e660(param_2,param_3,*(double *)(in_EAX + 0x330) / *(double *)(in_EAX + 0x4d8));
  }
  FUN_0055fbb0();
  param_1 = SQRT(param_1);
  FUN_0055fd30((double)(_DAT_005dc530/*ext 2.0*/ * (float10)3.141592653589793 *
                       (float10)(double)CONCAT44(param_3,param_2)),0);
  FUN_0055fbb0(param_1);
  FUN_0055fae0(param_1);
  return;
}


//==== 0045ea10 FUN_0045ea10

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0045ea10(void)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  bool bVar5;
  double dVar6;
  int in_EAX;
  int iVar8;
  int iVar7;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  undefined4 local_14;
  undefined4 uStack_10;
  
  iVar8 = 0;
  do {
    iVar7 = iVar8 + 1;
    if (*(char *)(in_EAX + 0x1cb + iVar7) == 'C') {
      switch(iVar8) {
      case 0:
        *(undefined8 *)(in_EAX + 0x48) = 0;
        break;
      case 1:
        *(undefined8 *)(in_EAX + 0x50) = 0;
        break;
      case 2:
        *(undefined8 *)(in_EAX + 0x58) = 0;
        break;
      case 3:
        *(undefined8 *)(in_EAX + 0x60) = 0;
        break;
      case 4:
        *(undefined8 *)(in_EAX + 0x68) = 0;
        break;
      case 7:
        *(undefined8 *)(in_EAX + 0x80) = 0;
        break;
      case 8:
        *(undefined8 *)(in_EAX + 0x88) = 0;
        break;
      case 9:
        *(undefined8 *)(in_EAX + 0x90) = 0;
        break;
      case 0xb:
        *(undefined8 *)(in_EAX + 0xa0) = 0;
        break;
      case 0xc:
        *(undefined8 *)(in_EAX + 0xa8) = 0;
        break;
      case 0xd:
        *(undefined8 *)(in_EAX + 0xb0) = 0;
        break;
      case 0xe:
        *(undefined8 *)(in_EAX + 0xb8) = 0;
        break;
      case 0xf:
        *(undefined8 *)(in_EAX + 0xc0) = 0;
        break;
      case 0x10:
        *(undefined8 *)(in_EAX + 200) = 0;
        break;
      case 0x11:
        *(undefined8 *)(in_EAX + 0xd0) = 0;
        break;
      case 0x12:
        *(undefined8 *)(in_EAX + 0xd8) = 0;
        break;
      case 0x13:
        *(undefined8 *)(in_EAX + 0xe0) = 0;
        break;
      case 0x15:
        *(undefined8 *)(in_EAX + 0xf0) = 0;
        break;
      case 0x16:
        *(undefined8 *)(in_EAX + 0xf8) = 0;
        break;
      case 0x18:
        *(undefined8 *)(in_EAX + 0x108) = 0;
        break;
      case 0x19:
        *(undefined8 *)(in_EAX + 0x110) = 0;
        break;
      case 0x1a:
        *(undefined8 *)(in_EAX + 0x118) = 0;
        break;
      case 0x1b:
        *(undefined8 *)(in_EAX + 0x120) = 0;
        break;
      case 0x1c:
        *(undefined8 *)(in_EAX + 0x128) = 0;
        break;
      case 0x20:
        *(undefined8 *)(in_EAX + 0x148) = 0;
        break;
      case 0x21:
        *(undefined8 *)(in_EAX + 0x150) = 0;
        break;
      case 0x22:
        *(undefined8 *)(in_EAX + 0x158) = 0;
        break;
      case 0x23:
        *(undefined8 *)(in_EAX + 0x160) = 0;
        break;
      case 0x24:
        *(undefined8 *)(in_EAX + 0x168) = 0;
        break;
      case 0x25:
        *(undefined8 *)(in_EAX + 0x170) = 0;
        break;
      case 0x27:
        *(undefined8 *)(in_EAX + 400) = 0;
        break;
      case 0x28:
        *(undefined8 *)(in_EAX + 0x198) = 0;
        break;
      case 0x29:
        *(undefined8 *)(in_EAX + 0x1a0) = 0;
        break;
      case 0x2d:
        *(undefined8 *)(in_EAX + 0x1c0) = 0;
      }
    }
    iVar8 = iVar7;
  } while (iVar7 < 0x31);
  do {
    bVar5 = false;
    if (*(double *)(in_EAX + 0x180) == 0.0) {
      fVar9 = (float10)FUN_00452ae0(*(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x20),
                                    *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x24),
                                    (short)*(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x18),
                                    *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x1c),
                                    *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x10),
                                    (short)*(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x14));
      *(double *)(in_EAX + 0x180) = (double)fVar9;
      *(undefined1 *)(in_EAX + 0x1fc) = 0x43;
    }
    if (*(double *)(in_EAX + 0x178) == 0.0) {
      fVar9 = (float10)FUN_00452b30((short)*(undefined4 *)(in_EAX + 0x180),
                                    *(undefined4 *)(in_EAX + 0x184),
                                    *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x18),
                                    (short)*(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x1c));
      *(double *)(in_EAX + 0x178) = (double)fVar9;
      *(undefined1 *)(in_EAX + 0x1fb) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xb8) == 0.0) && (0.0 < *(double *)(in_EAX + 0xa8))) &&
       (0.0 < *(double *)(in_EAX + 0xb0))) {
      *(double *)(in_EAX + 0xb8) =
           (*(double *)(in_EAX + 0xb0) * *(double *)(in_EAX + 0xa8)) /
           (*(double *)(in_EAX + 0xb0) + *(double *)(in_EAX + 0xa8));
      bVar5 = true;
      *(undefined1 *)(in_EAX + 0x1da) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x60) == 0.0) && (0.0 < *(double *)(in_EAX + 0xf8))) &&
       ((0.0 < *(double *)(in_EAX + 0x180) && (0.0 < *(double *)(in_EAX + 0x178))))) {
      fVar9 = (float10)*(double *)(in_EAX + 0xf8) /
              ((2.0) *
               (float10)3.141592653589793 *
              (_DAT_005dc590/*ext 4e-10 | flt -0.116130344569683*/ /
              ((float10)*(double *)(in_EAX + 0x178) * (float10)*(double *)(in_EAX + 0x180))));
      fVar9 = (float10)FUN_004bd920(SUB104(fVar9,0),(int)((unkuint10)fVar9 >> 0x20),
                                    (short)((unkuint10)fVar9 >> 0x40));
      *(double *)(in_EAX + 0x60) =
           (double)((10.0) * fVar9);
      bVar5 = true;
      *(undefined1 *)(in_EAX + 0x1cf) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x88) == 0.0) && (0.0 < *(double *)(in_EAX + 0x68))) &&
       (((0.0 < *(double *)(in_EAX + 0xd0) &&
         (((0.0 < *(double *)(in_EAX + 0x50) && (0.0 < *(double *)(in_EAX + 0xb0))) &&
          (0.0 < *(double *)(in_EAX + 0xe0))))) &&
        ((0.0 < *(double *)(in_EAX + 0x180) && (0.0 < *(double *)(in_EAX + 0x178))))))) {
      *(double *)(in_EAX + 0x88) =
           (double)SQRT(((float10)*(double *)(in_EAX + 0xd0) * (float10)*(double *)(in_EAX + 0xd0) *
                         (float10)*(double *)(in_EAX + 0x178) * (float10)*(double *)(in_EAX + 0x178)
                         * (float10)*(double *)(in_EAX + 0x68) *
                        (float10)*(double *)(in_EAX + 0x180)) /
                        ((2.0) *
                         (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50) *
                         (float10)*(double *)(in_EAX + 0xb0) * (float10)*(double *)(in_EAX + 0xe0)))
      ;
      bVar5 = true;
      *(undefined1 *)(in_EAX + 0x1d4) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x88) == 0.0) && (0.0 < *(double *)(in_EAX + 0xf8))) &&
       ((0.0 < *(double *)(in_EAX + 0xd0) &&
        ((((0.0 < *(double *)(in_EAX + 200) && (0.0 < *(double *)(in_EAX + 0x68))) &&
          (0.0 < *(double *)(in_EAX + 0x180))) && (0.0 < *(double *)(in_EAX + 0x178))))))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x88) =
           SQRT((*(double *)(in_EAX + 200) * *(double *)(in_EAX + 200) * *(double *)(in_EAX + 0xf8)
                 * _DAT_005dc560/*dbl 2.0*/ * 3.141592653589793 * *(double *)(in_EAX + 0x178) *
                *(double *)(in_EAX + 0x68)) /
                (*(double *)(in_EAX + 0xd0) * *(double *)(in_EAX + 0xd0) *
                *(double *)(in_EAX + 0x180)));
      *(undefined1 *)(in_EAX + 0x1d4) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x88) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
       ((0.0 < *(double *)(in_EAX + 200) &&
        ((0.0 < *(double *)(in_EAX + 0x68) && (0.0 < *(double *)(in_EAX + 0xb0))))))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x88) =
           (double)SQRT(((2.0) *
                         (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50) *
                         (float10)*(double *)(in_EAX + 200) * (float10)*(double *)(in_EAX + 0x68)) /
                        (float10)*(double *)(in_EAX + 0xb0));
      *(undefined1 *)(in_EAX + 0x1d4) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x88) == 0.0) && (0.0 < *(double *)(in_EAX + 0x148))) &&
       (0.0 < *(double *)(in_EAX + 200))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x88) = *(double *)(in_EAX + 200) * *(double *)(in_EAX + 0x148);
      *(undefined1 *)(in_EAX + 0x1d4) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x88) == 0.0) && (0.0 < *(double *)(in_EAX + 0x160))) &&
       (0.0 < *(double *)(in_EAX + 0x68))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x88) = SQRT(*(double *)(in_EAX + 0x68)) * *(double *)(in_EAX + 0x160);
      *(undefined1 *)(in_EAX + 0x1d4) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x88) == 0.0) && (0.0 < *(double *)(in_EAX + 0x158))) &&
       (0.0 < *(double *)(in_EAX + 0x68))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x88) = SQRT(*(double *)(in_EAX + 0x68) * *(double *)(in_EAX + 0x158));
      *(undefined1 *)(in_EAX + 0x1d4) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x50) == 0.0) && (0.0 < *(double *)(in_EAX + 200))) &&
       (0.0 < *(double *)(in_EAX + 0xa0))) {
      *(double *)(in_EAX + 0x50) =
           (double)((float10)1 /
                   (SQRT((float10)*(double *)(in_EAX + 0xa0) * (float10)*(double *)(in_EAX + 200)) *
                   (2.0) *
                   (float10)3.141592653589793));
      bVar5 = true;
      *(undefined1 *)(in_EAX + 0x1cd) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x50) == 0.0) && (0.0 < *(double *)(in_EAX + 0xb0))) &&
       ((0.0 < *(double *)(in_EAX + 0xe0) && (0.0 < *(double *)(in_EAX + 0xf8))))) {
      bVar5 = true;
      fVar9 = (float10)*(double *)(in_EAX + 0x178);
      fVar9 = (float10)FUN_004bd940(DAT_005dc550,DAT_005dc554,DAT_005dc558,SUB104(fVar9,0),
                                    (int)((unkuint10)fVar9 >> 0x20),
                                    (short)((unkuint10)fVar9 >> 0x40));
      fVar10 = (2.0) *
               (float10)3.141592653589793;
      dVar1 = (double)((fVar9 * (float10)*(double *)(in_EAX + 0xf8) *
                       (float10)*(double *)(in_EAX + 0xb0)) /
                      (fVar10 * fVar10 * (float10)*(double *)(in_EAX + 0xe0)));
      fVar9 = (float10)FUN_0055fab0((short)DAT_005dc610,DAT_005dc614,SUB84(dVar1,0),
                                    (short)((ulonglong)dVar1 >> 0x20));
      *(double *)(in_EAX + 0x50) = (double)fVar9;
      *(undefined1 *)(in_EAX + 0x1cd) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x50) == 0.0) && (0.0 < *(double *)(in_EAX + 0xb0))) &&
       ((0.0 < *(double *)(in_EAX + 0x88) &&
        ((0.0 < *(double *)(in_EAX + 200) && (0.0 < *(double *)(in_EAX + 0x68))))))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x50) =
           (double)(((float10)*(double *)(in_EAX + 0x88) * (float10)*(double *)(in_EAX + 0x88) *
                    (float10)*(double *)(in_EAX + 0xb0)) /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 200) *
                   (float10)*(double *)(in_EAX + 0x68)));
      *(undefined1 *)(in_EAX + 0x1cd) = 0x43;
    }
    if ((((*(double *)(in_EAX + 0x50) == 0.0) && (0.0 < *(double *)(in_EAX + 0x158))) &&
        (0.0 < *(double *)(in_EAX + 0xb0))) && (0.0 < *(double *)(in_EAX + 200))) {
      *(double *)(in_EAX + 0x50) =
           (double)(((float10)*(double *)(in_EAX + 0xb0) * (float10)*(double *)(in_EAX + 0x158)) /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 200)));
      bVar5 = true;
    }
    if (((*(double *)(in_EAX + 0x50) == 0.0) && (0.0 < *(double *)(in_EAX + 0x150))) &&
       (0.0 < *(double *)(in_EAX + 0xb0))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x50) = *(double *)(in_EAX + 0xb0) * *(double *)(in_EAX + 0x150);
      *(undefined1 *)(in_EAX + 0x1cd) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x50) == 0.0) && (0.0 < *(double *)(in_EAX + 0x170))) &&
       (0.0 < *(double *)(in_EAX + 0x90))) {
      *(double *)(in_EAX + 0x170) =
           (double)SQRT(_DAT_005dc5b0/*ext 9.80665*/ /
                        ((float10)3.141592653589793 * _DAT_005dc620/*ext 4.0*/ * (float10)3.141592653589793 *
                         (float10)*(double *)(in_EAX + 0x170) * (float10)*(double *)(in_EAX + 0x90))
                       );
      bVar5 = true;
      *(undefined1 *)(in_EAX + 0x1cd) = 0x43;
    }
    if ((((*(double *)(in_EAX + 0xb0) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
        (0.0 < *(double *)(in_EAX + 200))) &&
       ((0.0 < *(double *)(in_EAX + 0x68) && (0.0 < *(double *)(in_EAX + 0x88))))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xb0) =
           (double)(((2.0) *
                     (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50) *
                     (float10)*(double *)(in_EAX + 200) * (float10)*(double *)(in_EAX + 0x68)) /
                   ((float10)*(double *)(in_EAX + 0x88) * (float10)*(double *)(in_EAX + 0x88)));
      *(undefined1 *)(in_EAX + 0x1d9) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xb0) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
       ((0.0 < *(double *)(in_EAX + 200) && (0.0 < *(double *)(in_EAX + 0x158))))) {
      *(double *)(in_EAX + 0xb0) =
           (_DAT_005dc560/*dbl 2.0*/ * *(double *)(in_EAX + 0x50) * 3.141592653589793 *
           *(double *)(in_EAX + 200)) / *(double *)(in_EAX + 0x158);
      bVar5 = true;
    }
    if ((((*(double *)(in_EAX + 0xb0) == 0.0) && (0.0 < *(double *)(in_EAX + 0xf8))) &&
        (0.0 < *(double *)(in_EAX + 0x50))) && (0.0 < *(double *)(in_EAX + 0xe0))) {
      bVar5 = true;
      fVar9 = (float10)*(double *)(in_EAX + 0x50);
      fVar9 = (float10)FUN_004bd940(DAT_005dc550,DAT_005dc554,DAT_005dc558,SUB104(fVar9,0),
                                    (int)((unkuint10)fVar9 >> 0x20),
                                    (short)((unkuint10)fVar9 >> 0x40));
      fVar11 = (2.0) *
               (float10)3.141592653589793;
      dVar1 = *(double *)(in_EAX + 0xe0);
      fVar10 = (float10)*(double *)(in_EAX + 0x178);
      fVar10 = (float10)FUN_004bd940(DAT_005dc550,DAT_005dc554,DAT_005dc558,SUB104(fVar10,0),
                                     (int)((unkuint10)fVar10 >> 0x20),
                                     (short)((unkuint10)fVar10 >> 0x40));
      *(double *)(in_EAX + 0xb0) =
           (double)((fVar11 * fVar11 * fVar9 * (float10)dVar1) /
                   (fVar10 * (float10)*(double *)(in_EAX + 0xf8)));
      *(undefined1 *)(in_EAX + 0x1d9) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xb0) == 0.0) && (0.0 < *(double *)(in_EAX + 0xb8))) &&
       (0.0 < *(double *)(in_EAX + 0xa8))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xb0) =
           1.0 / (1.0 / *(double *)(in_EAX + 0xb8) - 1.0 / *(double *)(in_EAX + 0xa8));
      *(undefined1 *)(in_EAX + 0x1d9) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xb0) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
       (0.0 < *(double *)(in_EAX + 0x150))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xb0) = *(double *)(in_EAX + 0x50) / *(double *)(in_EAX + 0x150);
      *(undefined1 *)(in_EAX + 0x1d9) = 0x43;
    }
    if ((((*(double *)(in_EAX + 0xa8) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
        (0.0 < *(double *)(in_EAX + 0xa0))) && (0.0 < *(double *)(in_EAX + 0xc0))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xa8) =
           (double)((float10)1 /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50) *
                    (float10)*(double *)(in_EAX + 0xa0) * (float10)*(double *)(in_EAX + 0xc0)));
      *(undefined1 *)(in_EAX + 0x1d8) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xa8) == 0.0) && (0.0 < *(double *)(in_EAX + 0xb8))) &&
       (0.0 < *(double *)(in_EAX + 0xb0))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xa8) =
           1.0 / (1.0 / *(double *)(in_EAX + 0xb8) - 1.0 / *(double *)(in_EAX + 0xb0));
      *(undefined1 *)(in_EAX + 0x1d8) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xa0) == 0.0) && (0.0 < *(double *)(in_EAX + 0xe0))) &&
       ((0.0 < *(double *)(in_EAX + 0xd0) &&
        ((0.0 < *(double *)(in_EAX + 0x180) && (0.0 < *(double *)(in_EAX + 0x178))))))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xa0) =
           *(double *)(in_EAX + 0xe0) /
           (*(double *)(in_EAX + 0x178) * *(double *)(in_EAX + 0x180) * *(double *)(in_EAX + 0x178)
            * *(double *)(in_EAX + 0xd0) * *(double *)(in_EAX + 0xd0));
      *(undefined1 *)(in_EAX + 0x1d7) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xa0) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
       (0.0 < *(double *)(in_EAX + 200))) {
      bVar5 = true;
      fVar9 = (2.0) *
              (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50);
      *(double *)(in_EAX + 0xa0) =
           (double)((float10)1 / (fVar9 * fVar9 * (float10)*(double *)(in_EAX + 200)));
      *(undefined1 *)(in_EAX + 0x1d7) = 0x43;
    }
    if (((*(double *)(in_EAX + 200) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
       (0.0 < *(double *)(in_EAX + 0xa0))) {
      bVar5 = true;
      fVar9 = (2.0) *
              (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50);
      *(double *)(in_EAX + 200) =
           (double)((float10)1 / (fVar9 * fVar9 * (float10)*(double *)(in_EAX + 0xa0)));
      *(undefined1 *)(in_EAX + 0x1dc) = 0x43;
    }
    if ((((*(double *)(in_EAX + 200) == 0.0) && (0.0 < *(double *)(in_EAX + 0xf8))) &&
        ((0.0 < *(double *)(in_EAX + 0xd0) &&
         (((0.0 < *(double *)(in_EAX + 0x88) && (0.0 < *(double *)(in_EAX + 0x68))) &&
          (0.0 < *(double *)(in_EAX + 0x180))))))) && (0.0 < *(double *)(in_EAX + 0x178))) {
      bVar5 = true;
      dVar1 = *(double *)(in_EAX + 0x88) * *(double *)(in_EAX + 0xd0);
      *(double *)(in_EAX + 200) =
           SQRT((dVar1 * dVar1 * *(double *)(in_EAX + 0x180)) /
                (_DAT_005dc560/*dbl 2.0*/ * *(double *)(in_EAX + 0xf8) * 3.141592653589793 *
                 *(double *)(in_EAX + 0x178) * *(double *)(in_EAX + 0x68)));
      *(undefined1 *)(in_EAX + 0x1dc) = 0x43;
    }
    if (((*(double *)(in_EAX + 200) == 0.0) && (0.0 < *(double *)(in_EAX + 0xb0))) &&
       ((0.0 < *(double *)(in_EAX + 0x88) &&
        ((0.0 < *(double *)(in_EAX + 0x68) && (0.0 < *(double *)(in_EAX + 0x50))))))) {
      bVar5 = true;
      *(double *)(in_EAX + 200) =
           (double)(((float10)*(double *)(in_EAX + 0x88) * (float10)*(double *)(in_EAX + 0x88) *
                    (float10)*(double *)(in_EAX + 0xb0)) /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50) *
                   (float10)*(double *)(in_EAX + 0x68)));
      *(undefined1 *)(in_EAX + 0x1dc) = 0x43;
    }
    if ((((*(double *)(in_EAX + 200) == 0.0) && (0.0 < *(double *)(in_EAX + 0x158))) &&
        (0.0 < *(double *)(in_EAX + 0xb0))) && (0.0 < *(double *)(in_EAX + 0x50))) {
      *(double *)(in_EAX + 200) =
           (double)(((float10)*(double *)(in_EAX + 0xb0) * (float10)*(double *)(in_EAX + 0x158)) /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50)));
      bVar5 = true;
    }
    if (((*(double *)(in_EAX + 200) == 0.0) && (0.0 < *(double *)(in_EAX + 0x148))) &&
       (0.0 < *(double *)(in_EAX + 0x88))) {
      bVar5 = true;
      *(double *)(in_EAX + 200) = *(double *)(in_EAX + 0x88) / *(double *)(in_EAX + 0x148);
      *(undefined1 *)(in_EAX + 0x1dc) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xc0) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
       ((0.0 < *(double *)(in_EAX + 0xa0) && (0.0 < *(double *)(in_EAX + 0xa8))))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xc0) =
           (double)((float10)1 /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50) *
                    (float10)*(double *)(in_EAX + 0xa0) * (float10)*(double *)(in_EAX + 0xa8)));
      *(undefined1 *)(in_EAX + 0x1db) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x150) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
       (0.0 < *(double *)(in_EAX + 0xb0))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x150) = *(double *)(in_EAX + 0x50) / *(double *)(in_EAX + 0xb0);
      *(undefined1 *)(in_EAX + 0x1ed) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xf8) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
       ((0.0 < *(double *)(in_EAX + 0xb0) && (0.0 < *(double *)(in_EAX + 0xe0))))) {
      bVar5 = true;
      fVar9 = (2.0) *
              (float10)3.141592653589793;
      fVar9 = (float10)FUN_004bd940(DAT_005dc530,DAT_005dc534,DAT_005dc538,SUB104(fVar9,0),
                                    (int)((unkuint10)fVar9 >> 0x20),
                                    (short)((unkuint10)fVar9 >> 0x40));
      fVar10 = (float10)*(double *)(in_EAX + 0x178);
      fVar10 = (float10)FUN_004bd940(DAT_005dc550,DAT_005dc554,DAT_005dc558,SUB104(fVar10,0),
                                     (int)((unkuint10)fVar10 >> 0x20),
                                     (short)((unkuint10)fVar10 >> 0x40));
      fVar11 = (float10)*(double *)(in_EAX + 0x50);
      fVar11 = (float10)FUN_004bd940(DAT_005dc550,DAT_005dc554,DAT_005dc558,SUB104(fVar11,0),
                                     (int)((unkuint10)fVar11 >> 0x20),
                                     (short)((unkuint10)fVar11 >> 0x40));
      *(double *)(in_EAX + 0xf8) =
           (double)((((fVar9 / fVar10) * fVar11) / (float10)*(double *)(in_EAX + 0xb0)) *
                   (float10)*(double *)(in_EAX + 0xe0));
      *(undefined1 *)(in_EAX + 0x1e2) = 0x43;
    }
    if ((((*(double *)(in_EAX + 0xf8) == 0.0) && (0.0 < *(double *)(in_EAX + 0xd0))) &&
        ((0.0 < *(double *)(in_EAX + 0x88) &&
         (((0.0 < *(double *)(in_EAX + 200) && (0.0 < *(double *)(in_EAX + 0x68))) &&
          (0.0 < *(double *)(in_EAX + 0x180))))))) && (0.0 < *(double *)(in_EAX + 0x178))) {
      bVar5 = true;
      dVar1 = *(double *)(in_EAX + 0x88) * *(double *)(in_EAX + 0xd0);
      *(double *)(in_EAX + 0xf8) =
           (dVar1 * dVar1 * *(double *)(in_EAX + 0x180)) /
           (*(double *)(in_EAX + 200) * *(double *)(in_EAX + 200) * _DAT_005dc560/*dbl 2.0*/ *
            3.141592653589793 * *(double *)(in_EAX + 0x178) * *(double *)(in_EAX + 0x68));
      *(undefined1 *)(in_EAX + 0x1e2) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xf8) == 0.0) && (0.0 < *(double *)(in_EAX + 0x60))) &&
       ((0.0 < *(double *)(in_EAX + 0x180) && (0.0 < *(double *)(in_EAX + 0x178))))) {
      bVar5 = true;
      fVar9 = (float10)*(double *)(in_EAX + 0x60) / (float10)_DAT_005dc630/*dbl 10.0*/;
      fVar9 = (float10)FUN_004bd940(SUB104(fVar9,0),(int)((unkuint10)fVar9 >> 0x20),
                                    (short)((unkuint10)fVar9 >> 0x40),DAT_005dc570,DAT_005dc574,
                                    DAT_005dc578);
      *(double *)(in_EAX + 0xf8) =
           (double)((2.0) *
                    (float10)3.141592653589793 *
                    (_DAT_005dc590/*ext 4e-10 | flt -0.116130344569683*/ /
                    ((float10)*(double *)(in_EAX + 0x178) * (float10)*(double *)(in_EAX + 0x180))) *
                   fVar9);
      *(undefined1 *)(in_EAX + 0x1e2) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xe0) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
       ((0.0 < *(double *)(in_EAX + 0xf8) &&
        ((0.0 < *(double *)(in_EAX + 0xb0) && (0.0 < *(double *)(in_EAX + 0x178))))))) {
      bVar5 = true;
      fVar9 = (float10)*(double *)(in_EAX + 0x178);
      fVar9 = (float10)FUN_004bd940(DAT_005dc550,DAT_005dc554,DAT_005dc558,SUB104(fVar9,0),
                                    (int)((unkuint10)fVar9 >> 0x20),
                                    (short)((unkuint10)fVar9 >> 0x40));
      dVar1 = *(double *)(in_EAX + 0xb0);
      dVar2 = *(double *)(in_EAX + 0xf8);
      fVar10 = (float10)*(double *)(in_EAX + 0x50);
      fVar10 = (float10)FUN_004bd940(DAT_005dc550,DAT_005dc554,DAT_005dc558,SUB104(fVar10,0),
                                     (int)((unkuint10)fVar10 >> 0x20),
                                     (short)((unkuint10)fVar10 >> 0x40));
      fVar11 = (2.0) *
               (float10)3.141592653589793;
      *(double *)(in_EAX + 0xe0) =
           (double)(((float10)dVar1 * (float10)dVar2 * fVar9) / (fVar11 * fVar11 * fVar10));
      *(undefined1 *)(in_EAX + 0x1df) = 0x43;
    }
    if ((((*(double *)(in_EAX + 0xe0) == 0.0) && (0.0 < *(double *)(in_EAX + 0xa0))) &&
        (0.0 < *(double *)(in_EAX + 0xd0))) &&
       ((0.0 < *(double *)(in_EAX + 0x180) && (0.0 < *(double *)(in_EAX + 0x178))))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xe0) =
           *(double *)(in_EAX + 0xd0) * *(double *)(in_EAX + 0xa0) * *(double *)(in_EAX + 0xd0) *
           *(double *)(in_EAX + 0x178) * *(double *)(in_EAX + 0x178) * *(double *)(in_EAX + 0x180);
      *(undefined1 *)(in_EAX + 0x1df) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xd8) == 0.0) && (0.0 < *(double *)(in_EAX + 0xd0))) &&
       (0.0 < *(double *)(in_EAX + 0x90))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xd8) = *(double *)(in_EAX + 0xd0) * *(double *)(in_EAX + 0x90);
      *(undefined1 *)(in_EAX + 0x1de) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xd8) == 0.0) && (0.0 < *(double *)(in_EAX + 0x120))) &&
       (0.0 < *(double *)(in_EAX + 0x180))) {
      bVar5 = true;
      fVar9 = (float10)*(double *)(in_EAX + 0x120) / (float10)_DAT_005dc638/*dbl 20.0*/;
      fVar9 = (float10)FUN_004bd940(SUB104(fVar9,0),(int)((unkuint10)fVar9 >> 0x20),
                                    (short)((unkuint10)fVar9 >> 0x40),DAT_005dc570,DAT_005dc574,
                                    DAT_005dc578);
      *(double *)(in_EAX + 0xd8) =
           (double)((_DAT_005dc5e0/*ext 1.4142135623731*/ * (float10)(double)(_DAT_005dc5f0/*ext 2e-05*/ * fVar9)) /
                   (_DAT_005dc5d0/*ext 400.0*/ *
                   (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x180)));
      *(undefined1 *)(in_EAX + 0x1de) = 0x43;
    }
    if ((*(double *)(in_EAX + 0x48) == 0.0) && (0.0 < *(double *)(in_EAX + 0x68))) {
      *(double *)(in_EAX + 0x48) =
           (double)((longlong)ROUND(_DAT_005dc640/*dbl 0.75*/ * *(double *)(in_EAX + 0x68)) << 1);
      bVar5 = *(double *)(in_EAX + 0x48) != 0.0;
      *(undefined1 *)(in_EAX + 0x1cc) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x118) == 0.0) && (0.0 < *(double *)(in_EAX + 0x60))) &&
       (0.0 < *(double *)(in_EAX + 0x58))) {
      bVar5 = true;
      fVar9 = (float10)*(double *)(in_EAX + 0x58);
      fVar9 = (float10)FUN_004bd920(SUB104(fVar9,0),(int)((unkuint10)fVar9 >> 0x20),
                                    (short)((unkuint10)fVar9 >> 0x40));
      *(double *)(in_EAX + 0x118) =
           (double)(((10.0) * fVar9 +
                    (float10)*(double *)(in_EAX + 0x60)) -
                   (3.0));
      *(undefined1 *)(in_EAX + 0x1e6) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x90) == 0.0) && (0.0 < *(double *)(in_EAX + 0x110))) &&
       (0.0 < *(double *)(in_EAX + 0x108))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x90) =
           ABS(*(double *)(in_EAX + 0x110) - *(double *)(in_EAX + 0x108)) * _DAT_005dc5a0/*dbl 0.5*/;
      *(undefined1 *)(in_EAX + 0x1d5) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x90) == 0.0) && (0.0 < *(double *)(in_EAX + 0xd0))) &&
       (0.0 < *(double *)(in_EAX + 0xd8))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x90) = *(double *)(in_EAX + 0xd8) / *(double *)(in_EAX + 0xd0);
      *(undefined1 *)(in_EAX + 0x1d5) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x90) == 0.0) && (0.0 < *(double *)(in_EAX + 0x158))) &&
       ((0.0 < *(double *)(in_EAX + 0x108) &&
        ((0.0 < *(double *)(in_EAX + 0x110) && (0.0 < *(double *)(in_EAX + 0x168))))))) {
      bVar5 = true;
      if (*(double *)(in_EAX + 0x110) <= *(double *)(in_EAX + 0x108)) {
        local_14 = *(undefined4 *)(in_EAX + 0x110);
        uStack_10 = *(undefined4 *)(in_EAX + 0x114);
      }
      else {
        local_14 = *(undefined4 *)(in_EAX + 0x108);
        uStack_10 = *(undefined4 *)(in_EAX + 0x10c);
      }
      *(double *)(in_EAX + 0x90) =
           (*(double *)(in_EAX + 0x168) / *(double *)(in_EAX + 0x158) - 1.0) *
           (double)CONCAT44(uStack_10,local_14);
      *(undefined1 *)(in_EAX + 0x1d5) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x90) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
       (0.0 < *(double *)(in_EAX + 0x170))) {
      fVar9 = (2.0) *
              (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50);
      *(double *)(in_EAX + 0x90) =
           (double)(_DAT_005dc5b0/*ext 9.80665*/ / (fVar9 * fVar9 * (float10)*(double *)(in_EAX + 0x170)));
      bVar5 = true;
      *(undefined1 *)(in_EAX + 0x1d5) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x108) == 0.0) && (0.0 < *(double *)(in_EAX + 0x110))) &&
       (0.0 < *(double *)(in_EAX + 0x90))) {
      bVar5 = true;
      *(undefined1 *)(in_EAX + 0x1e4) = 0x43;
      if (_DAT_005dc560/*dbl 2.0*/ * *(double *)(in_EAX + 0x90) < *(double *)(in_EAX + 0x110)) {
        *(double *)(in_EAX + 0x108) =
             *(double *)(in_EAX + 0x110) - _DAT_005dc560/*dbl 2.0*/ * *(double *)(in_EAX + 0x90);
      }
      else {
        *(double *)(in_EAX + 0x108) =
             _DAT_005dc560/*dbl 2.0*/ * *(double *)(in_EAX + 0x90) + *(double *)(in_EAX + 0x110);
      }
    }
    if (((*(double *)(in_EAX + 0x110) == 0.0) && (0.0 < *(double *)(in_EAX + 0x108))) &&
       (0.0 < *(double *)(in_EAX + 0x90))) {
      bVar5 = true;
      *(undefined1 *)(in_EAX + 0x1e5) = 0x43;
      if (*(double *)(in_EAX + 0x108) < _DAT_005dc560/*dbl 2.0*/ * *(double *)(in_EAX + 0x90)) {
        *(double *)(in_EAX + 0x110) =
             _DAT_005dc560/*dbl 2.0*/ * *(double *)(in_EAX + 0x90) + *(double *)(in_EAX + 0x108);
      }
      else {
        *(double *)(in_EAX + 0x110) =
             *(double *)(in_EAX + 0x108) - _DAT_005dc560/*dbl 2.0*/ * *(double *)(in_EAX + 0x90);
      }
    }
    if ((*(double *)(in_EAX + 0xd0) == 0.0) && (0.0 < *(double *)(in_EAX + 0xf0))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xd0) =
           (double)(_DAT_005dc540/*ext 0.25*/ *
                   (float10)3.141592653589793 *
                   (float10)*(double *)(in_EAX + 0xf0) * (float10)*(double *)(in_EAX + 0xf0));
      *(undefined1 *)(in_EAX + 0x1dd) = 0x43;
    }
    if (((*(double *)(in_EAX + 0xd0) == 0.0) && (0.0 < *(double *)(in_EAX + 0x90))) &&
       (0.0 < *(double *)(in_EAX + 0xd8))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xd0) = *(double *)(in_EAX + 0xd8) / *(double *)(in_EAX + 0x90);
      *(undefined1 *)(in_EAX + 0x1dd) = 0x43;
    }
    if (((((*(double *)(in_EAX + 0xd0) == 0.0) && (0.0 < *(double *)(in_EAX + 0xf8))) &&
         ((0.0 < *(double *)(in_EAX + 0x88) &&
          ((0.0 < *(double *)(in_EAX + 200) && (0.0 < *(double *)(in_EAX + 0x68))))))) &&
        (0.0 < *(double *)(in_EAX + 0x180))) && (0.0 < *(double *)(in_EAX + 0x178))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xd0) =
           SQRT((*(double *)(in_EAX + 200) * *(double *)(in_EAX + 200) * *(double *)(in_EAX + 0xf8)
                 * _DAT_005dc560/*dbl 2.0*/ * 3.141592653589793 * *(double *)(in_EAX + 0x178) *
                *(double *)(in_EAX + 0x68)) /
                (*(double *)(in_EAX + 0x88) * *(double *)(in_EAX + 0x88) *
                *(double *)(in_EAX + 0x180)));
      *(undefined1 *)(in_EAX + 0x1dd) = 0x43;
    }
    if ((((*(double *)(in_EAX + 0xd0) == 0.0) && (0.0 < *(double *)(in_EAX + 0xe0))) &&
        (0.0 < *(double *)(in_EAX + 0xa0))) &&
       ((0.0 < *(double *)(in_EAX + 0x180) && (0.0 < *(double *)(in_EAX + 0x178))))) {
      *(double *)(in_EAX + 0xd0) =
           SQRT(*(double *)(in_EAX + 0xe0) /
                (*(double *)(in_EAX + 0x180) * *(double *)(in_EAX + 0xa0) *
                 *(double *)(in_EAX + 0x178) * *(double *)(in_EAX + 0x178)));
      *(undefined1 *)(in_EAX + 0x1dd) = 0x43;
      bVar5 = true;
    }
    if (((*(double *)(in_EAX + 0x128) == 0.0) && (0.0 < *(double *)(in_EAX + 0x68))) &&
       (0.0 < *(double *)(in_EAX + 0x60))) {
      bVar5 = true;
      fVar9 = _DAT_005dc580/*ext 8.0089*/ / (float10)*(double *)(in_EAX + 0x68);
      fVar9 = (float10)FUN_004bd920(SUB104(fVar9,0),(int)((unkuint10)fVar9 >> 0x20),
                                    (short)((unkuint10)fVar9 >> 0x40));
      *(double *)(in_EAX + 0x128) =
           (double)((10.0) * fVar9 +
                   (float10)*(double *)(in_EAX + 0x60));
      *(undefined1 *)(in_EAX + 0x1e8) = 0x43;
    }
    if ((*(double *)(in_EAX + 0xf0) == 0.0) && (0.0 < *(double *)(in_EAX + 0xd0))) {
      bVar5 = true;
      *(double *)(in_EAX + 0xf0) =
           SQRT((_DAT_005dc648/*dbl 4.0*/ * *(double *)(in_EAX + 0xd0)) / 3.141592653589793);
      *(undefined1 *)(in_EAX + 0x1e1) = 0x43;
    }
    if ((((*(double *)(in_EAX + 0x68) == 0.0) && (0.0 < *(double *)(in_EAX + 0xf8))) &&
        (0.0 < *(double *)(in_EAX + 0xd0))) &&
       (((0.0 < *(double *)(in_EAX + 0x88) && (0.0 < *(double *)(in_EAX + 200))) &&
        ((0.0 < *(double *)(in_EAX + 0x180) && (0.0 < *(double *)(in_EAX + 0x178))))))) {
      bVar5 = true;
      dVar1 = *(double *)(in_EAX + 0x88) * *(double *)(in_EAX + 0xd0);
      *(double *)(in_EAX + 0x68) =
           (dVar1 * dVar1 * *(double *)(in_EAX + 0x180)) /
           (*(double *)(in_EAX + 200) * *(double *)(in_EAX + 200) * _DAT_005dc560/*dbl 2.0*/ *
            3.141592653589793 * *(double *)(in_EAX + 0x178) * *(double *)(in_EAX + 0xf8));
      *(undefined1 *)(in_EAX + 0x1d0) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x68) == 0.0) && (0.0 < *(double *)(in_EAX + 200))) &&
       ((0.0 < *(double *)(in_EAX + 0xb0) &&
        ((0.0 < *(double *)(in_EAX + 0x88) && (0.0 < *(double *)(in_EAX + 0x50))))))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x68) =
           (double)(((float10)*(double *)(in_EAX + 0x88) * (float10)*(double *)(in_EAX + 0x88) *
                    (float10)*(double *)(in_EAX + 0xb0)) /
                   ((2.0) *
                    (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 200) *
                   (float10)*(double *)(in_EAX + 0x50)));
      *(undefined1 *)(in_EAX + 0x1d0) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x68) == 0.0) && (0.0 < *(double *)(in_EAX + 0x160))) &&
       (0.0 < *(double *)(in_EAX + 0x88))) {
      bVar5 = true;
      dVar1 = *(double *)(in_EAX + 0x88) / *(double *)(in_EAX + 0x160);
      *(double *)(in_EAX + 0x68) = dVar1 * dVar1;
      *(undefined1 *)(in_EAX + 0x1d0) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x68) == 0.0) && (0.0 < *(double *)(in_EAX + 0x158))) &&
       (0.0 < *(double *)(in_EAX + 0x88))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x68) =
           (*(double *)(in_EAX + 0x88) * *(double *)(in_EAX + 0x88)) / *(double *)(in_EAX + 0x158);
      *(undefined1 *)(in_EAX + 0x1d0) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x158) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
       ((0.0 < *(double *)(in_EAX + 200) && (0.0 < *(double *)(in_EAX + 0xb0))))) {
      *(double *)(in_EAX + 0x158) =
           (double)(((2.0) *
                     (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50) *
                    (float10)*(double *)(in_EAX + 200)) / (float10)*(double *)(in_EAX + 0xb0));
      *(undefined1 *)(in_EAX + 0x1ee) = 0x43;
      bVar5 = true;
    }
    if (((*(double *)(in_EAX + 0x158) == 0.0) && (0.0 < *(double *)(in_EAX + 0x88))) &&
       (0.0 < *(double *)(in_EAX + 0x68))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x158) =
           (*(double *)(in_EAX + 0x88) * *(double *)(in_EAX + 0x88)) / *(double *)(in_EAX + 0x68);
      *(undefined1 *)(in_EAX + 0x1ee) = 0x43;
    }
    if ((*(double *)(in_EAX + 0x158) == 0.0) && (0.0 < *(double *)(in_EAX + 0x160))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x158) = *(double *)(in_EAX + 0x160) * *(double *)(in_EAX + 0x160);
      *(undefined1 *)(in_EAX + 0x1ee) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x158) == 0.0) && (0.0 < *(double *)(in_EAX + 0x168))) &&
       ((0.0 < *(double *)(in_EAX + 0x108) &&
        ((0.0 < *(double *)(in_EAX + 0x110) && (0.0 < *(double *)(in_EAX + 0x90))))))) {
      bVar5 = true;
      if (*(double *)(in_EAX + 0x110) <= *(double *)(in_EAX + 0x108)) {
        local_14 = *(undefined4 *)(in_EAX + 0x110);
        uStack_10 = *(undefined4 *)(in_EAX + 0x114);
      }
      else {
        local_14 = *(undefined4 *)(in_EAX + 0x108);
        uStack_10 = *(undefined4 *)(in_EAX + 0x10c);
      }
      *(double *)(in_EAX + 0x158) =
           *(double *)(in_EAX + 0x168) /
           (((double)CONCAT44(uStack_10,local_14) + *(double *)(in_EAX + 0x90)) /
           (double)CONCAT44(uStack_10,local_14));
      *(undefined1 *)(in_EAX + 0x1ee) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x120) == 0.0) && (0.0 < *(double *)(in_EAX + 0xd8))) &&
       (0.0 < *(double *)(in_EAX + 0x180))) {
      bVar5 = true;
      fVar9 = (float10)(double)((_DAT_005dc5d0/*ext 400.0*/ *
                                (2.0)
                                * (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x180)
                                * (float10)*(double *)(in_EAX + 0xd8)) / _DAT_005dc5e0/*ext 1.4142135623731*/) /
              _DAT_005dc5f0/*ext 2e-05*/;
      fVar9 = (float10)FUN_004bd920(SUB104(fVar9,0),(int)((unkuint10)fVar9 >> 0x20),
                                    (short)((unkuint10)fVar9 >> 0x40));
      *(double *)(in_EAX + 0x120) = (double)(_DAT_005dc5c0/*ext 20.0*/ * fVar9);
      *(undefined1 *)(in_EAX + 0x1e7) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x148) == 0.0) && (0.0 < *(double *)(in_EAX + 0x88))) &&
       (0.0 < *(double *)(in_EAX + 200))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x148) = *(double *)(in_EAX + 0x88) / *(double *)(in_EAX + 200);
      *(undefined1 *)(in_EAX + 0x1ec) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x160) == 0.0) && (0.0 < *(double *)(in_EAX + 0x88))) &&
       (0.0 < *(double *)(in_EAX + 0x68))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x160) = *(double *)(in_EAX + 0x88) / SQRT(*(double *)(in_EAX + 0x68));
      *(undefined1 *)(in_EAX + 0x1ef) = 0x43;
    }
    if ((*(double *)(in_EAX + 0x160) == 0.0) && (0.0 < *(double *)(in_EAX + 0x158))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x160) = SQRT(*(double *)(in_EAX + 0x158));
      *(undefined1 *)(in_EAX + 0x1ef) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x58) == 0.0) && (0.0 < *(double *)(in_EAX + 0x60))) &&
       (0.0 < *(double *)(in_EAX + 0x118))) {
      bVar5 = true;
      fVar9 = (((float10)*(double *)(in_EAX + 0x118) - (float10)*(double *)(in_EAX + 0x60)) +
              (float10)(double)CONCAT44(DAT_005dc614,DAT_005dc610)) / (float10)_DAT_005dc630/*dbl 10.0*/;
      fVar9 = (float10)FUN_004bd940(SUB104(fVar9,0),(int)((unkuint10)fVar9 >> 0x20),
                                    (short)((unkuint10)fVar9 >> 0x40),DAT_005dc570,DAT_005dc574,
                                    DAT_005dc578);
      *(double *)(in_EAX + 0x58) = (double)fVar9;
      *(undefined1 *)(in_EAX + 0x1ce) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x168) == 0.0) && (0.0 < *(double *)(in_EAX + 0x158))) &&
       ((0.0 < *(double *)(in_EAX + 0x108) &&
        ((0.0 < *(double *)(in_EAX + 0x110) && (0.0 < *(double *)(in_EAX + 0x90))))))) {
      bVar5 = true;
      if (*(double *)(in_EAX + 0x110) <= *(double *)(in_EAX + 0x108)) {
        local_14 = *(undefined4 *)(in_EAX + 0x110);
        uStack_10 = *(undefined4 *)(in_EAX + 0x114);
      }
      else {
        local_14 = *(undefined4 *)(in_EAX + 0x108);
        uStack_10 = *(undefined4 *)(in_EAX + 0x10c);
      }
      *(double *)(in_EAX + 0x168) =
           (((double)CONCAT44(uStack_10,local_14) + *(double *)(in_EAX + 0x90)) *
           *(double *)(in_EAX + 0x158)) / (double)CONCAT44(uStack_10,local_14);
      *(undefined1 *)(in_EAX + 0x1f0) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x80) == 0.0) && (0.0 < *(double *)(in_EAX + 0x70))) &&
       (0.0 < *(double *)(in_EAX + 0x78))) {
      bVar5 = true;
      *(double *)(in_EAX + 0x80) =
           (double)(SQRT((2.0) *
                         (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x78)) *
                   (float10)*(double *)(in_EAX + 0x70));
      *(undefined1 *)(in_EAX + 0x1d3) = 0x43;
    }
    if (((*(double *)(in_EAX + 0x170) == 0.0) && (0.0 < *(double *)(in_EAX + 0x50))) &&
       (0.0 < *(double *)(in_EAX + 0x90))) {
      fVar9 = (2.0) *
              (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0x50);
      *(double *)(in_EAX + 0x170) =
           (double)(_DAT_005dc5b0/*ext 9.80665*/ / (fVar9 * fVar9 * (float10)*(double *)(in_EAX + 0x90)));
      *(undefined1 *)(in_EAX + 0x1f1) = 0x43;
      bVar5 = true;
    }
    if (((*(double *)(in_EAX + 0x1c0) == 0.0) && (0.0 < *(double *)(in_EAX + 0xf0))) &&
       ((0.0 < *(double *)(in_EAX + 400) &&
        (((0.0 < *(double *)(in_EAX + 0x198) && (0.0 < *(double *)(in_EAX + 0x1a0))) &&
         (0.0 < *(double *)(in_EAX + 0x1b8))))))) {
      fVar9 = (float10)*(double *)(in_EAX + 0xf0);
      fVar9 = (float10)FUN_004bd940(DAT_005dc530,DAT_005dc534,DAT_005dc538,SUB104(fVar9,0),
                                    (int)((unkuint10)fVar9 >> 0x20),
                                    (short)((unkuint10)fVar9 >> 0x40));
      fVar10 = (float10)*(double *)(in_EAX + 0x1b8);
      fVar10 = (float10)FUN_004bd940(DAT_005dc530,DAT_005dc534,DAT_005dc538,SUB104(fVar10,0),
                                     (int)((unkuint10)fVar10 >> 0x20),
                                     (short)((unkuint10)fVar10 >> 0x40));
      dVar1 = *(double *)(in_EAX + 0x1b8);
      dVar2 = *(double *)(in_EAX + 0xf0);
      dVar3 = *(double *)(in_EAX + 0x198);
      dVar4 = *(double *)(in_EAX + 400);
      dVar6 = (double)CONCAT44(DAT_005dc614,DAT_005dc610);
      fVar11 = (float10)*(double *)(in_EAX + 0x1a0);
      fVar11 = (float10)FUN_004bd940(DAT_005dc530,DAT_005dc534,DAT_005dc538,SUB104(fVar11,0),
                                     (int)((unkuint10)fVar11 >> 0x20),
                                     (short)((unkuint10)fVar11 >> 0x40));
      *(double *)(in_EAX + 0x1c0) =
           (double)(_DAT_005dc540/*ext 0.25*/ * (float10)3.141592653589793 *
                   ((((float10)dVar4 - (float10)dVar3) / (float10)dVar6) *
                    ((float10)dVar1 * (float10)dVar2 + fVar9 + fVar10) +
                   fVar11 * (float10)*(double *)(in_EAX + 0x198)));
      *(undefined1 *)(in_EAX + 0x1f9) = 0x43;
      bVar5 = true;
    }
    if (((*(double *)(in_EAX + 0x1a0) == 0.0) && (0.0 < *(double *)(in_EAX + 0xf0))) &&
       (((0.0 < *(double *)(in_EAX + 400) &&
         ((0.0 < *(double *)(in_EAX + 0x198) && (0.0 < *(double *)(in_EAX + 0x1c0))))) &&
        (0.0 < *(double *)(in_EAX + 0x1b8))))) {
      *(double *)(in_EAX + 0x1a0) =
           SQRT((_DAT_005dc650/*dbl 12.0*/ * *(double *)(in_EAX + 0x1c0) -
                (*(double *)(in_EAX + 400) - *(double *)(in_EAX + 0x198)) * 3.141592653589793 *
                (*(double *)(in_EAX + 0x1b8) * *(double *)(in_EAX + 0x1b8) +
                *(double *)(in_EAX + 0x1b8) * *(double *)(in_EAX + 0xf0) +
                *(double *)(in_EAX + 0xf0) * *(double *)(in_EAX + 0xf0))) /
                ((double)CONCAT44(DAT_005dc614,DAT_005dc610) * *(double *)(in_EAX + 0x198) *
                3.141592653589793));
      *(undefined1 *)(in_EAX + 0x1f5) = 0x43;
      bVar5 = true;
    }
    if (((((*(double *)(in_EAX + 400) == 0.0) && (0.0 < *(double *)(in_EAX + 0xf0))) &&
         (0.0 < *(double *)(in_EAX + 0x1c0))) &&
        ((0.0 < *(double *)(in_EAX + 0x198) && (0.0 < *(double *)(in_EAX + 0x1a0))))) &&
       (0.0 < *(double *)(in_EAX + 0x1b8))) {
      *(double *)(in_EAX + 400) =
           (_DAT_005dc650/*dbl 12.0*/ * *(double *)(in_EAX + 0x1c0) +
           *(double *)(in_EAX + 0x198) * 3.141592653589793 *
           (*(double *)(in_EAX + 0x1b8) * *(double *)(in_EAX + 0x1b8) +
           *(double *)(in_EAX + 0x1b8) * *(double *)(in_EAX + 0xf0) +
           (*(double *)(in_EAX + 0xf0) * *(double *)(in_EAX + 0xf0) -
           *(double *)(in_EAX + 0x1a0) * *(double *)(in_EAX + 0x1a0) *
           (double)CONCAT44(DAT_005dc614,DAT_005dc610)))) /
           ((*(double *)(in_EAX + 0x1b8) * *(double *)(in_EAX + 0x1b8) +
            *(double *)(in_EAX + 0x1b8) * *(double *)(in_EAX + 0xf0) +
            *(double *)(in_EAX + 0xf0) * *(double *)(in_EAX + 0xf0)) * 3.141592653589793);
      *(undefined1 *)(in_EAX + 499) = 0x43;
      bVar5 = true;
    }
    if (((*(double *)(in_EAX + 0x198) == 0.0) && (0.0 < *(double *)(in_EAX + 0xf0))) &&
       ((0.0 < *(double *)(in_EAX + 400) &&
        (((0.0 < *(double *)(in_EAX + 0x1c0) && (0.0 < *(double *)(in_EAX + 0x1a0))) &&
         (0.0 < *(double *)(in_EAX + 0x1b8))))))) {
      *(double *)(in_EAX + 0x198) =
           (*(double *)(in_EAX + 400) * 3.141592653589793 *
            (*(double *)(in_EAX + 0x1b8) * *(double *)(in_EAX + 0x1b8) +
            *(double *)(in_EAX + 0x1b8) * *(double *)(in_EAX + 0xf0) +
            *(double *)(in_EAX + 0xf0) * *(double *)(in_EAX + 0xf0)) -
           _DAT_005dc650/*dbl 12.0*/ * *(double *)(in_EAX + 0x1c0)) /
           ((*(double *)(in_EAX + 0x1b8) * *(double *)(in_EAX + 0x1b8) +
            *(double *)(in_EAX + 0x1b8) * *(double *)(in_EAX + 0xf0) +
            (*(double *)(in_EAX + 0xf0) * *(double *)(in_EAX + 0xf0) -
            *(double *)(in_EAX + 0x1a0) * *(double *)(in_EAX + 0x1a0) *
            (double)CONCAT44(DAT_005dc614,DAT_005dc610))) * 3.141592653589793);
      *(undefined1 *)(in_EAX + 500) = 0x43;
      bVar5 = true;
    }
  } while (bVar5);
  return;
}


//==== 00461140 FUN_00461140

void FUN_00461140(void)

{
  int in_EAX;
  float10 fVar1;
  
  FUN_004037d0();
  FUN_004037d0();
  FUN_004037d0();
  *(undefined8 *)(in_EAX + 0x10) = 0;
  *(undefined4 *)(in_EAX + 0x2c8) = 1;
  FUN_00403f30();
  fVar1 = (float10)FUN_00487db0();
  *(double *)(in_EAX + 0x38) = (double)fVar1;
  fVar1 = (float10)FUN_00487db0();
  *(double *)(in_EAX + 0x40) = (double)fVar1;
  *(undefined4 *)(in_EAX + 0x100) = 1;
  *(undefined4 *)(in_EAX + 0x1c8) = 1;
  fVar1 = (float10)FUN_00452ae0(*(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x20),
                                *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x24),
                                *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x18),
                                *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x1c),
                                *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x10),
                                *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x14));
  *(double *)(in_EAX + 0x180) = (double)fVar1;
  fVar1 = (float10)FUN_00452b30(*(undefined4 *)(in_EAX + 0x180),*(undefined4 *)(in_EAX + 0x184),
                                *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x18),
                                *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x1c));
  *(double *)(in_EAX + 0x178) = (double)fVar1;
  *(undefined1 *)(in_EAX + 0x1e3) = 0x45;
  *(undefined1 *)(in_EAX + 0x1fb) = 0x43;
  *(undefined1 *)(in_EAX + 0x1fc) = 0x43;
  return;
}


//==== 00461240 FUN_00461240

void __fastcall FUN_00461240(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  if (((0.0 < *(double *)(in_EAX + 0x68)) && (0.0 < *(double *)(in_EAX + 0x88))) &&
     (1 < *(int *)(in_EAX + 0x100))) {
    if ((*(int *)(in_EAX + 0x1c8) == 1) && (param_2 == 2)) {
      *(double *)(in_EAX + 0x88) = (double)*(int *)(in_EAX + 0x100) * *(double *)(in_EAX + 0x88);
      *(double *)(in_EAX + 0x68) =
           (double)(*(int *)(in_EAX + 0x100) * *(int *)(in_EAX + 0x100)) *
           *(double *)(in_EAX + 0x68);
      *(undefined4 *)(in_EAX + 0x1c8) = 2;
    }
    if ((*(int *)(in_EAX + 0x1c8) == 2) && (param_2 == 1)) {
      *(double *)(in_EAX + 0x88) = *(double *)(in_EAX + 0x88) / (double)*(int *)(in_EAX + 0x100);
      *(double *)(in_EAX + 0x68) =
           *(double *)(in_EAX + 0x68) /
           (double)(*(int *)(in_EAX + 0x100) * *(int *)(in_EAX + 0x100));
      *(undefined4 *)(in_EAX + 0x1c8) = 1;
    }
  }
  return;
}


//==== 00461310 FUN_00461310

int * __fastcall FUN_00461310(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_c;
  
  local_c = in_EAX;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0040cf30();
      FUN_00461140();
      if ((local_c != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 004613e0 FUN_004613e0

void FUN_004613e0(void)

{
  int iVar1;
  
  iVar1 = FUN_00409b10();
  if (iVar1 != 0) {
    FUN_00409050();
  }
  return;
}


//==== 00461410 TDriverObject_v6

void TDriverObject_v6(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  cVar1 = FUN_0040ce00();
  if (cVar1 == '\0') {
    TWinControl_v6();
  }
  else {
    FUN_0055f630();
    FUN_0040ce20();
    FUN_0040eb50();
    iVar2 = FUN_0040ce20();
    puVar4 = (undefined4 *)(iVar2 + 0x2b0);
    puVar5 = (undefined4 *)(in_EAX + 0x2b0);
    for (iVar3 = 0xc; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    iVar2 = FUN_0040ce20();
    *(undefined2 *)(in_EAX + 0x18) = *(undefined2 *)(iVar2 + 0x18);
    *(undefined1 *)(in_EAX + 0x1a) = *(undefined1 *)(iVar2 + 0x1a);
    iVar2 = FUN_0040ce20();
    puVar4 = (undefined4 *)(iVar2 + 0x2e0);
    puVar5 = (undefined4 *)(in_EAX + 0x2e0);
    for (iVar3 = 0x82; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
    FUN_0045e090();
  }
  return;
}


//==== 004614f0 FUN_004614f0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004614f0(void)

{
  int *piVar1;
  int in_EAX;
  
  if (DAT_00641c10 == 0) {
    FUN_00445450();
  }
  piVar1 = *(int **)(*(int *)(DAT_00641c10 + 0x46c) + 0x364);
  (**(code **)(*piVar1 + 0xb8))();
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x200))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x208))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x210))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x218))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x220))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x228))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x230))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x238))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x240))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x248))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x250))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 600))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x260))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x268))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x270))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x278))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x280))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x288))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x290))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x298))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x2a0))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  if (_DAT_005dcc90/*ext 1e-10 | flt -0.116130344569683*/ < ABS((float10)*(double *)(in_EAX + 0x2a8))) {
    (**(code **)(*piVar1 + 0xa4))();
  }
  FUN_0043dc50();
  return;
}


//==== 00461880 btnOKClick

void btnOKClick(void)

{
  FUN_0043d940();
  return;
}


//==== 00461890 FormClose

void __fastcall FormClose(undefined4 *param_1)

{
  *param_1 = 2;
  DAT_00641c10 = 0;
  return;
}


//==== 004618b0 FormCreate

void FormCreate(void)

{
  FUN_004711c0();
  return;
}


//==== 004623a0 FUN_004623a0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004623a0(void)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_1c [5];
  int local_8;
  
  local_8 = in_EAX;
  FUN_00462960(**(undefined4 **)(in_EAX + -0xc),(*(undefined4 **)(in_EAX + -0xc))[1]);
  FUN_0045e660(**(undefined4 **)(local_8 + -0xc),(*(undefined4 **)(local_8 + -0xc))[1],
               *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x328),
               *(undefined4 *)(*(int *)(local_8 + -0x14) + 0x32c));
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xd8);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fbb0();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xe8);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30((double)(_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793 *
                       (float10)**(double **)(local_8 + -0xc)),0);
  FUN_0055fb00();
  return;
}


//==== 00462480 FUN_00462480

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00462480(void)

{
  double dVar1;
  int iVar2;
  double dVar3;
  int in_EAX;
  int iVar4;
  float10 fVar5;
  double local_7c;
  double local_6c;
  double local_5c;
  double local_4c;
  double local_44;
  
  fVar5 = (float10)FUN_00452ae0(*(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x78),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x7c),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x70),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x74),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0xf8),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0xfc));
  dVar1 = (double)fVar5;
  fVar5 = (float10)FUN_00452b30(dVar1,*(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x70),
                                *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x74));
  _DAT_00641c30 = (double)fVar5;
  dVar3 = _DAT_00641c30 * _DAT_00641c30;
  *(double *)(*(int *)(in_EAX + -0x14) + 0x2d8) = dVar1;
  iVar4 = *(int *)(in_EAX + -0x14);
  *(undefined4 *)(iVar4 + 0x2d0) = DAT_00641c30;
  *(undefined4 *)(iVar4 + 0x2d4) = DAT_00641c34;
  *(undefined4 *)(*(int *)(in_EAX + -0x14) + 0x2c8) =
       *(undefined4 *)(*(int *)(in_EAX + -0x10) + 0x68);
  iVar4 = *(int *)(in_EAX + -0x14);
  iVar2 = *(int *)(in_EAX + -0x10);
  *(undefined4 *)(iVar4 + 0x2b8) = *(undefined4 *)(iVar2 + 0x60);
  *(undefined4 *)(iVar4 + 700) = *(undefined4 *)(iVar2 + 100);
  iVar4 = *(int *)(in_EAX + -0x14);
  iVar2 = *(int *)(in_EAX + -0xc);
  *(undefined4 *)(iVar4 + 0x2b0) = *(undefined4 *)(iVar2 + 8);
  *(undefined4 *)(iVar4 + 0x2b4) = *(undefined4 *)(iVar2 + 0xc);
  iVar4 = *(int *)(in_EAX + -0x14);
  iVar2 = *(int *)(in_EAX + -0x10);
  *(undefined4 *)(iVar4 + 0x2c0) = *(undefined4 *)(iVar2 + 0x38);
  *(undefined4 *)(iVar4 + 0x2c4) = *(undefined4 *)(iVar2 + 0x3c);
  iVar4 = *(int *)(in_EAX + -0x14);
  iVar2 = *(int *)(in_EAX + -0x10);
  *(undefined4 *)(iVar4 + 0x130) = *(undefined4 *)(iVar2 + 0x10);
  *(undefined4 *)(iVar4 + 0x134) = *(undefined4 *)(iVar2 + 0x14);
  *(undefined1 *)(*(int *)(in_EAX + -0x14) + 0x2cc) =
       *(undefined1 *)(*(int *)(in_EAX + -0x10) + 0x58);
  FUN_0045e090();
  *(undefined4 *)(in_EAX + -0x20) = *(undefined4 *)(*(int *)(in_EAX + -0x14) + 0x2f0);
  *(undefined4 *)(in_EAX + -0x1c) = *(undefined4 *)(*(int *)(in_EAX + -0x14) + 0x2f4);
  *(undefined4 *)(in_EAX + -0x30) = *(undefined4 *)(*(int *)(in_EAX + -0x14) + 0x2e8);
  *(undefined4 *)(in_EAX + -0x2c) = *(undefined4 *)(*(int *)(in_EAX + -0x14) + 0x2ec);
  *(undefined4 *)(in_EAX + -0x38) = *(undefined4 *)(*(int *)(in_EAX + -0x14) + 0x2e0);
  *(undefined4 *)(in_EAX + -0x34) = *(undefined4 *)(*(int *)(in_EAX + -0x14) + 0x2e4);
  *(undefined4 *)(in_EAX + -0x28) = *(undefined4 *)(*(int *)(in_EAX + -0x14) + 0x2f8);
  *(undefined4 *)(in_EAX + -0x24) = *(undefined4 *)(*(int *)(in_EAX + -0x14) + 0x2fc);
  _DAT_00641c40 = *(double *)(*(int *)(in_EAX + -0x10) + 0x118) / (dVar3 * dVar1);
  _DAT_00641c70 = 1.0 / (1.0 / *(double *)(in_EAX + -0x20) + 1.0 / _DAT_00641c40);
  *(double *)(in_EAX + -0x58) =
       (double)((float10)1 /
               (SQRT((float10)_DAT_00641c70 * (float10)*(double *)(in_EAX + -0x28)) *
               _DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
  dVar1 = *(double *)(*(int *)(in_EAX + -0x10) + 0x90);
  _DAT_00641c60 = SQRT(*(double *)(in_EAX + -0x28) / (dVar1 * dVar1 * _DAT_00641c70));
  _DAT_00641c50 =
       (double)((float10)*(double *)(*(int *)(in_EAX + -0x10) + 0xc0) /
               (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(in_EAX + -0x58) *
               (float10)_DAT_00641c40));
  dVar1 = _DAT_00641c40 * *(double *)(in_EAX + -0x20) * *(double *)(in_EAX + -0x28) * _DAT_00641c50
          + _DAT_00641c40 * *(double *)(in_EAX + -0x20) * *(double *)(in_EAX + -0x28) *
            _DAT_00641c60;
  local_44 = 0.0;
  local_4c = 0.0;
  iVar4 = FUN_005684b0(1.0 / dVar1,
                       (*(double *)(in_EAX + -0x30) * *(double *)(in_EAX + -0x20) +
                       _DAT_00641c50 * *(double *)(in_EAX + -0x20) +
                       _DAT_00641c50 * _DAT_00641c40 +
                       _DAT_00641c60 * _DAT_00641c40 +
                       *(double *)(in_EAX + -0x38) * *(double *)(in_EAX + -0x20)) / dVar1,
                       (_DAT_00641c40 * *(double *)(in_EAX + -0x20) * _DAT_00641c50 *
                        *(double *)(in_EAX + -0x30) +
                       _DAT_00641c40 * *(double *)(in_EAX + -0x20) * _DAT_00641c60 *
                       *(double *)(in_EAX + -0x30) +
                       _DAT_00641c40 * *(double *)(in_EAX + -0x20) * *(double *)(in_EAX + -0x38) *
                       _DAT_00641c50 +
                       _DAT_00641c40 * *(double *)(in_EAX + -0x20) * _DAT_00641c60 * _DAT_00641c50 +
                       *(double *)(in_EAX + -0x28) * *(double *)(in_EAX + -0x20) +
                       _DAT_00641c40 * *(double *)(in_EAX + -0x20) * _DAT_00641c60 *
                       *(double *)(in_EAX + -0x38)) / dVar1);
  if (iVar4 == 0) {
    if ((local_7c <= local_6c) || (local_7c <= local_5c)) {
      if ((local_6c <= local_7c) || (local_6c <= local_5c)) {
        if ((local_7c < local_5c) && (local_6c < local_5c)) {
          local_44 = (double)(-(float10)local_7c / (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
          local_4c = (double)(-(float10)local_6c / (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
        }
      }
      else {
        local_44 = (double)(-(float10)local_7c / (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
        local_4c = (double)(-(float10)local_5c / (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
      }
    }
    else {
      local_44 = (double)(-(float10)local_6c / (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
      local_4c = (double)(-(float10)local_5c / (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
    }
    *(double *)(in_EAX + -0x58) = SQRT(local_4c * local_44);
    *(double *)(in_EAX + -0x50) = *(double *)(in_EAX + -0x58) / (local_4c + local_44);
  }
  else {
    fVar5 = (float10)FUN_0055fc40();
    *(double *)(in_EAX + -0x58) = (double)fVar5;
    *(double *)(in_EAX + -0x50) = *(double *)(in_EAX + -0x58) / (local_6c * _DAT_005dd408/*dbl -2.0*/);
    *(double *)(in_EAX + -0x58) =
         (double)((float10)*(double *)(in_EAX + -0x58) /
                 (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793));
  }
  if (*(int *)(in_EAX + -0xf0) != 0) {
    (**(code **)(in_EAX + -0xf0))(*(undefined4 *)(in_EAX + -0x50),*(undefined4 *)(in_EAX + -0x4c));
    (**(code **)(in_EAX + -0xf0))(*(undefined4 *)(in_EAX + -0x58),*(undefined4 *)(in_EAX + -0x54));
  }
  return;
}


//==== 00462960 FUN_00462960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00462960(double param_1)

{
  int in_EAX;
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_1c [5];
  int local_8;
  
  local_8 = in_EAX;
  FUN_0055fd30((double)(_DAT_005dd410/*ext -1.0*/ /
                       (_DAT_005dd3d0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1 *
                       (float10)_DAT_00641c40)),DAT_00641c60,DAT_00641c64);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xa8);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd30(0,DAT_00641c50,DAT_00641c54);
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -0xb8);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -200);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  FUN_0055fb20();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -200);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  FUN_0055fd00();
  puVar2 = local_1c;
  puVar3 = (undefined4 *)(local_8 + -200);
  for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


//==== 00462a70 FUN_00462a70

undefined4 FUN_00462a70(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (*(int *)(in_EAX + 0x370) == 0) {
    uVar1 = FUN_0046b720();
    *(undefined4 *)(in_EAX + 0x370) = uVar1;
  }
  return *(undefined4 *)(in_EAX + 0x370);
}


//==== 00462ab0 FUN_00462ab0

void __fastcall FUN_00462ab0(undefined4 param_1,int param_2)

{
  if (param_2 != -1) {
    FUN_00463a20();
    FUN_00462a70();
    FUN_0046d2d0(&LAB_00466970,*(undefined4 *)(DAT_006415e0 + 0x590));
  }
  return;
}


//==== 00462b00 FUN_00462b00

void FUN_00462b00(void)

{
  FUN_0048afc0();
  return;
}


//==== 00462b10 pboxPlotPaint

void pboxPlotPaint(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00462a70();
  FUN_00462ab0();
  *(undefined4 *)(iVar1 + 0xc0) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10) + 0xc);
  *(undefined4 *)(iVar1 + 0xc4) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10) + 0x10);
  *(undefined4 *)(iVar1 + 200) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10) + 0x18);
  *(undefined4 *)(iVar1 + 0xcc) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10) + 0x14);
  *(undefined4 *)(iVar1 + 0xd0) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10) + 0x1c);
  *(undefined4 *)(iVar1 + 0xd4) =
       *(undefined4 *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0x10) + 0x20);
  *(undefined4 *)(iVar1 + 0xb8) = *(undefined4 *)(*(int *)(in_EAX + 0x36c) + 0x23c);
  *(undefined4 *)(iVar1 + 0xbc) = *(undefined4 *)(*(int *)(in_EAX + 0x36c) + 0xe8);
  FUN_0046d3b0();
  FUN_0046c7e0();
  FUN_0046c110();
  iVar1 = FUN_00463a10();
  if (-1 < iVar1 + -1) {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      iVar2 = FUN_00463a20();
      if (*(char *)(iVar2 + 0x28) != '\0') {
        if (*(int *)(DAT_00641c90 + 0x18) == iVar3) {
          FUN_00462a70();
          FUN_0046d390();
        }
        else {
          FUN_00462a70();
          FUN_0046d390();
        }
        FUN_00462a70();
        FUN_0046d380();
        FUN_00462ab0();
        FUN_00462a70();
        FUN_0046bb40();
      }
    } while (iVar3 < iVar1 + -1);
  }
  FUN_00462a70();
  FUN_0046d490();
  return;
}


//==== 00462ca0 pboxPlotMouseDown

void pboxPlotMouseDown(undefined4 param_1,int param_2,int param_3)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fStack_5c;
  undefined4 uStack_4c;
  float10 *pfStack_48;
  undefined4 auStack_44 [11];
  undefined4 uStack_18;
  double dStack_14;
  double dStack_c;
  
  uStack_18 = 0;
  auStack_44[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (((iVar1 == 0) && (-1 < param_2)) && (param_2 <= *(int *)(*(int *)(in_EAX + 0x36c) + 0x23c))) {
    iVar2 = FUN_004638a0();
    if ((iVar2 != 0) && (param_3 == 8)) {
      FUN_00462ab0();
      FUN_00462a70();
      FUN_0046b3c0(param_2,&uStack_18);
      FUN_00462a70();
      FUN_0046d490();
      fStack_5c = (float10)dStack_c;
      pfStack_48 = &fStack_5c;
      uStack_4c = 3;
      FUN_004845c0(auStack_44);
      FUN_00430850();
      puVar3 = auStack_44;
      fStack_5c = (float10)dStack_14;
      pfStack_48 = &fStack_5c;
      uStack_4c = 3;
      FUN_00403e80(puVar3);
      FUN_00409150(0);
      FUN_004845c0(puVar3);
      FUN_00430850();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00462e20 pboxPlotMouseMove

void __thiscall pboxPlotMouseMove(uint param_1,undefined4 param_2,int param_3)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  float10 fStack_64;
  undefined4 uStack_54;
  float10 *pfStack_50;
  undefined4 auStack_48 [11];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  double dStack_14;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  uStack_18 = 0;
  uStack_1c = 0;
  auStack_48[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    iVar2 = FUN_004638a0();
    if (iVar2 != 0) {
      if (param_3 < 0) {
        param_3 = 0;
      }
      if (*(int *)(*(int *)(in_EAX + 0x36c) + 0x23c) + -1 < param_3) {
        param_3 = *(int *)(*(int *)(in_EAX + 0x36c) + 0x23c) + -1;
      }
      if ((param_1 & 8) != 0) {
        FUN_00462ab0();
        FUN_00462a70();
        FUN_0046b3c0(param_3,&uStack_18);
        FUN_00462a70();
        FUN_0046d490();
        iVar2 = FUN_00462a70();
        if (*(char *)(iVar2 + 0xaf) == '\0') {
          fStack_64 = (float10)(double)CONCAT44(uStack_8,uStack_c);
          pfStack_50 = &fStack_64;
          uStack_54 = 3;
          FUN_004845c0(auStack_48);
          FUN_00430850();
          puVar3 = &uStack_1c;
          fStack_64 = (float10)dStack_14;
          pfStack_50 = &fStack_64;
          uStack_54 = 3;
          FUN_00403e80(puVar3);
          FUN_00409150(0);
          FUN_004845c0(puVar3);
        }
        else {
          fStack_64 = (float10)(double)CONCAT44(uStack_8,uStack_c);
          pfStack_50 = &fStack_64;
          uStack_54 = 3;
          FUN_004845c0(auStack_48);
          FUN_00430850();
          puVar3 = &uStack_1c;
          fStack_64 = (float10)dStack_14;
          pfStack_50 = &fStack_64;
          uStack_54 = 3;
          FUN_00403e80(puVar3);
          FUN_00409150(0);
          FUN_004845c0(puVar3);
        }
        FUN_00430850();
        FUN_00470b60(uStack_c,uStack_8);
        fStack_64 = (float10)(double)CONCAT44(uStack_8,uStack_c);
        pfStack_50 = &fStack_64;
        uStack_54 = 3;
        FUN_004845c0(auStack_48);
        FUN_00430850();
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004630b0 pboxPlotDblClick

void pboxPlotDblClick(void)

{
  int iVar1;
  
  iVar1 = FUN_004638a0();
  if (iVar1 != 0) {
    FUN_00462a70();
    FUN_0046b370();
  }
  return;
}


//==== 00463180 FUN_00463180

void FUN_00463180(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x10) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x10) = param_1;
    *(undefined4 *)(in_EAX + 0x14) = param_2;
  }
  return;
}


//==== 004631b0 FUN_004631b0

void FUN_004631b0(void)

{
  int iVar1;
  
  iVar1 = FUN_00409b10();
  if (iVar1 != 0) {
    FUN_00409050();
  }
  return;
}


//==== 004631e0 FUN_004631e0

void FUN_004631e0(void)

{
  int iVar1;
  
  iVar1 = FUN_00409b10();
  if (iVar1 != 0) {
    FUN_00409050();
  }
  return;
}


//==== 00463210 FUN_00463210

void FUN_00463210(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x20) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x20) = param_1;
    *(undefined4 *)(in_EAX + 0x24) = param_2;
  }
  return;
}


//==== 00463240 TProjectInfo_v6

void TProjectInfo_v6(void)

{
  char cVar1;
  
  cVar1 = FUN_0040ce00();
  if (cVar1 == '\0') {
    TWinControl_v6();
  }
  else {
    FUN_0055f630();
  }
  return;
}


//==== 00463270 FUN_00463270

int * __fastcall FUN_00463270(int param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      local_10[6] = param_1;
      iVar2 = FUN_0040cf30();
      local_10[0x17] = iVar2;
      iVar2 = FUN_00468760();
      local_10[4] = iVar2;
      iVar2 = FUN_00461310();
      local_10[5] = iVar2;
      iVar2 = FUN_004d3d90();
      local_10[7] = iVar2;
      *(undefined1 *)(local_10[7] + 0x10) = 1;
      *(undefined1 *)(local_10 + 8) = 0;
      *(undefined1 *)(local_10 + 10) = 1;
      *(int **)(local_10[5] + 0x4e8) = local_10 + 0xc;
      *(int **)(local_10[5] + 0x4ec) = local_10 + 0x14;
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 004633d0 FUN_004633d0

void __fastcall FUN_004633d0(undefined4 param_1,char param_2)

{
  int in_EAX;
  
  if ((*(char *)(in_EAX + 0x20) != param_2) &&
     (*(char *)(in_EAX + 0x20) = param_2, *(int *)(in_EAX + 0x18) != 0)) {
    FUN_00463890();
  }
  return;
}


//==== 004633f0 TProject_v6

void TProject_v6(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    cVar1 = FUN_0040ce00();
    if (cVar1 == '\0') {
      TWinControl_v6();
    }
    else {
      iVar3 = FUN_0040ce20();
      puVar7 = (undefined4 *)(iVar3 + 0x30);
      puVar8 = (undefined4 *)(in_EAX + 0x30);
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      iVar3 = FUN_0040ce20();
      *(undefined4 *)(in_EAX + 0x50) = *(undefined4 *)(iVar3 + 0x50);
      *(undefined1 *)(in_EAX + 0x54) = *(undefined1 *)(iVar3 + 0x54);
      iVar3 = FUN_0040ce20();
      *(undefined4 *)(in_EAX + 0x58) = *(undefined4 *)(iVar3 + 0x58);
      FUN_0040ce20();
      FUN_00409050();
      FUN_0040ce20();
      FUN_00409050();
      iVar3 = FUN_0040ce20();
      *(undefined1 *)(in_EAX + 0x28) = *(undefined1 *)(iVar3 + 0x28);
      FUN_0040ce20();
      (**(code **)(**(int **)(in_EAX + 0x5c) + 0x70))();
      FUN_0040ce20();
      (**(code **)(**(int **)(in_EAX + 0x14) + 0x70))();
      *(int *)(*(int *)(in_EAX + 0x14) + 0x4ec) = in_EAX + 0x50;
      *(int *)(*(int *)(in_EAX + 0x14) + 0x4e8) = in_EAX + 0x30;
      FUN_0040ce20();
      (**(code **)(**(int **)(in_EAX + 0x10) + 0x70))();
      FUN_0040ce20();
      iVar3 = FUN_00474270();
      if (-1 < iVar3 + -1) {
        iVar6 = -1;
        do {
          iVar6 = iVar6 + 1;
          FUN_0040ce20();
          FUN_004d3e90();
          FUN_0040ce20();
          piVar4 = (int *)FUN_0046dde0();
          FUN_0040ce20();
          FUN_004d3e90();
          piVar5 = (int *)FUN_0040ce20();
          (**(code **)(*piVar5 + 0x70))();
          (**(code **)(*piVar4 + 0x74))();
          (**(code **)(*piVar4 + 0x78))();
          FUN_004d3ea0();
        } while (iVar6 < iVar3 + -1);
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004633f7 FUN_004633f7

void __fastcall FUN_004633f7(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 in_EAX;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int unaff_EBP;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  *(undefined4 *)(unaff_EBP + -0x34) = in_EAX;
  *(undefined4 *)(unaff_EBP + -0x30) = param_2;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    cVar1 = FUN_0040ce00();
    if (cVar1 == '\0') {
      TWinControl_v6();
    }
    else {
      iVar3 = FUN_0040ce20();
      puVar7 = (undefined4 *)(iVar3 + 0x30);
      puVar8 = (undefined4 *)(*(int *)(unaff_EBP + -0x34) + 0x30);
      for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      iVar3 = FUN_0040ce20();
      *(undefined4 *)(*(int *)(unaff_EBP + -0x34) + 0x50) = *(undefined4 *)(iVar3 + 0x50);
      *(undefined1 *)(*(int *)(unaff_EBP + -0x34) + 0x54) = *(undefined1 *)(iVar3 + 0x54);
      iVar3 = FUN_0040ce20();
      *(undefined4 *)(*(int *)(unaff_EBP + -0x34) + 0x58) = *(undefined4 *)(iVar3 + 0x58);
      FUN_0040ce20();
      FUN_00409050();
      FUN_0040ce20();
      FUN_00409050();
      iVar3 = FUN_0040ce20();
      *(undefined1 *)(*(int *)(unaff_EBP + -0x34) + 0x28) = *(undefined1 *)(iVar3 + 0x28);
      FUN_0040ce20();
      (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x34) + 0x5c) + 0x70))();
      FUN_0040ce20();
      (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x34) + 0x14) + 0x70))();
      *(int *)(*(int *)(*(int *)(unaff_EBP + -0x34) + 0x14) + 0x4ec) =
           *(int *)(unaff_EBP + -0x34) + 0x50;
      *(int *)(*(int *)(*(int *)(unaff_EBP + -0x34) + 0x14) + 0x4e8) =
           *(int *)(unaff_EBP + -0x34) + 0x30;
      FUN_0040ce20();
      (**(code **)(**(int **)(*(int *)(unaff_EBP + -0x34) + 0x10) + 0x70))();
      FUN_0040ce20();
      iVar3 = FUN_00474270();
      if (-1 < iVar3 + -1) {
        iVar6 = -1;
        do {
          iVar6 = iVar6 + 1;
          FUN_0040ce20();
          FUN_004d3e90();
          FUN_0040ce20();
          piVar4 = (int *)FUN_0046dde0();
          FUN_0040ce20();
          FUN_004d3e90();
          piVar5 = (int *)FUN_0040ce20();
          (**(code **)(*piVar5 + 0x70))();
          (**(code **)(*piVar4 + 0x74))();
          (**(code **)(*piVar4 + 0x78))();
          FUN_004d3ea0();
        } while (iVar6 < iVar3 + -1);
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00463640 FUN_00463640

void FUN_00463640(void)

{
  int in_EAX;
  
  if ((*(double *)(in_EAX + 0x40) == 0.0) && (0.0 < *(double *)(*(int *)(in_EAX + 0x14) + 0x68))) {
    *(double *)(in_EAX + 0x40) =
         (double)*(int *)(*(int *)(in_EAX + 0x10) + 0x68) *
         ((*(double *)(in_EAX + 0x48) * *(double *)(in_EAX + 0x48)) /
         *(double *)(*(int *)(in_EAX + 0x14) + 0x68));
  }
  if ((*(double *)(in_EAX + 0x48) == 0.0) && (0.0 < *(double *)(*(int *)(in_EAX + 0x14) + 0x68))) {
    *(double *)(in_EAX + 0x48) =
         SQRT((*(double *)(in_EAX + 0x40) * *(double *)(*(int *)(in_EAX + 0x14) + 0x68)) /
              (double)*(int *)(*(int *)(in_EAX + 0x10) + 0x68));
  }
  return;
}


//==== 004636b0 FUN_004636b0

void FUN_004636b0(void)

{
  int in_EAX;
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    if (*(int *)(in_EAX + 0xc) == 0) {
      FUN_00409050();
    }
    else {
      FUN_00481d70();
      FUN_004819c0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00463780 FUN_00463780

int * __fastcall FUN_00463780(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *local_c;
  
  local_c = in_EAX;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      iVar2 = FUN_004d3d90();
      local_c[5] = iVar2;
      local_c[6] = -1;
      if ((local_c != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 00463890 FUN_00463890

void FUN_00463890(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0xc) != 0) {
    (**(code **)(in_EAX + 0xc))();
  }
  return;
}


//==== 004638a0 FUN_004638a0

undefined4 FUN_004638a0(void)

{
  int in_EAX;
  undefined4 uVar1;
  
  if (*(int *)(in_EAX + 0x18) == -1) {
    uVar1 = 0;
  }
  else {
    FUN_004d3e90();
    uVar1 = FUN_0040ce20();
  }
  return uVar1;
}


//==== 004638d0 FUN_004638d0

undefined1 FUN_004638d0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_3c;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00409050();
    FUN_00481b30();
    FUN_00409150(0);
    FUN_00481dd0();
    FUN_00409150(0);
    local_3c = 0;
    iVar2 = FUN_00463a10();
    if (-1 < iVar2 + -1) {
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        FUN_00463a20();
        iVar3 = FUN_00481970();
        if (iVar3 == 0) {
          local_3c = 1;
          break;
        }
      } while (iVar4 < iVar2 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return local_3c;
}


//==== 004639d0 FUN_004639d0

void FUN_004639d0(void)

{
  FUN_00463b30();
  FUN_004639f0();
  return;
}


//==== 004639f0 FUN_004639f0

void __fastcall FUN_004639f0(undefined4 param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  
  if (-1 < param_2) {
    iVar1 = FUN_00474270();
    if (param_2 < iVar1) {
      *(int *)(in_EAX + 0x18) = param_2;
    }
  }
  return;
}


//==== 00463a10 FUN_00463a10

void FUN_00463a10(void)

{
  FUN_00474270();
  return;
}


//==== 00463a20 FUN_00463a20

void FUN_00463a20(void)

{
  FUN_004d3e90();
  FUN_0040ce20();
  return;
}


//==== 00463a40 FUN_00463a40

undefined1 FUN_00463a40(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00463a10();
  if (-1 < iVar1 + -1) {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      iVar2 = FUN_00463a20();
      if (*(char *)(iVar2 + 0x20) != '\0') {
        return 1;
      }
    } while (iVar3 < iVar1 + -1);
  }
  return 0;
}


//==== 00463a90 FUN_00463a90

undefined4 FUN_00463a90(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00463270();
  FUN_004d3ea0();
  FUN_00474270();
  FUN_004639f0();
  return uVar1;
}


//==== 00463ad0 FUN_00463ad0

bool __fastcall FUN_00463ad0(undefined4 param_1,int param_2)

{
  char cVar1;
  char cVar2;
  
  cVar1 = FUN_004638d0();
  if (cVar1 != '\0') {
    FUN_00409050();
  }
  cVar2 = FUN_004506f0();
  if (cVar2 == '\0') {
    FUN_00409050();
  }
  if (param_2 == 0) {
    FUN_00409050();
  }
  return param_2 != 0 && (cVar2 != '\0' && cVar1 == '\0');
}


//==== 00463b30 FUN_00463b30

void FUN_00463b30(void)

{
  FUN_004d3eb0();
  return;
}


//==== 00463b40 FUN_00463b40

void FUN_00463b40(void)

{
  int in_EAX;
  int iVar1;
  
  FUN_00463b30();
  FUN_00474600();
  iVar1 = FUN_00474270();
  if (iVar1 == 0) {
    *(undefined4 *)(in_EAX + 0x18) = 0xffffffff;
  }
  else {
    iVar1 = FUN_00474270();
    if (iVar1 == *(int *)(in_EAX + 0x18)) {
      *(int *)(in_EAX + 0x18) = *(int *)(in_EAX + 0x18) + -1;
    }
  }
  return;
}


//==== 00463b80 FUN_00463b80

void FUN_00463b80(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_00463a90();
    (**(code **)(*piVar2 + 0x70))();
    FUN_004633d0();
    FUN_00409050();
    FUN_00403e80();
    uVar3 = 0;
    FUN_004636b0(0);
    FUN_00409150(uVar3);
    FUN_00409050();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00463c30 FUN_00463c30

void FUN_00463c30(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    (**(code **)(**(int **)(in_EAX + 0x36c) + 0x220))();
    (**(code **)(**(int **)(in_EAX + 0x378) + 0x220))();
    (**(code **)(**(int **)(in_EAX + 0x58c) + 0x48c))();
    if (*(int *)(in_EAX + 0x728) != 0) {
      iVar2 = FUN_00474270();
      if (-1 < iVar2 + -1) {
        iVar4 = -1;
        do {
          iVar4 = iVar4 + 1;
          uVar5 = 0;
          FUN_004d3e90(0);
          FUN_0040ce20();
          FUN_004d3e90();
          piVar3 = (int *)FUN_0040ce20();
          (**(code **)(*piVar3 + 0x6c))();
          FUN_004093c0(uVar5);
          (**(code **)(**(int **)(*(int *)(in_EAX + 0x58c) + 0x364) + 0xa8))();
          FUN_004d3e90();
          FUN_0040ce20();
          FUN_0055f220();
        } while (iVar4 < iVar2 + -1);
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00463e10 FUN_00463e10

void FUN_00463e10(void)

{
  (**(code **)(**(int **)(DAT_006415e0 + 0x598) + 0x2fc))();
  return;
}


//==== 00463e30 FUN_00463e30

void FUN_00463e30(void)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x724) != 0) {
    FUN_0046a220();
  }
  FUN_00465120();
  return;
}


//==== 00463e60 FUN_00463e60

void __fastcall FUN_00463e60(undefined4 param_1,char param_2)

{
  int in_EAX;
  
  if (param_2 == '\0') {
    (**(code **)(**(int **)(in_EAX + 0x680) + 0xec))();
    (**(code **)(**(int **)(in_EAX + 0x61c) + 0xec))();
  }
  else if (param_2 == '\x01') {
    (**(code **)(**(int **)(in_EAX + 0x67c) + 0xec))();
    (**(code **)(**(int **)(in_EAX + 0x5a8) + 0xec))();
  }
  else if (param_2 == '\x02') {
    (**(code **)(**(int **)(in_EAX + 0x678) + 0xec))();
    (**(code **)(**(int **)(in_EAX + 0x5e0) + 0xec))();
  }
  return;
}


//==== 00463f10 FUN_00463f10

void FUN_00463f10(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    if (*(double *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x14) + 0x68) <= 0.0) {
      (**(code **)(**(int **)(in_EAX + 0x6b8) + 0x220))();
    }
    else {
      (**(code **)(**(int **)(in_EAX + 0x6b8) + 0x220))();
    }
    if (*(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x14) + 0x100) < 2) {
      (**(code **)(**(int **)(in_EAX + 0x71c) + 0x220))();
    }
    else {
      (**(code **)(**(int **)(in_EAX + 0x71c) + 0x220))();
    }
    FUN_004b5540();
    FUN_004b5540();
    FUN_004b5540();
    FUN_004b5540();
    iVar3 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18);
    if (-1 < iVar3) {
      if (iVar3 == 0) {
        FUN_004b5540();
        FUN_004b5540();
        FUN_004b5540();
        FUN_004b5540();
      }
      else if (iVar3 == 1) {
        FUN_004b5540();
        FUN_004b5540();
      }
      else if (iVar3 == 2) {
        FUN_004b5540();
        FUN_004b5540();
      }
      else if ((iVar3 != 3) && (iVar3 == 4)) {
        FUN_004b5540();
        FUN_004b5540();
        FUN_004b5540();
        FUN_004b5540();
      }
    }
    *(undefined1 *)(in_EAX + 0x72c) = 1;
    *(undefined1 *)(in_EAX + 0x72d) = 1;
    *(undefined1 *)(in_EAX + 0x72e) = 1;
    *(undefined1 *)(in_EAX + 0x72f) = 1;
    *(undefined1 *)(in_EAX + 0x730) = 1;
    FUN_004654b0();
    (**(code **)(**(int **)(in_EAX + 0x6e0) + 0x4c4))();
    (**(code **)(**(int **)(in_EAX + 0x6c0) + 0x4c4))();
    (**(code **)(**(int **)(in_EAX + 0x6e4) + 0x4c4))();
    (**(code **)(**(int **)(in_EAX + 0x6c4) + 0x4c4))();
    (**(code **)(**(int **)(in_EAX + 0x6d0) + 0x4c4))();
    (**(code **)(**(int **)(in_EAX + 0x6d4) + 0x4c4))();
    iVar3 = 0;
    do {
      iVar3 = iVar3 + 1;
      uVar5 = *(undefined4 *)(iVar3 * 8 + 0x59958c);
      uVar4 = *(undefined4 *)(iVar3 * 8 + 0x599588);
      FUN_00451040(uVar4,uVar5);
      FUN_00451dc0(uVar4,uVar5);
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x6e0) + 0x36c) + 0xa4))();
      uVar5 = *(undefined4 *)(iVar3 * 8 + 0x59958c);
      uVar4 = *(undefined4 *)(iVar3 * 8 + 0x599588);
      FUN_00451040(uVar4,uVar5);
      FUN_00451dc0(uVar4,uVar5);
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x6e4) + 0x36c) + 0xa4))();
      uVar5 = *(undefined4 *)(iVar3 * 8 + 0x59958c);
      uVar4 = *(undefined4 *)(iVar3 * 8 + 0x599588);
      FUN_00451040(uVar4,uVar5);
      FUN_00451dc0(uVar4,uVar5);
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x6c0) + 0x36c) + 0xa4))();
      uVar5 = *(undefined4 *)(iVar3 * 8 + 0x59958c);
      uVar4 = *(undefined4 *)(iVar3 * 8 + 0x599588);
      FUN_00451040(uVar4,uVar5);
      FUN_00451dc0(uVar4,uVar5);
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x6c4) + 0x36c) + 0xa4))();
      uVar5 = *(undefined4 *)(iVar3 * 8 + 0x59958c);
      uVar4 = *(undefined4 *)(iVar3 * 8 + 0x599588);
      FUN_00451040(uVar4,uVar5);
      FUN_00451dc0(uVar4,uVar5);
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x6d0) + 0x36c) + 0xa4))();
      uVar5 = *(undefined4 *)(iVar3 * 8 + 0x59958c);
      uVar4 = *(undefined4 *)(iVar3 * 8 + 0x599588);
      FUN_00451040(uVar4,uVar5);
      FUN_00451dc0(uVar4,uVar5);
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x6d4) + 0x36c) + 0xa4))();
    } while (iVar3 < 5);
    (**(code **)(**(int **)(in_EAX + 0x6bc) + 0x4c4))();
    (**(code **)(**(int **)(in_EAX + 0x6dc) + 0x4c4))();
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x6bc) + 0x36c) + 0xa4))();
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x6dc) + 0x36c) + 0xa4))();
    } while (iVar3 < 2);
    (**(code **)(**(int **)(in_EAX + 0x6c0) + 0x4a4))();
    (**(code **)(**(int **)(in_EAX + 0x6e0) + 0x4a4))();
    (**(code **)(**(int **)(in_EAX + 0x540) + 0x4a4))();
    (**(code **)(**(int **)(in_EAX + 0x6c8) + 0x4a4))();
    (**(code **)(**(int **)(in_EAX + 0x6e8) + 0x4a4))();
    if (*(int *)(*(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x120) + 0x54) == 2) {
      (**(code **)(**(int **)(in_EAX + 0x63c) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x6c4) + 0xec))();
      FUN_0052a430();
      FUN_0042eed0();
    }
    else {
      FUN_0052a430();
      FUN_0042eed0();
    }
    if (*(int *)(*(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x124) + 0x54) == 2) {
      (**(code **)(**(int **)(in_EAX + 0x5fc) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x6e4) + 0xec))();
      FUN_0052a430();
      FUN_0042eed0();
    }
    else {
      FUN_0052a430();
      FUN_0042eed0();
    }
    if (*(int *)(*(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x128) + 0x54) == 2) {
      (**(code **)(**(int **)(in_EAX + 0x5bc) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x6d4) + 0xec))();
      FUN_0052a430();
      FUN_0042eed0();
    }
    else {
      FUN_0052a430();
      FUN_0042eed0();
    }
    (**(code **)(**(int **)(in_EAX + 0x6e8) + 0x4a4))();
    (**(code **)(**(int **)(in_EAX + 0x6c8) + 0x4a4))();
    (**(code **)(**(int **)(in_EAX + 0x6d8) + 0x4a4))();
    FUN_00482de0((longlong)
                 ROUND((float10)*(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x68)));
    FUN_00430850();
    (**(code **)(**(int **)(in_EAX + 0x390) + 0x21c))();
    FUN_00430850();
    (**(code **)(**(int **)(in_EAX + 0x580) + 0x220))();
    (**(code **)(**(int **)(in_EAX + 0x474) + 0xec))();
    (**(code **)(**(int **)(in_EAX + 0x484) + 0xec))();
    if (*(char *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x58) == '\0') {
      (**(code **)(**(int **)(in_EAX + 0x544) + 0x460))();
    }
    else {
      (**(code **)(**(int **)(in_EAX + 0x548) + 0x460))();
    }
    FUN_00465410();
    (**(code **)(**(int **)(in_EAX + 0x654) + 0x460))();
    (**(code **)(**(int **)(in_EAX + 0x618) + 0x460))();
    FUN_00464fa0();
    (**(code **)(**(int **)(in_EAX + 0x52c) + 0x460))();
    (**(code **)(**(int **)(in_EAX + 0x530) + 0x460))();
    (**(code **)(**(int **)(in_EAX + 0x534) + 0x460))();
    (**(code **)(**(int **)(in_EAX + 0x380) + 0xec))();
    (**(code **)(**(int **)(in_EAX + 0x38c) + 0xec))();
    if (*(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18) == 0) {
      (**(code **)(**(int **)(in_EAX + 0x498) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x588) + 0x220))();
    }
    else {
      (**(code **)(**(int **)(in_EAX + 0x498) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x588) + 0x220))();
    }
    iVar3 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18);
    if (-1 < iVar3) {
      if (iVar3 == 0) {
        FUN_00409050();
        (**(code **)(**(int **)(in_EAX + 0x38c) + 0xec))();
        FUN_00430850();
        FUN_00430850();
        FUN_00430850();
        (**(code **)(**(int **)(in_EAX + 0x580) + 0x220))();
        (**(code **)(**(int **)(in_EAX + 0x474) + 0xec))();
        (**(code **)(**(int **)(in_EAX + 0x484) + 0xec))();
        (**(code **)(**(int **)(in_EAX + 0x488) + 0xec))();
        (**(code **)(**(int **)(in_EAX + 0x670) + 0xec))();
        FUN_00463e60();
        FUN_00463e60();
        FUN_00463e60();
        piVar2 = (int *)FUN_00498330();
        FUN_00412c80();
        (**(code **)(*piVar2 + 0xd8))();
      }
      else if (iVar3 == 1) {
        FUN_00409050();
        iVar3 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
        FUN_00468ae0(*(undefined4 *)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0x54));
        (**(code **)(**(int **)(in_EAX + 0x488) + 0xec))();
        (**(code **)(**(int **)(in_EAX + 0x670) + 0xec))();
        FUN_00463e60();
        FUN_00463e60();
        FUN_00463e60();
        piVar2 = (int *)FUN_00498330();
        FUN_00412c80();
        (**(code **)(*piVar2 + 0xd8))();
      }
      else if (iVar3 == 2) {
        FUN_00409050();
        iVar3 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
        FUN_00468ae0(*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
        FUN_00430850();
        (**(code **)(**(int **)(in_EAX + 0x580) + 0x220))();
        (**(code **)(**(int **)(in_EAX + 0x488) + 0xec))();
        (**(code **)(**(int **)(in_EAX + 0x670) + 0xec))();
        FUN_00463e60();
        FUN_00463e60();
        FUN_00463e60();
        piVar2 = (int *)FUN_00498330();
        FUN_00412c80();
        (**(code **)(*piVar2 + 0xd8))();
      }
      else if (iVar3 == 3) {
        FUN_00409050();
        iVar3 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
        FUN_00468ae0(*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
        iVar3 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
        FUN_00468ae0(*(undefined4 *)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0x54));
        (**(code **)(**(int **)(in_EAX + 0x488) + 0xec))();
        (**(code **)(**(int **)(in_EAX + 0x670) + 0xec))();
        FUN_00463e60();
        FUN_00463e60();
        FUN_00463e60();
        piVar2 = (int *)FUN_00498330();
        FUN_00412c80();
        (**(code **)(*piVar2 + 0xd8))();
      }
      else if (iVar3 == 4) {
        FUN_00409050();
        FUN_00430850();
        (**(code **)(**(int **)(in_EAX + 0x38c) + 0xec))();
        (**(code **)(**(int **)(in_EAX + 0x380) + 0xec))();
        (**(code **)(**(int **)(in_EAX + 0x580) + 0x220))();
        (**(code **)(**(int **)(in_EAX + 0x488) + 0xec))();
        (**(code **)(**(int **)(in_EAX + 0x670) + 0xec))();
        FUN_00463e60();
        FUN_00463e60();
        FUN_00463e60();
        piVar2 = (int *)FUN_00498330();
        FUN_00412c80();
        (**(code **)(*piVar2 + 0xd8))();
      }
      else if (iVar3 == 5) {
        FUN_00409050();
        iVar3 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
        FUN_00468ae0(*(undefined4 *)(iVar3 + 0x48),*(undefined4 *)(iVar3 + 0x4c));
        iVar3 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
        FUN_00468ae0(*(undefined4 *)(iVar3 + 0x50),*(undefined4 *)(iVar3 + 0x54));
        (**(code **)(**(int **)(in_EAX + 0x488) + 0xec))();
        (**(code **)(**(int **)(in_EAX + 0x670) + 0xec))();
        FUN_00463e60();
        FUN_00463e60();
        FUN_00463e60();
        piVar2 = (int *)FUN_00498330();
        FUN_00412c80();
        (**(code **)(*piVar2 + 0xd8))();
      }
    }
    FUN_00430850();
    iVar3 = *(int *)(*(int *)(in_EAX + 0x728) + 0x5c);
    FUN_00487e30(*(undefined4 *)(iVar3 + 0x20),*(undefined4 *)(iVar3 + 0x24));
    FUN_00430850();
    FUN_00430850();
    iVar3 = *(int *)(*(int *)(in_EAX + 0x728) + 0x5c);
    FUN_00487e30(*(undefined4 *)(iVar3 + 0x10),*(undefined4 *)(iVar3 + 0x14));
    FUN_00430850();
    FUN_00430850();
    iVar3 = FUN_0053da40();
    if (iVar3 == *(int *)(in_EAX + 0x54c)) {
      FUN_0053da90();
    }
    else {
      iVar3 = FUN_0053da40();
      if ((iVar3 == *(int *)(in_EAX + 0x420)) &&
         (*(char *)(*(int *)(in_EAX + 0x380) + 0x252) == '\0')) {
        FUN_0053da90();
      }
      iVar3 = FUN_0053da40();
      if ((iVar3 == *(int *)(in_EAX + 0x4a0)) &&
         (*(char *)(*(int *)(in_EAX + 0x38c) + 0x252) == '\0')) {
        FUN_0053da90();
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00464fa0 FUN_00464fa0

void FUN_00464fa0(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      fVar3 = (float10)FUN_00468700();
      *(double *)(in_EAX + 0x740) = (double)fVar3;
      fVar3 = (float10)FUN_00468730();
      *(double *)(in_EAX + 0x738) = (double)fVar3;
      uVar5 = *(undefined4 *)(in_EAX + 0x73c);
      uVar4 = *(undefined4 *)(in_EAX + 0x738);
      FUN_00451040(uVar4,uVar5);
      FUN_00451dc0(uVar4,uVar5);
      FUN_00430850();
      uVar5 = *(undefined4 *)(in_EAX + 0x744);
      uVar4 = *(undefined4 *)(in_EAX + 0x740);
      FUN_00451040(uVar4,uVar5);
      FUN_00451dc0(uVar4,uVar5);
      FUN_00430850();
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      FUN_0040db40();
      iVar2 = FUN_0040f650();
      if (iVar2 == 0) {
        FUN_00430850();
        FUN_00430850();
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00465120 FUN_00465120

void FUN_00465120(void)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  
  if (*(int *)(*(int *)(in_EAX + 0x604) + 0x274) == 5) {
    FUN_00468bb0();
  }
  else {
    FUN_00468bb0();
  }
  if (*(int *)(*(int *)(in_EAX + 0x650) + 0x274) == 5) {
    FUN_00468bb0();
  }
  else {
    FUN_00468bb0();
  }
  uVar2 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18) - 2;
  bVar3 = uVar2 < 2;
  if ((!bVar3) && (bVar3 = true, uVar2 != 3)) {
    bVar3 = false;
  }
  if (bVar3) {
    iVar1 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
    FUN_00468bc0(*(undefined4 *)(iVar1 + 0x110),*(undefined4 *)(iVar1 + 0x114));
    iVar1 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
    FUN_00468ae0(*(undefined4 *)(iVar1 + 0x48),*(undefined4 *)(iVar1 + 0x4c));
    FUN_00468b70(0);
    fVar4 = (float10)FUN_00468730();
    FUN_00468c20((double)fVar4);
    iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x124);
    FUN_004684b0((double)*(int *)(iVar1 + 0x50) * *(double *)(iVar1 + 0x10));
  }
  iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18);
  if (((iVar1 == 1) || (iVar1 == 3)) || (iVar1 == 5)) {
    iVar1 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
    FUN_00468bc0(*(undefined4 *)(iVar1 + 0x118),*(undefined4 *)(iVar1 + 0x11c));
    iVar1 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
    FUN_00468ae0(*(undefined4 *)(iVar1 + 0x50),*(undefined4 *)(iVar1 + 0x54));
    FUN_00468b70(0);
    fVar4 = (float10)FUN_00468730();
    FUN_00468c20((double)fVar4);
    iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x120);
    FUN_00468510((double)*(int *)(iVar1 + 0x50) * *(double *)(iVar1 + 0x10));
  }
  if (*(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18) == 5) {
    FUN_00468bc0(0x3ff0000000000000);
    FUN_00468ae0(0);
    fVar4 = (float10)FUN_00468730();
    FUN_00468c20((double)fVar4);
    iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x128);
    FUN_004684e0((double)*(int *)(iVar1 + 0x50) * *(double *)(iVar1 + 0x10));
  }
  FUN_0046a220();
  return;
}


//==== 00465410 FUN_00465410

void FUN_00465410(void)

{
  int in_EAX;
  int *piVar1;
  
  if (*(char *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x58) == '\0') {
    (**(code **)(**(int **)(in_EAX + 0x3f8) + 0xec))();
    piVar1 = (int *)FUN_00498330();
    FUN_00412c80();
    (**(code **)(*piVar1 + 0xd8))();
  }
  else {
    (**(code **)(**(int **)(in_EAX + 0x3f8) + 0xec))();
    piVar1 = (int *)FUN_00498330();
    FUN_00412c80();
    (**(code **)(*piVar1 + 0xd8))();
  }
  return;
}


//==== 004654b0 FUN_004654b0

void FUN_004654b0(void)

{
  FUN_00465540();
  FUN_0049ef60();
  FUN_00465540();
  FUN_0049ef60();
  FUN_00465540();
  FUN_0049ef60();
  FUN_00465540();
  FUN_0049ef60();
  return;
}


//==== 00465540 FUN_00465540

undefined4 __fastcall FUN_00465540(undefined4 param_1,char param_2)

{
  undefined4 uVar1;
  
  if (param_2 == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = 0xff0000;
  }
  return uVar1;
}


//==== 00465560 FUN_00465560

void __fastcall FUN_00465560(undefined4 param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_0053d060();
    *(undefined1 *)(in_EAX + 0x720) = 1;
    *(int *)(in_EAX + 0x728) = param_2;
    if (param_2 == 0) {
      (**(code **)(**(int **)(in_EAX + 0x5a4) + 0xec))();
      FUN_0053da90();
    }
    else {
      (**(code **)(**(int **)(in_EAX + 0x5a4) + 0xec))();
      if (*(int *)(in_EAX + 0x724) != 0) {
        FUN_0040d020();
      }
      uVar2 = FUN_00469db0();
      *(undefined4 *)(in_EAX + 0x724) = uVar2;
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x438));
      FUN_00469d20(0);
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x434));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x444));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x430));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x44c));
      FUN_00469d50();
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x458));
      FUN_00469d80();
      FUN_00469d80();
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x40c));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x414));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x400));
      FUN_00469d50();
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x640));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x640));
      FUN_00469d20(0);
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x624));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x480));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x47c));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x634));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x628));
      FUN_00469d50();
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x600));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x600));
      FUN_00469d20(0);
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x5e4));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x498));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x49c));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x5e8));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x610));
      FUN_00469d50();
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x5c0));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x5c0));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x5b8));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x5d0));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x5b0));
      FUN_00469d20(0);
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x3c8));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x3c0));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x3c4));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x3bc));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x3b8));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x4ac));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x4bc));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x4b8));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x4c4));
      FUN_00469d20(*(undefined4 *)(in_EAX + 0x5a0));
      FUN_00463f10();
      FUN_00451410();
      FUN_00430850();
      FUN_00451410();
      FUN_00430850();
      FUN_00469ed0();
      FUN_00463e30();
      *(undefined8 *)(*(int *)(in_EAX + 0x728) + 0x48) = 0;
      FUN_00463640();
      FUN_00463c30();
      FUN_00465120();
      FUN_00463e10();
      *(undefined1 *)(in_EAX + 0x720) = 0;
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00465d00 FUN_00465d00

void FUN_00465d00(void)

{
  FUN_0048afc0();
  return;
}


//==== 00465d10 btnPassiveRadiatorClick

void btnPassiveRadiatorClick(void)

{
  FUN_0053da90();
  return;
}


//==== 00465d30 btnVentsClick

void btnVentsClick(void)

{
  FUN_0053da90();
  return;
}


//==== 00465d50 colorPanelClick

void colorPanelClick(void)

{
  undefined4 uVar1;
  char cVar2;
  int in_EAX;
  
  cVar2 = (**(code **)(**(int **)(in_EAX + 0x4d4) + 0xfc))();
  if (cVar2 != '\0') {
    uVar1 = *(undefined4 *)(*(int *)(in_EAX + 0x4d4) + 0x74);
    (**(code **)(**(int **)(in_EAX + 0x390) + 0x21c))();
    *(undefined4 *)(*(int *)(in_EAX + 0x728) + 0x58) = uVar1;
    FUN_004633d0();
  }
  FUN_00463e10();
  return;
}


//==== 00465db0 BoxPicMouseDown

void __thiscall BoxPicMouseDown(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int in_EAX;
  
  FUN_0042fb20();
  if (param_1 != 0) {
    if (param_1 != 1) {
      return;
    }
    *(undefined4 *)(in_EAX + 0x748) = param_3;
    *(undefined4 *)(in_EAX + 0x74c) = param_2;
    iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18);
    if (iVar1 < 0) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 == 1) {
      return;
    }
    if (iVar1 + -1 < 1) {
      return;
    }
    if (iVar1 != 3 && 0 < iVar1 + -2) {
      if (iVar1 == 4) {
        return;
      }
      if (iVar1 != 5) {
        return;
      }
    }
    if (*(char *)(in_EAX + 0x72c) != '\0') {
      FUN_0049ef60();
    }
    if (*(char *)(in_EAX + 0x72e) == '\0') {
      return;
    }
    FUN_0049ef60();
    return;
  }
  *(undefined4 *)(in_EAX + 0x748) = param_3;
  *(undefined4 *)(in_EAX + 0x74c) = param_2;
  iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18);
  if (iVar1 < 0) {
    return;
  }
  if (iVar1 == 0) {
LAB_00465e43:
    FUN_0049ef60();
    FUN_0049ef60();
  }
  else {
    if (iVar1 == 1) {
      if (*(char *)(in_EAX + 0x72d) != '\0') {
        FUN_0049ef60();
      }
      if (*(char *)(in_EAX + 0x72f) == '\0') {
        return;
      }
      FUN_0049ef60();
      return;
    }
    if (iVar1 == 2) {
      if (*(char *)(in_EAX + 0x72d) == '\0') {
        return;
      }
      FUN_0049ef60();
      return;
    }
    if (iVar1 != 3) {
      if (iVar1 == 4) goto LAB_00465e43;
      if (iVar1 != 5) {
        return;
      }
    }
    if (*(char *)(in_EAX + 0x72d) != '\0') {
      FUN_0049ef60();
    }
    if (*(char *)(in_EAX + 0x72f) != '\0') {
      FUN_0049ef60();
    }
  }
  return;
}


//==== 00466000 BoxPicMouseMove

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall BoxPicMouseMove(int param_1,int param_2,int param_3)

{
  int iVar1;
  int in_EAX;
  uint uVar2;
  bool bVar3;
  
  if ((param_1 == 8) && (*(char *)(in_EAX + 0x72d) != '\0')) {
    if (param_3 < *(int *)(in_EAX + 0x748)) {
      FUN_00468600((double)(_DAT_005dfc10/*ext 1.1 | flt -107374184.0*/ *
                           (float10)*(double *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x118)))
      ;
    }
    if (*(int *)(in_EAX + 0x748) < param_3) {
      FUN_00468600((double)(_DAT_005dfc20/*ext 0.9*/ *
                           (float10)*(double *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x118)))
      ;
    }
  }
  if (((param_1 == 8) && (*(char *)(in_EAX + 0x72f) != '\0')) &&
     ((iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18), iVar1 == 1 ||
      ((iVar1 == 3 || (iVar1 == 5)))))) {
    if (*(int *)(in_EAX + 0x74c) < param_2) {
      FUN_00468180((double)(_DAT_005dfc30/*ext 0.95 | flt 4.17232506322307e-08*/ *
                           (float10)*(double *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x50)));
    }
    if (param_2 < *(int *)(in_EAX + 0x74c)) {
      FUN_00468180((double)(_DAT_005dfc40/*ext 1.05*/ *
                           (float10)*(double *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x50)));
    }
  }
  if (((param_1 == 8) && (*(char *)(in_EAX + 0x730) != '\0')) &&
     (*(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18) == 4)) {
    if (*(int *)(in_EAX + 0x74c) < param_2) {
      FUN_00471050((double)(_DAT_005dfc40/*ext 1.05*/ *
                           (float10)*(double *)
                                     (*(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 300) +
                                     0x20)));
    }
    if (param_2 < *(int *)(in_EAX + 0x74c)) {
      FUN_00471050((double)(_DAT_005dfc30/*ext 0.95 | flt 4.17232506322307e-08*/ *
                           (float10)*(double *)
                                     (*(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 300) +
                                     0x20)));
    }
  }
  if ((param_1 == 0x10) && (*(char *)(in_EAX + 0x72c) != '\0')) {
    uVar2 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18) - 2;
    bVar3 = uVar2 < 2;
    if ((!bVar3) && (bVar3 = true, uVar2 != 3)) {
      bVar3 = false;
    }
    if (bVar3) {
      if (param_3 < *(int *)(in_EAX + 0x748)) {
        FUN_004685d0((double)(_DAT_005dfc10/*ext 1.1 | flt -107374184.0*/ *
                             (float10)*(double *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x110)
                             ));
      }
      if (*(int *)(in_EAX + 0x748) < param_3) {
        FUN_004685d0((double)(_DAT_005dfc20/*ext 0.9*/ *
                             (float10)*(double *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x110)
                             ));
      }
    }
  }
  if ((param_1 == 0x10) && (*(char *)(in_EAX + 0x72e) != '\0')) {
    uVar2 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18) - 2;
    bVar3 = uVar2 < 2;
    if ((!bVar3) && (bVar3 = true, uVar2 != 3)) {
      bVar3 = false;
    }
    if (bVar3) {
      if (*(int *)(in_EAX + 0x74c) < param_2) {
        FUN_00468150((double)(_DAT_005dfc30/*ext 0.95 | flt 4.17232506322307e-08*/ *
                             (float10)*(double *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x48))
                    );
      }
      if (param_2 < *(int *)(in_EAX + 0x74c)) {
        FUN_00468150((double)(_DAT_005dfc40/*ext 1.05*/ *
                             (float10)*(double *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x48))
                    );
      }
    }
  }
  if ((param_1 == 8) || (param_1 == 0x10)) {
    FUN_00465120();
    FUN_00463e10();
  }
  *(int *)(in_EAX + 0x748) = param_3;
  *(int *)(in_EAX + 0x74c) = param_2;
  return;
}


//==== 00466410 BoxPicMouseUp

void __fastcall BoxPicMouseUp(int param_1)

{
  int iVar1;
  int in_EAX;
  
  FUN_0042fb20();
  FUN_00465120();
  FUN_00463e10();
  if (param_1 != 0) {
    if (param_1 != 1) {
      return;
    }
    iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18);
    if (iVar1 < 0) {
      return;
    }
    if (iVar1 == 0) {
      return;
    }
    if (iVar1 == 1) {
      return;
    }
    if (iVar1 + -1 < 1) {
      return;
    }
    if (iVar1 != 3 && 0 < iVar1 + -2) {
      if (iVar1 == 4) {
        return;
      }
      if (iVar1 != 5) {
        return;
      }
    }
    FUN_0049ef60();
    FUN_0049ef60();
    return;
  }
  iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18);
  if (iVar1 < 0) {
    return;
  }
  if (iVar1 == 0) {
LAB_00466491:
    FUN_0049ef60();
    FUN_0049ef60();
  }
  else {
    if (iVar1 == 1) {
      FUN_0049ef60();
      FUN_0049ef60();
      return;
    }
    if (iVar1 == 2) {
      FUN_0049ef60();
      return;
    }
    if (iVar1 != 3) {
      if (iVar1 == 4) goto LAB_00466491;
      if (iVar1 != 5) {
        return;
      }
    }
    FUN_0049ef60();
    FUN_0049ef60();
  }
  return;
}


//==== 004665b0 KeyDownSlide

void KeyDownSlide(void)

{
  FUN_0040ce20();
  FUN_00451ed0();
  FUN_004633d0();
  return;
}


//==== 004665f0 btnEditDriverClick

void btnEditDriverClick(void)

{
  FUN_00449530(FUN_00463e30);
  return;
}


//==== 00466620 lstEQSItemClick

void __fastcall lstEQSItemClick(int param_1)

{
  if (param_1 != -1) {
    FUN_004d3e90();
    FUN_0040ce20();
    FUN_0055edf0();
    FUN_0046df40();
    FUN_00463e10();
  }
  return;
}


//==== 00466670 pgTabsPageChanged

void pgTabsPageChanged(void)

{
  int iVar1;
  
  iVar1 = FUN_0053da20();
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      FUN_0052fe40();
    }
    else if (iVar1 == 1) {
      FUN_0052fe40();
    }
    else if (iVar1 == 2) {
      FUN_0052fe40();
    }
    else if (iVar1 == 3) {
      FUN_0052fe40();
    }
    else if (iVar1 == 4) {
      FUN_0052fe40();
    }
    else if (iVar1 == 5) {
      FUN_0052fe40();
    }
    else if (iVar1 == 6) {
      FUN_0052fe40();
    }
    else if (iVar1 == 7) {
      FUN_0052fe40();
    }
  }
  return;
}


//==== 00466730 rbIsoBarikChange

void rbIsoBarikChange(void)

{
  FUN_004681b0();
  FUN_00465410();
  FUN_00463e10();
  FUN_004633d0();
  return;
}


//==== 00466760 rbStandardChange

void rbStandardChange(void)

{
  FUN_004681b0();
  FUN_00465410();
  FUN_00463e10();
  FUN_004633d0();
  return;
}


//==== 00466790 sDriversChange

void sDriversChange(void)

{
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_0042d6a0();
    FUN_004832d0();
    FUN_004681f0();
    FUN_00463e10();
    FUN_004633d0();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00466820 ValueChanged

void ValueChanged(void)

{
  int in_EAX;
  
  if (*(char *)(in_EAX + 0x720) == '\0') {
    FUN_0040ce20();
    FUN_00469b50();
    FUN_00465120();
    FUN_0046a220();
    FUN_00463e10();
    FUN_004633d0();
  }
  return;
}


//==== 00466870 edPowerChange

void edPowerChange(void)

{
  int in_EAX;
  
  if (*(char *)(in_EAX + 0x720) == '\0') {
    *(undefined8 *)(*(int *)(in_EAX + 0x728) + 0x48) = 0;
    FUN_0040ce20();
    FUN_00469b50();
    FUN_00463640();
    FUN_00465120();
    FUN_0046a220();
    FUN_00463e10();
    FUN_004633d0();
  }
  return;
}


//==== 004668e0 edInputVoltsChange

void edInputVoltsChange(void)

{
  int in_EAX;
  
  if (*(char *)(in_EAX + 0x720) == '\0') {
    *(undefined8 *)(*(int *)(in_EAX + 0x728) + 0x40) = 0;
    FUN_0040ce20();
    FUN_00469b50();
    FUN_00463640();
    FUN_00465120();
    FUN_0046a220();
    FUN_00463e10();
    FUN_004633d0();
  }
  return;
}


//==== 00466950 UnitLabelClick

void UnitLabelClick(void)

{
  FUN_0040ce20();
  FUN_00469c30();
  return;
}


//==== 00466ac0 RShapeMouseUp

void RShapeMouseUp(void)

{
  int in_EAX;
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(in_EAX + 0x650) + 0x274) == 5) {
      FUN_0052a430();
      FUN_00468bb0();
      FUN_0042d6a0();
      FUN_00430850();
      (**(code **)(**(int **)(in_EAX + 0x63c) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x6c4) + 0xec))();
      FUN_0042eed0();
    }
    else {
      FUN_0052a430();
      FUN_00468bb0();
      (**(code **)(**(int **)(in_EAX + 0x63c) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x6c4) + 0xec))();
      FUN_0042eed0();
    }
    FUN_00465120();
    FUN_00463e10();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00466c50 FShapeMouseUp

void FShapeMouseUp(void)

{
  int in_EAX;
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(in_EAX + 0x604) + 0x274) == 5) {
      FUN_0052a430();
      FUN_00468bb0();
      FUN_0042d6a0();
      FUN_00430850();
      (**(code **)(**(int **)(in_EAX + 0x5fc) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x6e4) + 0xec))();
      FUN_0042eed0();
    }
    else {
      FUN_0052a430();
      FUN_00468bb0();
      (**(code **)(**(int **)(in_EAX + 0x5fc) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x6e4) + 0xec))();
      FUN_0042eed0();
    }
    FUN_00465120();
    FUN_00463e10();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00466de0 IShapeMouseUp

void IShapeMouseUp(void)

{
  int in_EAX;
  int iVar1;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    if (*(int *)(*(int *)(in_EAX + 0x5c4) + 0x274) == 5) {
      FUN_0052a430();
      FUN_00468bb0();
      FUN_0042d6a0();
      FUN_00430850();
      (**(code **)(**(int **)(in_EAX + 0x5bc) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x6d4) + 0xec))();
      FUN_0042eed0();
    }
    else {
      FUN_0052a430();
      FUN_00468bb0();
      (**(code **)(**(int **)(in_EAX + 0x5bc) + 0xec))();
      (**(code **)(**(int **)(in_EAX + 0x6d4) + 0xec))();
      FUN_0042eed0();
    }
    FUN_00465120();
    FUN_00463e10();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00466f70 btnAddEqClick

void btnAddEqClick(void)

{
  if (DAT_00641c00 == 0) {
    FUN_00445450();
  }
  *(undefined4 *)(DAT_00641c00 + 0x4b8) = 0;
  FUN_0045c830();
  return;
}


//==== 00466fc0 btnDelEqClick

void btnDelEqClick(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(in_EAX + 0x58c) + 0x464))();
  if (iVar1 != -1) {
    (**(code **)(**(int **)(in_EAX + 0x58c) + 0x464))();
    FUN_00474600();
    (**(code **)(**(int **)(in_EAX + 0x58c) + 0x464))();
    (**(code **)(**(int **)(*(int *)(in_EAX + 0x58c) + 0x364) + 0xbc))();
    (**(code **)(**(int **)(in_EAX + 0x36c) + 0x220))();
    (**(code **)(**(int **)(in_EAX + 0x378) + 0x220))();
    FUN_00463e10();
  }
  return;
}


//==== 00467070 btnModifyEqClick

void btnModifyEqClick(void)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(**(int **)(in_EAX + 0x58c) + 0x464))();
  if (iVar1 != -1) {
    if (DAT_00641c00 == 0) {
      FUN_00445450();
    }
    FUN_004d3e90();
    uVar2 = FUN_0040ce20();
    *(undefined4 *)(DAT_00641c00 + 0x4b8) = uVar2;
    FUN_0045c830();
  }
  return;
}


//==== 004670f0 lstEQS1Click

void lstEQS1Click(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(in_EAX + 0x58c) + 0x464))();
  if (iVar1 == -1) {
    (**(code **)(**(int **)(in_EAX + 0x36c) + 0x220))();
    (**(code **)(**(int **)(in_EAX + 0x378) + 0x220))();
  }
  else {
    (**(code **)(**(int **)(in_EAX + 0x36c) + 0x220))();
    (**(code **)(**(int **)(in_EAX + 0x378) + 0x220))();
  }
  return;
}


//==== 00467170 lstEQS1DblClick

void lstEQS1DblClick(void)

{
  int in_EAX;
  
  (**(code **)(**(int **)(in_EAX + 0x378) + 0x1c4))();
  return;
}


//==== 00467190 lbVrClick

void lbVrClick(void)

{
  int in_EAX;
  
  if (*(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18) != 2) {
    if (*(char *)(in_EAX + 0x72f) == '\0') {
      *(undefined1 *)(in_EAX + 0x72f) = 1;
    }
    else {
      *(bool *)(in_EAX + 0x72d) = *(char *)(in_EAX + 0x72d) == '\0';
    }
    FUN_004654b0();
  }
  return;
}


//==== 004671d0 lbFrClick

void lbFrClick(void)

{
  int in_EAX;
  
  if (*(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18) != 2) {
    if (*(char *)(in_EAX + 0x72d) == '\0') {
      *(undefined1 *)(in_EAX + 0x72d) = 1;
    }
    else {
      *(bool *)(in_EAX + 0x72f) = *(char *)(in_EAX + 0x72f) == '\0';
    }
    FUN_004654b0();
  }
  return;
}


//==== 00467210 lbVfClick

void lbVfClick(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18);
  if ((iVar1 != 0) && (iVar1 != 4)) {
    if (*(char *)(in_EAX + 0x72e) == '\0') {
      *(undefined1 *)(in_EAX + 0x72e) = 1;
    }
    else {
      *(bool *)(in_EAX + 0x72c) = *(char *)(in_EAX + 0x72c) == '\0';
    }
    FUN_004654b0();
  }
  return;
}


//==== 00467250 lbFfClick

void lbFfClick(void)

{
  int iVar1;
  int in_EAX;
  
  iVar1 = *(int *)(*(int *)(*(int *)(in_EAX + 0x728) + 0x10) + 0x18);
  if ((iVar1 != 0) && (iVar1 != 4)) {
    if (*(char *)(in_EAX + 0x72c) == '\0') {
      *(undefined1 *)(in_EAX + 0x72c) = 1;
    }
    else {
      *(bool *)(in_EAX + 0x72e) = *(char *)(in_EAX + 0x72e) == '\0';
    }
    FUN_004654b0();
  }
  return;
}


//==== 00467290 chkSimVCIndChange

void chkSimVCIndChange(void)

{
  undefined1 uVar1;
  int in_EAX;
  
  uVar1 = (**(code **)(**(int **)(in_EAX + 0x52c) + 0x45c))();
  *(undefined1 *)(*(int *)(in_EAX + 0x728) + 0x50) = uVar1;
  FUN_00463e10();
  return;
}


//==== 004672c0 chkMakeFlatChange

void chkMakeFlatChange(void)

{
  undefined1 uVar1;
  int in_EAX;
  
  uVar1 = (**(code **)(**(int **)(in_EAX + 0x530) + 0x45c))();
  *(undefined1 *)(*(int *)(in_EAX + 0x728) + 0x51) = uVar1;
  FUN_00463e10();
  return;
}


//==== 004672f0 chkTLPortsChange

void chkTLPortsChange(void)

{
  undefined1 uVar1;
  int in_EAX;
  
  uVar1 = (**(code **)(**(int **)(in_EAX + 0x534) + 0x45c))();
  *(undefined1 *)(*(int *)(in_EAX + 0x728) + 0x52) = uVar1;
  FUN_00463e10();
  return;
}


//==== 00467320 chkRgIsAtDriverChange

void chkRgIsAtDriverChange(void)

{
  undefined1 uVar1;
  int in_EAX;
  
  uVar1 = (**(code **)(**(int **)(in_EAX + 0x590) + 0x45c))();
  *(undefined1 *)(*(int *)(in_EAX + 0x728) + 0x53) = uVar1;
  FUN_00463e10();
  return;
}


//==== 00467350 chkSPLisXmaxLimitedChange

void chkSPLisXmaxLimitedChange(void)

{
  undefined1 uVar1;
  int in_EAX;
  
  uVar1 = (**(code **)(**(int **)(in_EAX + 0x594) + 0x45c))();
  *(undefined1 *)(*(int *)(in_EAX + 0x728) + 0x54) = uVar1;
  FUN_00463e10();
  return;
}


//==== 00467380 btnRAdvClick

void btnRAdvClick(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    iVar1 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
    FUN_00451dc0(*(undefined4 *)(iVar1 + 0x90),*(undefined4 *)(iVar1 + 0x94));
    FUN_004b4d90();
    iVar1 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
    FUN_00451dc0(*(undefined4 *)(iVar1 + 0xd8),*(undefined4 *)(iVar1 + 0xdc));
    FUN_004b4d90();
    iVar1 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
    FUN_00451dc0(*(undefined4 *)(iVar1 + 0xc0),*(undefined4 *)(iVar1 + 0xc4));
    FUN_004b4d90();
    iVar1 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
    FUN_00451dc0(*(undefined4 *)(iVar1 + 0xa8),*(undefined4 *)(iVar1 + 0xac));
    FUN_004b4d90();
    piVar3 = (int *)FUN_0040ce20();
    (**(code **)(*piVar3 + 0x158))();
    FUN_0040ce20();
    (**(code **)(**(int **)(in_EAX + 0x4dc) + 0x110))();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004674f0 btnFAdvClick

void btnFAdvClick(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  int *piVar3;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    iVar1 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
    FUN_00451dc0(*(undefined4 *)(iVar1 + 0x88),*(undefined4 *)(iVar1 + 0x8c));
    FUN_004b4d90();
    iVar1 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
    FUN_00451dc0(*(undefined4 *)(iVar1 + 0xd0),*(undefined4 *)(iVar1 + 0xd4));
    FUN_004b4d90();
    iVar1 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
    FUN_00451dc0(*(undefined4 *)(iVar1 + 0xb8),*(undefined4 *)(iVar1 + 0xbc));
    FUN_004b4d90();
    iVar1 = *(int *)(*(int *)(in_EAX + 0x728) + 0x10);
    FUN_00451dc0(*(undefined4 *)(iVar1 + 0xa8),*(undefined4 *)(iVar1 + 0xac));
    FUN_004b4d90();
    piVar3 = (int *)FUN_0040ce20();
    (**(code **)(*piVar3 + 0x158))();
    FUN_0040ce20();
    (**(code **)(**(int **)(in_EAX + 0x504) + 0x110))();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00467660 miQlrClick

void miQlrClick(void)

{
  code *apcStack_c [2];
  
  apcStack_c[0] = FUN_00463e10;
  FUN_004525e0(apcStack_c,DAT_005dfc68,DAT_005dfc6c,"Ql [rear]");
  return;
}


//==== 004676b0 miQarClick

void miQarClick(void)

{
  code *apcStack_c [2];
  
  apcStack_c[0] = FUN_00463e10;
  FUN_004525e0(apcStack_c,DAT_005dfc68,DAT_005dfc6c,"Qa [rear]");
  return;
}


//==== 00467700 miQprClick

void miQprClick(void)

{
  code *apcStack_c [2];
  
  apcStack_c[0] = FUN_00463e10;
  FUN_004525e0(apcStack_c,DAT_005dfc68,DAT_005dfc6c,"Qp [rear]");
  return;
}


//==== 00467750 miQiclfrClick

void miQiclfrClick(void)

{
  code *apcStack_c [2];
  
  apcStack_c[0] = FUN_00463e10;
  FUN_004525e0(apcStack_c,DAT_005dfc68,DAT_005dfc6c,"Qicl [interchamber]");
  return;
}


//==== 004677a0 miQlfClick

void miQlfClick(void)

{
  code *apcStack_c [2];
  
  apcStack_c[0] = FUN_00463e10;
  FUN_004525e0(apcStack_c,DAT_005dfc68,DAT_005dfc6c,"Ql [front]");
  return;
}


//==== 004677f0 miQafClick

void miQafClick(void)

{
  code *apcStack_c [2];
  
  apcStack_c[0] = FUN_00463e10;
  FUN_004525e0(apcStack_c,DAT_005dfc68,DAT_005dfc6c,"Qa [front]");
  return;
}


//==== 00467840 miQpfClick

void miQpfClick(void)

{
  code *apcStack_c [2];
  
  apcStack_c[0] = FUN_00463e10;
  FUN_004525e0(apcStack_c,DAT_005dfc68,DAT_005dfc6c,"Qp [front]");
  return;
}


//==== 00467890 miQiclffClick

void miQiclffClick(void)

{
  code *apcStack_c [2];
  
  apcStack_c[0] = FUN_00463e10;
  FUN_004525e0(apcStack_c,DAT_005dfc68,DAT_005dfc6c,"Qicl [interchamber]");
  return;
}


//==== 004678e0 btnDriverClick

void btnDriverClick(void)

{
  FUN_0053da90();
  return;
}


//==== 00467900 btnBoxClick

void btnBoxClick(void)

{
  FUN_0053da90();
  return;
}


//==== 00467920 btnSignalClick

void btnSignalClick(void)

{
  FUN_0053da90();
  return;
}


//==== 00467940 btnFiltersClick

void btnFiltersClick(void)

{
  FUN_0053da90();
  return;
}


//==== 00467960 btnAdvancedClick

void btnAdvancedClick(void)

{
  FUN_0053da90();
  return;
}


//==== 00467980 btnProjectClick

void btnProjectClick(void)

{
  FUN_0053da90();
  return;
}


//==== 004679a0 cbVCConnectionChange

void cbVCConnectionChange(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(in_EAX + 0x71c) + 0x490))();
  if (-1 < iVar1) {
    if (iVar1 == 0) {
      FUN_00461240();
    }
    else if (iVar1 == 1) {
      FUN_00461240();
    }
  }
  FUN_00463e10();
  return;
}


//==== 00467a90 FUN_00467a90

void FUN_00467a90(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_3c;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00475a30();
    (**(code **)(**(int **)(*(int *)(in_EAX + 0x394) + 0x364) + 0xb8))();
    iVar2 = FUN_00463a10();
    if (-1 < iVar2 + -1) {
      local_3c = -1;
      do {
        local_3c = local_3c + 1;
        iVar3 = FUN_00463a20();
        FUN_004636b0();
        (**(code **)(**(int **)(*(int *)(in_EAX + 0x394) + 0x364) + 0xa8))();
        (**(code **)(**(int **)(*(int *)(in_EAX + 0x394) + 0x364) + 0x80))();
        FUN_0055f220();
        iVar4 = FUN_004638a0();
        if (iVar4 == iVar3) {
          (**(code **)(**(int **)(*(int *)(in_EAX + 0x394) + 0x364) + 0x80))();
          (**(code **)(**(int **)(in_EAX + 0x394) + 0x470))();
        }
      } while (local_3c < iVar2 + -1);
    }
    FUN_00475a50();
    FUN_00467c50();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00467c50 FUN_00467c50

void FUN_00467c50(void)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_004638a0();
  if (iVar2 != 0) {
    FUN_004638a0();
  }
  uVar1 = FUN_00463a40();
  FUN_004b7ab0(uVar1);
  FUN_004b7ab0();
  FUN_004b7ab0();
  FUN_004b7ab0();
  return;
}


//==== 00467cf0 chkSignalActiveChange

void chkSignalActiveChange(void)

{
  char cVar1;
  int in_EAX;
  int iVar2;
  
  cVar1 = (**(code **)(**(int **)(in_EAX + 0x364) + 0x45c))();
  if (cVar1 == '\0') {
    FUN_00470d10();
  }
  else {
    if (DAT_00641c80 == '\0') {
      iVar2 = FUN_00526970(0,0xc);
      if ((1 < iVar2) && (iVar2 == 2)) {
        (**(code **)(**(int **)(in_EAX + 0x364) + 0x460))();
        return;
      }
      DAT_00641c80 = '\x01';
    }
    FUN_00470cf0();
  }
  return;
}


//==== 00467d80 edFrequencyChange

void edFrequencyChange(void)

{
  int iVar1;
  float10 fVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    uVar4 = (ulonglong)CONCAT24(DAT_005e8758,DAT_005e8754);
    uVar3 = DAT_005e8750;
    FUN_0042d6a0(DAT_005e8750,DAT_005e8754,DAT_005e8758);
    fVar2 = (float10)FUN_00484660(uVar3,uVar4);
    FUN_00470b60((double)fVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00467e10 lbProjectsClick

void lbProjectsClick(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(in_EAX + 0x394) + 0x464))();
  if (iVar1 != -1) {
    (**(code **)(**(int **)(in_EAX + 0x394) + 0x464))();
    (**(code **)(**(int **)(*(int *)(in_EAX + 0x394) + 0x364) + 0x84))();
    FUN_0040ce20();
    FUN_004639d0();
    FUN_00465560();
    FUN_00467c50();
    (**(code **)(**(int **)(DAT_006415e0 + 0x598) + 0x2fc))();
  }
  return;
}


//==== 00467ec0 lbProjectsClickCheck

void lbProjectsClickCheck(void)

{
  undefined1 uVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_00534b70();
  if (-1 < iVar2 + -1) {
    iVar4 = -1;
    do {
      iVar4 = iVar4 + 1;
      (**(code **)(**(int **)(*(int *)(in_EAX + 0x394) + 0x364) + 0x84))();
      iVar3 = FUN_0040ce20();
      uVar1 = FUN_0055edf0();
      *(undefined1 *)(iVar3 + 0x28) = uVar1;
    } while (iVar4 < iVar2 + -1);
  }
  (**(code **)(**(int **)(DAT_006415e0 + 0x598) + 0x2fc))();
  return;
}


//==== 00467f70 MenuItem1Click

void MenuItem1Click(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = (**(code **)(**(int **)(in_EAX + 0x394) + 0x464))();
  if (iVar1 != -1) {
    (**(code **)(**(int **)(in_EAX + 0x394) + 0x464))();
    (**(code **)(**(int **)(*(int *)(in_EAX + 0x394) + 0x364) + 0x84))();
    FUN_0040ce20();
    FUN_00463b80();
    FUN_00467a90();
  }
  return;
}


//==== 00468020 FUN_00468020

void __fastcall FUN_00468020(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x18) != param_2) {
    *(int *)(in_EAX + 0x18) = param_2;
  }
  return;
}


//==== 00468030 FUN_00468030

void FUN_00468030(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x20) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x20) = param_1;
    *(undefined4 *)(in_EAX + 0x24) = param_2;
  }
  return;
}


//==== 00468060 FUN_00468060

void FUN_00468060(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x28) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x28) = param_1;
    *(undefined4 *)(in_EAX + 0x2c) = param_2;
  }
  return;
}


//==== 00468090 FUN_00468090

void FUN_00468090(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x10) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x10) = param_1;
    *(undefined4 *)(in_EAX + 0x14) = param_2;
  }
  return;
}


//==== 004680c0 FUN_004680c0

void FUN_004680c0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x30) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x30) = param_1;
    *(undefined4 *)(in_EAX + 0x34) = param_2;
  }
  return;
}


//==== 004680f0 FUN_004680f0

void FUN_004680f0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x38) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x38) = param_1;
    *(undefined4 *)(in_EAX + 0x3c) = param_2;
  }
  return;
}


//==== 00468120 FUN_00468120

void FUN_00468120(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x40) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x40) = param_1;
    *(undefined4 *)(in_EAX + 0x44) = param_2;
  }
  return;
}


//==== 00468150 FUN_00468150

void FUN_00468150(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x48) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x48) = param_1;
    *(undefined4 *)(in_EAX + 0x4c) = param_2;
  }
  return;
}


//==== 00468180 FUN_00468180

void FUN_00468180(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x50) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x50) = param_1;
    *(undefined4 *)(in_EAX + 0x54) = param_2;
  }
  return;
}


//==== 004681b0 FUN_004681b0

void __fastcall FUN_004681b0(undefined4 param_1,char param_2)

{
  int in_EAX;
  
  if (*(char *)(in_EAX + 0x58) != param_2) {
    *(char *)(in_EAX + 0x58) = param_2;
  }
  return;
}


//==== 004681c0 FUN_004681c0

void FUN_004681c0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x60) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x60) = param_1;
    *(undefined4 *)(in_EAX + 100) = param_2;
  }
  return;
}


//==== 004681f0 FUN_004681f0

void __fastcall FUN_004681f0(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x68) != param_2) {
    *(int *)(in_EAX + 0x68) = param_2;
  }
  return;
}


//==== 00468200 FUN_00468200

void __fastcall FUN_00468200(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x6c) != param_2) {
    *(int *)(in_EAX + 0x6c) = param_2;
  }
  return;
}


//==== 00468210 FUN_00468210

void FUN_00468210(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x70) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x70) = param_1;
    *(undefined4 *)(in_EAX + 0x74) = param_2;
  }
  return;
}


//==== 00468240 FUN_00468240

void FUN_00468240(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x78) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x78) = param_1;
    *(undefined4 *)(in_EAX + 0x7c) = param_2;
  }
  return;
}


//==== 00468270 FUN_00468270

void FUN_00468270(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x80) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x80) = param_1;
    *(undefined4 *)(in_EAX + 0x84) = param_2;
  }
  return;
}


//==== 004682a0 FUN_004682a0

void FUN_004682a0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x88) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x88) = param_1;
    *(undefined4 *)(in_EAX + 0x8c) = param_2;
  }
  return;
}


//==== 004682d0 FUN_004682d0

void FUN_004682d0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x90) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x90) = param_1;
    *(undefined4 *)(in_EAX + 0x94) = param_2;
  }
  return;
}


//==== 00468300 FUN_00468300

void FUN_00468300(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x98) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x98) = param_1;
    *(undefined4 *)(in_EAX + 0x9c) = param_2;
  }
  return;
}


//==== 00468330 FUN_00468330

void FUN_00468330(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0xa0) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0xa0) = param_1;
    *(undefined4 *)(in_EAX + 0xa4) = param_2;
  }
  return;
}


//==== 00468360 FUN_00468360

void FUN_00468360(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0xa8) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0xa8) = param_1;
    *(undefined4 *)(in_EAX + 0xac) = param_2;
  }
  return;
}


//==== 00468390 FUN_00468390

void FUN_00468390(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0xb0) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0xb0) = param_1;
    *(undefined4 *)(in_EAX + 0xb4) = param_2;
  }
  return;
}


//==== 004683c0 FUN_004683c0

void FUN_004683c0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0xb8) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0xb8) = param_1;
    *(undefined4 *)(in_EAX + 0xbc) = param_2;
  }
  return;
}


//==== 004683f0 FUN_004683f0

void FUN_004683f0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0xc0) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0xc0) = param_1;
    *(undefined4 *)(in_EAX + 0xc4) = param_2;
  }
  return;
}


//==== 00468420 FUN_00468420

void FUN_00468420(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 200) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 200) = param_1;
    *(undefined4 *)(in_EAX + 0xcc) = param_2;
  }
  return;
}


//==== 00468450 FUN_00468450

void FUN_00468450(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0xd0) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0xd0) = param_1;
    *(undefined4 *)(in_EAX + 0xd4) = param_2;
  }
  return;
}


//==== 00468480 FUN_00468480

void FUN_00468480(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0xd8) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0xd8) = param_1;
    *(undefined4 *)(in_EAX + 0xdc) = param_2;
  }
  return;
}


//==== 004684b0 FUN_004684b0

void FUN_004684b0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0xe0) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0xe0) = param_1;
    *(undefined4 *)(in_EAX + 0xe4) = param_2;
  }
  return;
}


//==== 004684e0 FUN_004684e0

void FUN_004684e0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0xe8) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0xe8) = param_1;
    *(undefined4 *)(in_EAX + 0xec) = param_2;
  }
  return;
}


//==== 00468510 FUN_00468510

void FUN_00468510(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0xf0) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0xf0) = param_1;
    *(undefined4 *)(in_EAX + 0xf4) = param_2;
  }
  return;
}


//==== 00468540 FUN_00468540

void FUN_00468540(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0xf8) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0xf8) = param_1;
    *(undefined4 *)(in_EAX + 0xfc) = param_2;
  }
  return;
}


//==== 00468570 FUN_00468570

void FUN_00468570(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x100) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x100) = param_1;
    *(undefined4 *)(in_EAX + 0x104) = param_2;
  }
  return;
}


//==== 004685a0 FUN_004685a0

void FUN_004685a0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x108) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x108) = param_1;
    *(undefined4 *)(in_EAX + 0x10c) = param_2;
  }
  return;
}


//==== 004685d0 FUN_004685d0

void FUN_004685d0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x110) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x110) = param_1;
    *(undefined4 *)(in_EAX + 0x114) = param_2;
  }
  return;
}


//==== 00468600 FUN_00468600

void FUN_00468600(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x118) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x118) = param_1;
    *(undefined4 *)(in_EAX + 0x11c) = param_2;
  }
  return;
}


//==== 00468630 TBox_v6

void TBox_v6(void)

{
  char cVar1;
  int in_EAX;
  
  cVar1 = FUN_0040ce00();
  if (cVar1 == '\0') {
    TWinControl_v6();
  }
  else {
    FUN_0040ce20();
    FUN_0055f630();
    FUN_0040ce20();
    (**(code **)(**(int **)(in_EAX + 0x120) + 0x70))();
    FUN_0040ce20();
    (**(code **)(**(int **)(in_EAX + 0x124) + 0x70))();
    FUN_0040ce20();
    (**(code **)(**(int **)(in_EAX + 0x128) + 0x70))();
    FUN_0040ce20();
    (**(code **)(**(int **)(in_EAX + 300) + 0x70))();
  }
  return;
}


//==== 00468700 FUN_00468700

float10 FUN_00468700(void)

{
  int in_EAX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_00452ae0(*(undefined4 *)(in_EAX + 0x78),*(undefined4 *)(in_EAX + 0x7c),
                                *(undefined4 *)(in_EAX + 0x70),*(undefined4 *)(in_EAX + 0x74),
                                *(undefined4 *)(in_EAX + 0xf8),*(undefined4 *)(in_EAX + 0xfc));
  return (float10)(double)fVar1;
}


//==== 00468730 FUN_00468730

float10 FUN_00468730(void)

{
  int in_EAX;
  float10 fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(in_EAX + 0x74);
  uVar2 = *(undefined4 *)(in_EAX + 0x70);
  fVar1 = (float10)FUN_00468700(uVar2,uVar3);
  fVar1 = (float10)FUN_00452b30((double)fVar1,uVar2,uVar3);
  return (float10)(double)fVar1;
}


//==== 00468760 FUN_00468760

int * __fastcall FUN_00468760(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *local_c;
  
  local_c = in_EAX;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_00468540(*(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x10),
                   *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x14));
      FUN_00468210(*(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x18),
                   *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x1c));
      FUN_00468240(*(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x20),
                   *(undefined4 *)(*(int *)(DAT_00641ca0 + 0x24) + 0x24));
      iVar2 = FUN_00468920();
      local_c[0x48] = iVar2;
      iVar2 = FUN_00468920();
      local_c[0x49] = iVar2;
      iVar2 = FUN_00468920();
      local_c[0x4a] = iVar2;
      iVar2 = FUN_0040cf30();
      local_c[0x4b] = iVar2;
      if ((local_c != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 00468920 FUN_00468920

int * __fastcall FUN_00468920(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_c;
  
  local_c = in_EAX;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_00468ba0();
      FUN_00468a80(DAT_005e93f8,DAT_005e93fc);
      FUN_00468ab0(DAT_005e93f8,DAT_005e93fc);
      FUN_00468bb0();
      FUN_00468a70();
      FUN_00468b40(DAT_005e9400,DAT_005e9404);
      if ((local_c != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 00468a40 FUN_00468a40

void FUN_00468a40(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x10) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x10) = param_1;
    *(undefined4 *)(in_EAX + 0x14) = param_2;
  }
  return;
}


//==== 00468a70 FUN_00468a70

void __fastcall FUN_00468a70(undefined4 param_1,char param_2)

{
  int in_EAX;
  
  if (*(char *)(in_EAX + 0x18) != param_2) {
    *(char *)(in_EAX + 0x18) = param_2;
  }
  return;
}


//==== 00468a80 FUN_00468a80

void FUN_00468a80(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x20) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x20) = param_1;
    *(undefined4 *)(in_EAX + 0x24) = param_2;
  }
  return;
}


//==== 00468ab0 FUN_00468ab0

void FUN_00468ab0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x28) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x28) = param_1;
    *(undefined4 *)(in_EAX + 0x2c) = param_2;
  }
  return;
}


//==== 00468ae0 FUN_00468ae0

void FUN_00468ae0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x30) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x30) = param_1;
    *(undefined4 *)(in_EAX + 0x34) = param_2;
  }
  return;
}


//==== 00468b10 FUN_00468b10

void FUN_00468b10(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x38) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x38) = param_1;
    *(undefined4 *)(in_EAX + 0x3c) = param_2;
  }
  return;
}


//==== 00468b40 FUN_00468b40

void FUN_00468b40(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x40) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x40) = param_1;
    *(undefined4 *)(in_EAX + 0x44) = param_2;
  }
  return;
}


//==== 00468b70 FUN_00468b70

void FUN_00468b70(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x48) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x48) = param_1;
    *(undefined4 *)(in_EAX + 0x4c) = param_2;
  }
  return;
}


//==== 00468ba0 FUN_00468ba0

void __fastcall FUN_00468ba0(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x50) != param_2) {
    *(int *)(in_EAX + 0x50) = param_2;
  }
  return;
}


//==== 00468bb0 FUN_00468bb0

void __fastcall FUN_00468bb0(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0x54) != param_2) {
    *(int *)(in_EAX + 0x54) = param_2;
  }
  return;
}


//==== 00468bc0 FUN_00468bc0

void FUN_00468bc0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x58) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x58) = param_1;
    *(undefined4 *)(in_EAX + 0x5c) = param_2;
  }
  return;
}


//==== 00468bf0 TVent_v6

void TVent_v6(void)

{
  char cVar1;
  
  cVar1 = FUN_0040ce00();
  if (cVar1 == '\0') {
    TWinControl_v6();
  }
  else {
    FUN_0055f630();
  }
  return;
}


//==== 00468c20 FUN_00468c20

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00468c20(double param_1)

{
  int iVar1;
  int in_EAX;
  float10 fVar2;
  double local_c;
  
  if ((*(double *)(in_EAX + 0x30) <= 0.0) && (*(double *)(in_EAX + 0x48) <= 0.0)) {
    return;
  }
  if (*(double *)(in_EAX + 0x58) <= 0.0) {
    return;
  }
  if (*(int *)(in_EAX + 0x50) < 1) {
    return;
  }
  iVar1 = *(int *)(in_EAX + 0x54);
  if (0 < iVar1) {
    if (iVar1 == 1) {
      fVar2 = (float10)FUN_0055fa30(DAT_005e9408,DAT_005e940c,*(undefined4 *)(in_EAX + 0x20),
                                    *(undefined4 *)(in_EAX + 0x24));
      local_c = (double)(_DAT_005e9410/*ext 0.25*/ * (float10)3.141592653589793 * fVar2);
      goto LAB_00468cba;
    }
    if (iVar1 == 2) {
      local_c = *(double *)(in_EAX + 0x28) * *(double *)(in_EAX + 0x20);
      goto LAB_00468cba;
    }
  }
  local_c = 0.0;
LAB_00468cba:
  if (0.0 < local_c) {
    FUN_00468a40(local_c._0_4_,(int)((ulonglong)local_c >> 0x20));
    if (*(double *)(in_EAX + 0x48) == 0.0) {
      fVar2 = (float10)FUN_0055fa30(DAT_005e9408,DAT_005e940c,
                                    (double)((_DAT_005e9420/*ext 2.0*/ * (float10)3.141592653589793 *
                                             (float10)*(double *)(in_EAX + 0x30)) / (float10)param_1
                                            ));
      FUN_00468b70((double)(((float10)*(int *)(in_EAX + 0x50) * (float10)local_c) /
                           (fVar2 * (float10)*(double *)(in_EAX + 0x58))) -
                   (double)CONCAT44(DAT_005e940c,DAT_005e9408) * *(double *)(in_EAX + 0x40) *
                   SQRT(local_c / 3.141592653589793));
    }
    if (*(double *)(in_EAX + 0x30) == 0.0) {
      FUN_00468ae0((double)(SQRT(((float10)*(int *)(in_EAX + 0x50) * (float10)local_c) /
                                 ((float10)((double)CONCAT44(DAT_005e940c,DAT_005e9408) *
                                            *(double *)(in_EAX + 0x40) *
                                            SQRT(local_c / 3.141592653589793) +
                                           *(double *)(in_EAX + 0x48)) *
                                 (float10)*(double *)(in_EAX + 0x58))) *
                           ((float10)param_1 / (_DAT_005e9420/*ext 2.0*/ * (float10)3.141592653589793))));
    }
    FUN_00468b10(param_1 / ((double)CONCAT44(DAT_005e940c,DAT_005e9408) * *(double *)(in_EAX + 0x48)
                           ));
  }
  return;
}


//==== 00468dd0 FUN_00468dd0

void FUN_00468dd0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x10) = param_1;
  *(undefined4 *)(in_EAX + 0x14) = param_2;
  return;
}


//==== 00468df0 FUN_00468df0

int * __fastcall FUN_00468df0(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_c;
  
  local_c = in_EAX;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0040cf30();
      FUN_00468dd0(DAT_005e9850,DAT_005e9854);
      local_c[6] = DAT_005e9858;
      local_c[7] = DAT_005e985c;
      local_c[8] = DAT_005e9860;
      local_c[9] = DAT_005e9864;
      if ((local_c != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 00468ef0 FUN_00468ef0

void FUN_00468ef0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (0.0 < (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x10) = param_1;
    *(undefined4 *)(in_EAX + 0x14) = param_2;
  }
  else {
    *(undefined4 *)(in_EAX + 0x10) = DAT_005e9868;
    *(undefined4 *)(in_EAX + 0x14) = DAT_005e986c;
  }
  return;
}


//==== 00468f30 FUN_00468f30

int * __fastcall FUN_00468f30(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_c;
  
  local_c = in_EAX;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0040cf30();
      local_c[4] = DAT_005e9868;
      local_c[5] = DAT_005e986c;
      local_c[6] = DAT_005e9870;
      local_c[7] = DAT_005e9874;
      local_c[8] = DAT_005e9878;
      local_c[9] = DAT_005e987c;
      local_c[10] = DAT_005e9880;
      local_c[0xb] = DAT_005e9884;
      local_c[0xe] = DAT_005e9888;
      local_c[0xf] = DAT_005e988c;
      local_c[0xc] = DAT_005e9890;
      local_c[0xd] = DAT_005e9894;
      local_c[0x10] = DAT_005e9898;
      local_c[0x11] = DAT_005e989c;
      local_c[0x12] = DAT_005e98a0;
      local_c[0x13] = DAT_005e98a4;
      local_c[0x14] = DAT_005e98a8;
      local_c[0x15] = DAT_005e98ac;
      local_c[0x16] = DAT_005e98b0;
      local_c[0x17] = DAT_005e98b4;
      local_c[0x18] = 0;
      local_c[0x19] = 0;
      local_c[0x1a] = DAT_005e98b8;
      local_c[0x1b] = DAT_005e98bc;
      local_c[0x1c] = 0;
      local_c[0x1d] = 0;
      local_c[0x1e] = DAT_005e98c0;
      local_c[0x1f] = DAT_005e98c4;
      local_c[0x20] = DAT_005e98c8;
      local_c[0x21] = DAT_005e98cc;
      local_c[0x22] = DAT_005e98d0;
      local_c[0x23] = DAT_005e98d4;
      local_c[0x24] = 0;
      local_c[0x25] = 0;
      local_c[0x26] = DAT_005e98d8;
      local_c[0x27] = DAT_005e98dc;
      local_c[0x28] = 0;
      local_c[0x29] = 0;
      local_c[0x2a] = DAT_005e9870;
      local_c[0x2b] = DAT_005e9874;
      local_c[0x2c] = 0;
      local_c[0x2d] = 0;
      local_c[0x2e] = DAT_005e9888;
      local_c[0x2f] = DAT_005e988c;
      if ((local_c != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 00469190 FUN_00469190

int * __fastcall FUN_00469190(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_c;
  
  local_c = in_EAX;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0040cf30();
      local_c[3] = 0;
      local_c[5] = 0xff;
      local_c[4] = 0x7f7f7f;
      local_c[6] = 0xafafaf;
      local_c[7] = 0xffffff;
      local_c[8] = 0;
      if ((local_c != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 00469290 FUN_00469290

int * __fastcall FUN_00469290(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *local_c;
  
  local_c = in_EAX;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0040cf30();
      iVar2 = FUN_00468f30();
      local_c[3] = iVar2;
      iVar2 = FUN_00469190();
      local_c[4] = iVar2;
      if ((local_c != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 004693c0 FUN_004693c0

void FUN_004693c0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_13c [11];
  undefined1 local_110 [264];
  LPITEMIDLIST local_8;
  
  local_13c[0] = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    SHGetSpecialFolderLocation((HWND)0x0,5,&local_8);
    SHGetPathFromIDList(local_8,local_110);
    uVar2 = 0;
    FUN_00409a10(local_13c,1);
    FUN_00409150(uVar2);
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00469470 FUN_00469470

int * __fastcall FUN_00469470(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  DWORD local_14;
  LPSTR local_10;
  int *local_c;
  int local_8;
  
  local_c = in_EAX;
  local_8 = param_2;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0040db40();
      iVar2 = FUN_0040f650();
      if (iVar2 == 0) {
        FUN_0040cf30();
        iVar3 = FUN_00469290();
        local_c[10] = iVar3;
        iVar3 = FUN_00468df0();
        local_c[9] = iVar3;
        local_14 = 0xff;
        FUN_0040f6d0();
        GetUserNameA(local_10,&local_14);
        FUN_00409970();
        FUN_00409050();
        FUN_0040f700();
        local_c[0xb] = 1;
        local_c[0xc] = 1;
        FUN_0048d740();
        FUN_00409050();
        uVar4 = 0;
        FUN_004693c0(0);
        FUN_004093c0(uVar4);
        FUN_004093c0(0);
        FUN_004093c0(0);
        FUN_004093c0(0);
        FUN_0040db40();
        iVar3 = FUN_0040f650();
        if (iVar3 == 0) {
          FUN_00482160();
          FUN_00482160();
          FUN_00482160();
          FUN_00482160();
        }
        FUN_0040ddc0();
        if (iVar3 != 0) {
          FUN_0040def0();
        }
      }
      FUN_0040ddc0();
      FUN_00403e80();
      FUN_00403e80();
      if (iVar2 != 0) {
        FUN_0040def0();
      }
      if ((local_c != (int *)0x0) && (local_8 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (local_8 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 00469780 FUN_00469780

void FUN_00469780(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00403e80(0);
    FUN_00409150(0);
    (*(code *)PTR_TIniFile_v3_006344e8)();
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      FUN_004534b0();
      FUN_004534b0();
      FUN_004534b0();
      FUN_004534b0();
    }
    FUN_0040ddc0();
    FUN_0040d020();
    if (iVar2 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00469890 FUN_00469890

void FUN_00469890(void)

{
  int iVar1;
  int iVar2;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    FUN_00403e80(0);
    FUN_00409150(0);
    (*(code *)PTR_TIniFile_v3_006344e8)();
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      FUN_004530f0();
      FUN_004530f0();
      FUN_004530f0();
      FUN_004530f0();
    }
    FUN_0040ddc0();
    FUN_0040d020();
    if (iVar2 != 0) {
      FUN_0040def0();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004699a0 FUN_004699a0

int * __fastcall
FUN_004699a0(undefined1 param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      *(undefined1 *)(local_10 + 3) = param_1;
      local_10[1] = param_6;
      local_10[2] = param_5;
      local_10[4] = param_4;
      local_10[5] = param_3;
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 00469ac0 FUN_00469ac0

void FUN_00469ac0(void)

{
  int in_EAX;
  
  (**(code **)(**(int **)(in_EAX + 4) + 0x6c))();
  return;
}


//==== 00469ad0 FUN_00469ad0

int __fastcall FUN_00469ad0(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_00474270();
  if (-1 < iVar1 + -1) {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      FUN_004d3e90();
      iVar2 = FUN_0040ce20();
      if (*(int *)(iVar2 + 4) == param_2) {
        return iVar2;
      }
    } while (iVar3 < iVar1 + -1);
  }
  return 0;
}


//==== 00469b50 FUN_00469b50

void FUN_00469b50(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if ((iVar2 == 0) && (iVar3 = FUN_00469ad0(), iVar3 != 0)) {
    cVar1 = *(char *)(iVar3 + 0xc);
    if (cVar1 == '\0') {
      FUN_00451040();
      FUN_00450a60();
      fVar5 = (float10)FUN_00451b70();
      **(double **)(iVar3 + 8) = (double)fVar5;
    }
    else if (cVar1 == '\x01') {
      FUN_00450a60();
      uVar4 = FUN_004832d0();
      **(undefined4 **)(iVar3 + 8) = uVar4;
    }
    else if (cVar1 == '\x02') {
      FUN_00450a60();
      FUN_00409050();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00469c30 FUN_00469c30

void __fastcall FUN_00469c30(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    iVar2 = FUN_00474270();
    if (-1 < iVar2 + -1) {
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        FUN_004d3e90();
        iVar3 = FUN_0040ce20();
        if (*(int *)(iVar3 + 0x10) == param_2) {
          FUN_004516e0();
          FUN_00430850();
        }
      } while (iVar4 < iVar2 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00469c37 FUN_00469c37

void __fastcall FUN_00469c37(undefined4 param_1,undefined4 param_2)

{
  undefined4 in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_EBP;
  int iVar4;
  
  *(undefined4 *)(unaff_EBP + -0x30) = in_EAX;
  *(undefined4 *)(unaff_EBP + -0x34) = param_2;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    iVar2 = FUN_00474270();
    if (-1 < iVar2 + -1) {
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        FUN_004d3e90();
        iVar3 = FUN_0040ce20();
        if (*(int *)(iVar3 + 0x10) == *(int *)(unaff_EBP + -0x34)) {
          FUN_004516e0();
          FUN_00430850();
        }
      } while (iVar4 < iVar2 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00469ce0 FUN_00469ce0

void __fastcall
FUN_00469ce0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_004699a0(param_3,param_4,param_1,param_2);
  FUN_004d3ea0();
  return;
}


//==== 00469d20 FUN_00469d20

void __fastcall FUN_00469d20(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_004699a0(0,param_3,param_1,param_2);
  FUN_004d3ea0();
  return;
}


//==== 00469d50 FUN_00469d50

void __fastcall FUN_00469d50(undefined4 param_1,undefined4 param_2)

{
  FUN_004699a0(0,0,param_1,param_2);
  FUN_004d3ea0();
  return;
}


//==== 00469d80 FUN_00469d80

void __fastcall FUN_00469d80(undefined4 param_1,undefined4 param_2)

{
  FUN_004699a0(0,0,param_1,param_2);
  FUN_004d3ea0();
  return;
}


//==== 00469db0 FUN_00469db0

int * __fastcall FUN_00469db0(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *local_c;
  
  local_c = in_EAX;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0040cf30();
      iVar2 = FUN_004d3d90();
      local_c[1] = iVar2;
      if ((local_c != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 00469ed0 FUN_00469ed0

void FUN_00469ed0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    iVar2 = FUN_00474270();
    if (-1 < iVar2 + -1) {
      iVar4 = -1;
      do {
        iVar4 = iVar4 + 1;
        FUN_004d3e90();
        iVar3 = FUN_0040ce20();
        if (*(int *)(iVar3 + 0x10) != 0) {
          FUN_00451410();
          FUN_00430850();
        }
      } while (iVar4 < iVar2 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00469f80 FUN_00469f80

void FUN_00469f80(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_00474270();
  if (-1 < iVar2 + -1) {
    iVar4 = -1;
    do {
      iVar4 = iVar4 + 1;
      FUN_004d3e90();
      iVar3 = FUN_0040ce20();
      if (*(int *)(iVar3 + 0x14) == 0) {
        FUN_0046a130();
      }
      else {
        FUN_0040ce20();
        cVar1 = FUN_00536d80();
        if (cVar1 != '\0') {
          cVar1 = FUN_0046a040();
          if (cVar1 == '\0') {
            **(undefined1 **)(iVar3 + 0x14) = 0x4e;
          }
          else {
            **(undefined1 **)(iVar3 + 0x14) = 0x45;
          }
          FUN_0046a130();
          FUN_0040ce20();
          FUN_00536fc0();
        }
      }
    } while (iVar4 < iVar2 + -1);
  }
  return;
}


//==== 0046a040 FUN_0046a040

undefined1 FUN_0046a040(void)

{
  char cVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  undefined1 unaff_BL;
  float10 fVar4;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    cVar1 = *(char *)(*in_EAX + 0xc);
    if (cVar1 == '\0') {
      FUN_00451040();
      FUN_00450a60();
      fVar4 = (float10)FUN_00451b70();
      unaff_BL = (float10)0 < fVar4;
    }
    else if (cVar1 == '\x01') {
      FUN_00450a60();
      iVar3 = FUN_004832d0();
      unaff_BL = iVar3 != -1;
    }
    else if (cVar1 == '\x02') {
      FUN_00450a60();
      unaff_BL = 0;
    }
    else {
      unaff_BL = 1;
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return unaff_BL;
}


//==== 0046a130 FUN_0046a130

void FUN_0046a130(void)

{
  char cVar1;
  int *in_EAX;
  int iVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    cVar1 = *(char *)(*in_EAX + 0xc);
    if (cVar1 == '\0') {
      FUN_00451040();
      FUN_00450a60();
      fVar4 = (float10)FUN_00451b70();
      **(double **)(*in_EAX + 8) = (double)fVar4;
    }
    else if (cVar1 == '\x01') {
      FUN_00450a60();
      uVar3 = FUN_004832d0();
      **(undefined4 **)(*in_EAX + 8) = uVar3;
    }
    else if (cVar1 == '\x02') {
      FUN_00450a60();
      FUN_00409050();
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046a220 FUN_0046a220

void __fastcall FUN_0046a220(undefined4 param_1,char param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  FUN_0040db40();
  iVar3 = FUN_0040f650();
  if (iVar3 == 0) {
    iVar4 = FUN_00474270();
    if (-1 < iVar4 + -1) {
      iVar6 = -1;
      do {
        iVar6 = iVar6 + 1;
        FUN_004d3e90();
        iVar5 = FUN_0040ce20();
        cVar2 = FUN_0040ce00();
        if (((cVar2 != '\0') && (*(int *)(iVar5 + 0x14) != 0)) &&
           (bVar1 = **(byte **)(iVar5 + 0x14), 0x42 < bVar1)) {
          if (bVar1 == 0x43) {
            FUN_0040ce20();
            FUN_0049ef60();
          }
          else if (bVar1 == 0x45) {
            FUN_0040ce20();
            FUN_0049ef60();
          }
          else if (bVar1 == 0x4e) {
            FUN_0040ce20();
            FUN_0049ef60();
          }
        }
        if ((param_2 != '\0') ||
           (cVar2 = (**(code **)(**(int **)(iVar5 + 4) + 0x424))(), cVar2 == '\0')) {
          cVar2 = *(char *)(iVar5 + 0xc);
          if (cVar2 == '\0') {
            uVar8 = (*(undefined4 **)(iVar5 + 8))[1];
            uVar7 = **(undefined4 **)(iVar5 + 8);
            FUN_00451040(uVar7,uVar8);
            FUN_00451dc0(uVar7,uVar8);
            FUN_00450b00();
          }
          else if (cVar2 == '\x01') {
            FUN_00482d40();
            FUN_00450b00();
          }
          else if (cVar2 == '\x02') {
            FUN_00450b00();
          }
        }
      } while (iVar6 < iVar4 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar3 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046a227 FUN_0046a227

void __fastcall FUN_0046a227(undefined4 param_1,undefined1 param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 in_EAX;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_EBP;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  *(undefined4 *)(unaff_EBP + -0x30) = in_EAX;
  *(undefined1 *)(unaff_EBP + -0x34) = param_2;
  *(undefined4 *)(unaff_EBP + -0x2c) = 0;
  FUN_0040db40();
  iVar3 = FUN_0040f650();
  if (iVar3 == 0) {
    iVar4 = FUN_00474270();
    if (-1 < iVar4 + -1) {
      iVar6 = -1;
      do {
        iVar6 = iVar6 + 1;
        FUN_004d3e90();
        iVar5 = FUN_0040ce20();
        cVar2 = FUN_0040ce00();
        if (((cVar2 != '\0') && (*(int *)(iVar5 + 0x14) != 0)) &&
           (bVar1 = **(byte **)(iVar5 + 0x14), 0x42 < bVar1)) {
          if (bVar1 == 0x43) {
            FUN_0040ce20();
            FUN_0049ef60();
          }
          else if (bVar1 == 0x45) {
            FUN_0040ce20();
            FUN_0049ef60();
          }
          else if (bVar1 == 0x4e) {
            FUN_0040ce20();
            FUN_0049ef60();
          }
        }
        if ((*(char *)(unaff_EBP + -0x34) != '\0') ||
           (cVar2 = (**(code **)(**(int **)(iVar5 + 4) + 0x424))(), cVar2 == '\0')) {
          cVar2 = *(char *)(iVar5 + 0xc);
          if (cVar2 == '\0') {
            uVar8 = (*(undefined4 **)(iVar5 + 8))[1];
            uVar7 = **(undefined4 **)(iVar5 + 8);
            FUN_00451040(uVar7,uVar8);
            FUN_00451dc0(uVar7,uVar8);
            FUN_00450b00();
          }
          else if (cVar2 == '\x01') {
            FUN_00482d40();
            FUN_00450b00();
          }
          else if (cVar2 == '\x02') {
            FUN_00450b00();
          }
        }
      } while (iVar6 < iVar4 + -1);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar3 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046a3d0 TFilter_PeakHighpass_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TFilter_PeakHighpass_v8(void)

{
  double dVar1;
  double dVar2;
  int in_EAX;
  float10 fVar3;
  
  if ((0.0 < *(double *)(in_EAX + 0xd0)) && (0.0 < *(double *)(in_EAX + 0xd8))) {
    fVar3 = (float10)FUN_004bd940((float10)*(double *)(in_EAX + 0xd8) / (float10)_DAT_005ea290/*dbl 20.0*/,
                                  DAT_005ea280,DAT_005ea284,DAT_005ea288);
    dVar1 = (double)fVar3;
    fVar3 = (float10)dVar1 * (float10)dVar1;
    dVar1 = (double)(SQRT(SQRT(fVar3 * fVar3 - (float10)dVar1 * (float10)dVar1) +
                          (float10)dVar1 * (float10)dVar1) / _DAT_005ea2a0/*ext 1.4142135623731*/);
    dVar2 = (double)(_DAT_005ea2c0/*ext 2.0*/ * (float10)3.141592653589793 *
                     (float10)*(double *)(in_EAX + 0xd0) *
                    SQRT((float10)1 -
                         (float10)1 / ((float10)dVar1 * (float10)_DAT_005ea2b0/*dbl 2.0*/ * (float10)dVar1)));
    *(undefined8 *)(in_EAX + 0x28) = 0x3ff0000000000000;
    *(undefined8 *)(in_EAX + 0x20) = 0;
    *(undefined8 *)(in_EAX + 0x18) = 0;
    *(undefined4 *)(in_EAX + 200) = 2;
    *(double *)(in_EAX + 0x70) = dVar2 * dVar2;
    *(double *)(in_EAX + 0x78) = dVar2 / dVar1;
    *(undefined8 *)(in_EAX + 0x80) = 0x3ff0000000000000;
    *(undefined4 *)(in_EAX + 0xcc) = 2;
  }
  return;
}


//==== 0046a4d0 TFilter_PeakHighpass_v6

void __fastcall TFilter_PeakHighpass_v6(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_44;
  float10 fStack_34;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_18 = (uint)(*(char *)(in_EAX + 4) != '\0');
  uStack_20 = *(undefined4 *)(in_EAX + 8);
  uStack_24 = 0;
  uStack_1c = 0;
  fStack_34 = (float10)*(double *)(in_EAX + 0xd0);
  pfStack_10 = &fStack_34;
  uStack_14 = 3;
  fStack_44 = (float10)*(double *)(in_EAX + 0xd8);
  pfStack_8 = &fStack_44;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 0046a550 TFilter_PeakHighpass_v7

void TFilter_PeakHighpass_v7(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0040cf30();
    iVar3 = FUN_0047a400(0,piVar2);
    if (3 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      FUN_00483150();
      FUN_0046df50();
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      if (iVar3 == 0) {
        FUN_0046df40();
      }
      else {
        FUN_0046df40();
      }
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd0) = (double)fVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd8) = (double)fVar4;
    }
    FUN_0040d020();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046a680 TFilter_PeakHighpass_v5

void __fastcall TFilter_PeakHighpass_v5(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_34;
  float10 fStack_24;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  fStack_24 = (float10)*(double *)(in_EAX + 0xd8);
  pfStack_10 = &fStack_24;
  uStack_14 = 3;
  fStack_34 = (float10)*(double *)(in_EAX + 0xd0);
  pfStack_8 = &fStack_34;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 0046a6d0 TFilter_PeakHighpass_v9

int * __fastcall TFilter_PeakHighpass_v9(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      TFilterBase_v9();
      FUN_0046df60();
      local_10[0x34] = DAT_005ea290;
      local_10[0x35] = DAT_005ea294;
      local_10[0x36] = DAT_005ea350;
      local_10[0x37] = DAT_005ea354;
      FUN_0046e200(&DAT_005ea37c,"Peak mag");
      FUN_004745a0();
      FUN_0046e200(&DAT_005ea3a4,"Peak freq");
      FUN_004745a0();
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 0046a840 TFilter_ParametricEQ_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TFilter_ParametricEQ_v8(void)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int in_EAX;
  float10 fVar4;
  
  if ((0.0 < *(double *)(in_EAX + 0xd0)) && (0.0 < *(double *)(in_EAX + 0xd8))) {
    dVar1 = (double)(_DAT_005ea480/*ext 2.0*/ * (float10)3.141592653589793 *
                    (float10)*(double *)(in_EAX + 0xd0));
    fVar4 = (float10)FUN_004bd940(ABS((float10)*(double *)(in_EAX + 0xe0)) / (float10)_DAT_005ea4a0/*dbl 20.0*/,
                                  DAT_005ea490,DAT_005ea494,DAT_005ea498);
    dVar2 = dVar1 * dVar1 * *(double *)(in_EAX + 0xd8);
    dVar3 = dVar1 * dVar1 * *(double *)(in_EAX + 0xd8);
    if (0.0 <= *(double *)(in_EAX + 0xe0)) {
      *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(in_EAX + 0xd8);
      *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(in_EAX + 0xdc);
      *(double *)(in_EAX + 0x20) = (double)fVar4 * dVar1;
      *(double *)(in_EAX + 0x18) = dVar3;
      *(undefined4 *)(in_EAX + 200) = 2;
      *(undefined4 *)(in_EAX + 0x80) = *(undefined4 *)(in_EAX + 0xd8);
      *(undefined4 *)(in_EAX + 0x84) = *(undefined4 *)(in_EAX + 0xdc);
      *(double *)(in_EAX + 0x78) = dVar1;
      *(double *)(in_EAX + 0x70) = dVar2;
      *(undefined4 *)(in_EAX + 0xcc) = 2;
    }
    else {
      *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(in_EAX + 0xd8);
      *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(in_EAX + 0xdc);
      *(double *)(in_EAX + 0x20) = dVar1;
      *(double *)(in_EAX + 0x18) = dVar2;
      *(undefined4 *)(in_EAX + 200) = 2;
      *(undefined4 *)(in_EAX + 0x80) = *(undefined4 *)(in_EAX + 0xd8);
      *(undefined4 *)(in_EAX + 0x84) = *(undefined4 *)(in_EAX + 0xdc);
      *(double *)(in_EAX + 0x78) = (double)fVar4 * dVar1;
      *(double *)(in_EAX + 0x70) = dVar3;
      *(undefined4 *)(in_EAX + 0xcc) = 2;
    }
  }
  return;
}


//==== 0046a9f0 TFilter_ParametricEQ_v6

void __fastcall TFilter_ParametricEQ_v6(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_5c;
  float10 fStack_4c;
  float10 fStack_3c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_20 = (uint)(*(char *)(in_EAX + 4) != '\0');
  uStack_28 = *(undefined4 *)(in_EAX + 8);
  uStack_2c = 0;
  uStack_24 = 0;
  fStack_3c = (float10)*(double *)(in_EAX + 0xd0);
  pfStack_18 = &fStack_3c;
  uStack_1c = 3;
  fStack_4c = (float10)*(double *)(in_EAX + 0xd8);
  pfStack_10 = &fStack_4c;
  uStack_14 = 3;
  fStack_5c = (float10)*(double *)(in_EAX + 0xe0);
  pfStack_8 = &fStack_5c;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 0046aa80 TFilter_ParametricEQ_v7

void TFilter_ParametricEQ_v7(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0040cf30();
    iVar3 = FUN_0047a400(0,piVar2);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      FUN_00483150();
      FUN_0046df50();
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      if (iVar3 == 0) {
        FUN_0046df40();
      }
      else {
        FUN_0046df40();
      }
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd0) = (double)fVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd8) = (double)fVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xe0) = (double)fVar4;
    }
    FUN_0040d020();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046abd0 TFilter_ParametricEQ_v5

void __fastcall TFilter_ParametricEQ_v5(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_4c;
  float10 fStack_3c;
  float10 fStack_2c;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  fStack_2c = (float10)*(double *)(in_EAX + 0xd0);
  pfStack_18 = &fStack_2c;
  uStack_1c = 3;
  fStack_3c = (float10)*(double *)(in_EAX + 0xd8);
  pfStack_10 = &fStack_3c;
  uStack_14 = 3;
  fStack_4c = (float10)*(double *)(in_EAX + 0xe0);
  pfStack_8 = &fStack_4c;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 0046ac30 TFilter_ParametricEQ_v9

int * __fastcall TFilter_ParametricEQ_v9(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      TFilterBase_v9();
      FUN_0046df60();
      local_10[0x36] = DAT_005ea538;
      local_10[0x37] = DAT_005ea53c;
      local_10[0x34] = DAT_005ea540;
      local_10[0x35] = DAT_005ea544;
      local_10[0x38] = DAT_005ea548;
      local_10[0x39] = DAT_005ea54c;
      FUN_0046e200(&DAT_005ea574,"Center freq");
      FUN_004745a0();
      FUN_0046e200(0,&DAT_005ea584);
      FUN_004745a0();
      FUN_0046e200(&DAT_005ea5a8,&DAT_005ea594);
      FUN_004745a0();
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 0046adf0 FUN_0046adf0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0046adf0(undefined4 param_1,int param_2)

{
  undefined4 *in_EAX;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar1 = (**(code **)(*(int *)*in_EAX + 0xa4))();
  uVar2 = (**(code **)(*(int *)*in_EAX + 0xa4))();
  uVar3 = (**(code **)(*(int *)*in_EAX + 0xa4))();
  (**(code **)(*(int *)*in_EAX + 0xa4))();
  uVar4 = (**(code **)(*(int *)*in_EAX + 0xa4))();
  if (_DAT_005ea6b0/*ext 0.2 | flt -107374184.0*/ <= (float10)*(double *)(param_2 + 0x4b8)) {
    if (((float10)*(double *)(param_2 + 0x4b8) < _DAT_005ea6b0/*ext 0.2 | flt -107374184.0*/) ||
       (_DAT_005ea6c0/*ext 0.35 | flt 4.17232506322307e-08*/ < (float10)*(double *)(param_2 + 0x4b8))) {
      if (((float10)*(double *)(param_2 + 0x4b8) <= _DAT_005ea6c0/*ext 0.35 | flt 4.17232506322307e-08*/) ||
         (_DAT_005ea6d0/*ext 0.4 | flt -107374184.0*/ < (float10)*(double *)(param_2 + 0x4b8))) {
        if (_DAT_005ea6d0/*ext 0.4 | flt -107374184.0*/ < (float10)*(double *)(param_2 + 0x4b8)) {
          uVar1 = uVar3;
        }
      }
      else {
      }
    }
    else {
      uVar1 = uVar2;
    }
  }
  else {
    uVar1 = uVar4;
  }
  return uVar1;
}


//==== 0046af10 FUN_0046af10

undefined1 FUN_0046af10(void)

{
  int iVar1;
  int iVar2;
  undefined1 unaff_BL;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    unaff_BL = 0;
    iVar2 = FUN_00409b10();
    if (iVar2 == 0) {
      unaff_BL = 0;
    }
    else {
      iVar2 = FUN_00409b10();
      if (iVar2 == 0) {
        unaff_BL = 1;
      }
      else {
        iVar2 = FUN_00409b10();
        if (iVar2 == 0) {
          unaff_BL = 4;
        }
        else {
          iVar2 = FUN_00409b10();
          if (iVar2 == 0) {
            unaff_BL = 2;
          }
          else {
            iVar2 = FUN_00409b10();
            if (iVar2 == 0) {
              unaff_BL = 3;
            }
          }
        }
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return unaff_BL;
}


//==== 0046afd0 FUN_0046afd0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0046afd0(int param_1,int param_2)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  char in_AL;
  float10 fVar4;
  double local_2c;
  double local_24;
  
  pdVar1 = (double *)(param_2 + 0x4b8);
  local_24 = 1.0;
  local_2c = 1.0;
  if (in_AL == '\0') {
    fVar4 = (float10)log2((float10)*pdVar1);
    dVar2 = (double)((float10)0.6931471805599453 * fVar4);
    fVar4 = _DAT_005ea770/*ext 2.71762208074077*/ +
            (_DAT_005ea760/*ext 22.6614198722874*/ +
            (_DAT_005ea750/*ext 40.3353071204041*/ +
            (_DAT_005ea740/*ext 21.601394321189*/ +
            (_DAT_005ea730/*ext -5.25594713440707*/ +
            (_DAT_005ea720/*ext -10.3883108078964 | flt -1205979.25*/ + (_DAT_005ea710/*ext -4.04503784260633*/ + _DAT_005ea700/*ext -0.527653766418192*/ * (float10)dVar2) * (float10)dVar2) *
            (float10)dVar2) * (float10)dVar2) * (float10)dVar2) * (float10)dVar2) * (float10)dVar2;
    fVar4 = (float10)FUN_004048c0(SUB104(fVar4,0),(int6)((unkuint10)fVar4 >> 0x20));
    local_24 = (double)fVar4;
    fVar4 = _DAT_005ea7c0/*ext -0.999127306592246*/ +
            (_DAT_005ea7b0/*ext -1.35513648631858 | flt 1.29996005279742e-11*/ +
            (_DAT_005ea7a0/*ext -0.437959753294342 | flt -0.000561232154723257*/ + (_DAT_005ea790/*ext -0.195366397032358*/ + _DAT_005ea780/*ext -0.029801244681591 | flt 5.50427081691396e-08*/ * (float10)dVar2) * (float10)dVar2) *
            (float10)dVar2) * (float10)dVar2;
    fVar4 = (float10)FUN_004048c0(SUB104(fVar4,0),(int6)((unkuint10)fVar4 >> 0x20));
    local_2c = (double)fVar4;
  }
  else if (in_AL == '\x01') {
    dVar2 = (*pdVar1 + *(double *)(param_1 + 0xc0)) / (*pdVar1 * *(double *)(param_1 + 0xc0));
    dVar3 = dVar2 * _DAT_005ea6e0/*dbl 0.25*/;
    local_24 = ((dVar3 * _DAT_005ea6f0/*dbl 4.0*/ * dVar3 + _DAT_005ea6e8/*dbl 2.0*/) - _DAT_005ea6e8/*dbl 2.0*/) -
               (dVar2 * *(double *)(param_1 + 0xc0) - 1.0) *
               (1.0 / (*(double *)(param_1 + 0xc0) * *(double *)(param_1 + 0xc0)));
    local_2c = 1.0;
  }
  else if (in_AL == '\x02') {
    fVar4 = (float10)log2((float10)*pdVar1);
    dVar2 = (double)((float10)0.6931471805599453 * fVar4);
    fVar4 = _DAT_005ea810/*ext -1.78440877236215*/ +
            (_DAT_005ea800/*ext -0.509649345433783*/ +
            (_DAT_005ea7f0/*ext 1.20199590018408*/ + (_DAT_005ea7e0/*ext 0.284719820427248*/ + _DAT_005ea7d0/*ext 0.006359580444886*/ * (float10)dVar2) * (float10)dVar2) *
            (float10)dVar2) * (float10)dVar2;
    fVar4 = (float10)FUN_004048c0(SUB104(fVar4,0),(int6)((unkuint10)fVar4 >> 0x20));
    local_24 = (double)fVar4;
    fVar4 = _DAT_005ea860/*ext -0.76456030458537*/ +
            (_DAT_005ea850/*ext -0.084975509883162 | flt 6948.53271484375*/ +
            (_DAT_005ea840/*ext 0.620617168304417 | flt 1.48126972021601e-07*/ + (_DAT_005ea830/*ext 0.172186160819739 | flt 1.87827271097563e-11*/ + _DAT_005ea820/*ext 0.015424255373668 | flt 316009.1875*/ * (float10)dVar2) * (float10)dVar2) *
            (float10)dVar2) * (float10)dVar2;
    fVar4 = (float10)FUN_004048c0(SUB104(fVar4,0),(int6)((unkuint10)fVar4 >> 0x20));
    local_2c = (double)fVar4;
  }
  else if (in_AL == '\x03') {
    fVar4 = (float10)log2((float10)*pdVar1);
    dVar2 = (double)((float10)0.6931471805599453 * fVar4);
    fVar4 = _DAT_005ea8b0/*ext -1.20769033631997*/ +
            (_DAT_005ea8a0/*ext -0.41030467280452 | flt 9.24021623105453e-11*/ +
            (_DAT_005ea890/*ext -0.410672175645899*/ + (_DAT_005ea880/*ext -0.901670322424065*/ + _DAT_005ea870/*ext -0.229471801052817*/ * (float10)dVar2) * (float10)dVar2) *
            (float10)dVar2) * (float10)dVar2;
    fVar4 = (float10)FUN_004048c0(SUB104(fVar4,0),(int6)((unkuint10)fVar4 >> 0x20));
    local_24 = (double)fVar4;
    fVar4 = _DAT_005ea900/*ext -1.43467351443464*/ +
            (_DAT_005ea8f0/*ext -2.07475979269649 | flt 1.77989762685515e-12*/ +
            (_DAT_005ea8e0/*ext -2.11688824158939 | flt -0.000933188770432025*/ + (_DAT_005ea8d0/*ext -1.23198124090791*/ + _DAT_005ea8c0/*ext -0.229066066258841 | flt -141109624832.0*/ * (float10)dVar2) * (float10)dVar2) *
            (float10)dVar2) * (float10)dVar2;
    fVar4 = (float10)FUN_004048c0(SUB104(fVar4,0),(int6)((unkuint10)fVar4 >> 0x20));
    local_2c = (double)fVar4;
  }
  else if (in_AL == '\x04') {
    fVar4 = (float10)log2((float10)*pdVar1);
    dVar2 = (double)((float10)0.6931471805599453 * fVar4);
    fVar4 = _DAT_005ea970/*ext -4.22266717487126 | flt 0.436464071273804*/ +
            (_DAT_005ea960/*ext -16.5152145045706 | flt 0.0147629855200648*/ +
            (_DAT_005ea950/*ext -41.8481281495907*/ +
            (_DAT_005ea940/*ext -53.4264736741382 | flt -41205972.0*/ +
            (_DAT_005ea930/*ext -25.7692467483632*/ + (_DAT_005ea920/*ext -0.285129728592432*/ + _DAT_005ea910/*ext 2.04209282958279*/ * (float10)dVar2) * (float10)dVar2) *
            (float10)dVar2) * (float10)dVar2) * (float10)dVar2) * (float10)dVar2;
    fVar4 = (float10)FUN_004048c0(SUB104(fVar4,0),(int6)((unkuint10)fVar4 >> 0x20));
    local_24 = (double)fVar4;
    fVar4 = _DAT_005ea9e0/*ext -1.86601982160413 | flt -0.03862214833498*/ +
            (_DAT_005ea9d0/*ext -10.5708118279178 | flt 50070708224.0*/ +
            (_DAT_005ea9c0/*ext -33.4117825523729 | flt 558621632.0*/ +
            (_DAT_005ea9b0/*ext -54.7614248928311*/ +
            (_DAT_005ea9a0/*ext -45.1168134947468*/ + (_DAT_005ea990/*ext -17.7900202263634*/ + _DAT_005ea980/*ext -2.66146568492851*/ * (float10)dVar2) * (float10)dVar2) *
            (float10)dVar2) * (float10)dVar2) * (float10)dVar2) * (float10)dVar2;
    fVar4 = (float10)FUN_004048c0(SUB104(fVar4,0),(int6)((unkuint10)fVar4 >> 0x20));
    local_2c = (double)fVar4;
  }
  FUN_00468600(SUB86(*(double *)(param_2 + 0x4b0) / local_24,0));
  FUN_00468180(SUB86(local_2c * *(double *)(param_2 + 0x4d0),0));
  return;
}


//==== 0046b370 FUN_0046b370

void FUN_0046b370(void)

{
  int in_EAX;
  float10 fVar1;
  
  if (*(char *)(in_EAX + 0xaf) == '\0') {
    *(undefined4 *)(in_EAX + 0x60) = *(undefined4 *)(in_EAX + 0x68);
    *(undefined4 *)(in_EAX + 100) = *(undefined4 *)(in_EAX + 0x6c);
    fVar1 = (float10)FUN_0046b680();
    *(double *)(in_EAX + 0x50) = (double)fVar1;
    fVar1 = (float10)FUN_0046bd30(*(undefined4 *)(in_EAX + 0x50),*(undefined4 *)(in_EAX + 0x54));
    *(double *)(in_EAX + 0x58) = (double)fVar1;
    *(undefined1 *)(in_EAX + 0xaf) = 1;
  }
  else {
    *(undefined1 *)(in_EAX + 0xaf) = 0;
  }
  return;
}


//==== 0046b3c0 FUN_0046b3c0

void __fastcall FUN_0046b3c0(double *param_1,double *param_2,int param_3)

{
  int iVar1;
  int in_EAX;
  float10 fVar2;
  int local_1c;
  
  FUN_00409050();
  if (param_3 < *(int *)(in_EAX + 0x84)) {
    param_3 = *(int *)(in_EAX + 0x84);
  }
  fVar2 = (float10)FUN_0046b680();
  *param_2 = (double)fVar2;
  fVar2 = (float10)FUN_0046bd30(*(undefined4 *)param_2,*(undefined4 *)((int)param_2 + 4));
  *param_1 = (double)fVar2;
  local_1c = (int)(longlong)
                  ROUND((double)(*(int *)(in_EAX + 0x90) - *(int *)(in_EAX + 0x88)) *
                        ((*(double *)(in_EAX + 0x28) - *param_1) /
                        (*(double *)(in_EAX + 0x28) - *(double *)(in_EAX + 0x30))));
  if (*(char *)(in_EAX + 0xaf) != '\0') {
    *param_2 = *param_2 - *(double *)(in_EAX + 0x50);
    *param_1 = *param_1 - *(double *)(in_EAX + 0x58);
  }
  if (*(char *)(in_EAX + 0x48) != '\0') {
    iVar1 = *(int *)(in_EAX + 8);
    (**(code **)(**(int **)(iVar1 + 0x90) + 0xa0))();
    (**(code **)(**(int **)(iVar1 + 0x90) + 0xa4))();
    if ((*(int *)(in_EAX + 0x88) < *(int *)(in_EAX + 0x6c)) &&
       (*(int *)(in_EAX + 0x6c) < *(int *)(in_EAX + 0x90))) {
      FUN_004d79d0();
      FUN_004d7a30();
    }
    if ((*(int *)(in_EAX + 0x84) < *(int *)(in_EAX + 0x68)) &&
       (*(int *)(in_EAX + 0x68) < *(int *)(in_EAX + 0x8c))) {
      FUN_004d79d0();
      FUN_004d7a30();
    }
    (**(code **)(**(int **)(iVar1 + 0x90) + 0xa0))();
    *(undefined1 *)(in_EAX + 0x48) = 0;
  }
  if (*(char *)(in_EAX + 0x48) == '\0') {
    iVar1 = *(int *)(in_EAX + 8);
    (**(code **)(**(int **)(iVar1 + 0x90) + 0xa0))();
    (**(code **)(**(int **)(iVar1 + 0x90) + 0xa4))();
    if ((*(int *)(in_EAX + 0x88) < local_1c) && (local_1c < *(int *)(in_EAX + 0x90))) {
      FUN_004d79d0();
      FUN_004d7a30();
    }
    if ((*(int *)(in_EAX + 0x84) < param_3) && (param_3 < *(int *)(in_EAX + 0x8c))) {
      FUN_004d79d0();
      FUN_004d7a30();
    }
    (**(code **)(**(int **)(iVar1 + 0x90) + 0xa0))();
    *(int *)(in_EAX + 0x68) = param_3;
    *(int *)(in_EAX + 0x6c) = local_1c;
    *(undefined1 *)(in_EAX + 0x48) = 1;
  }
  return;
}


//==== 0046b680 FUN_0046b680

float10 __fastcall FUN_0046b680(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined2 uVar8;
  
  iVar1 = *(int *)(in_EAX + 0x8c);
  iVar2 = *(int *)(in_EAX + 0x84);
  fVar3 = (float10)*(double *)(in_EAX + 0x40);
  fVar3 = (float10)FUN_004bd920(SUB104(fVar3,0),(int)((unkuint10)fVar3 >> 0x20),
                                (short)((unkuint10)fVar3 >> 0x40));
  fVar4 = (float10)*(double *)(in_EAX + 0x38);
  fVar4 = (float10)FUN_004bd920(SUB104(fVar4,0),(int)((unkuint10)fVar4 >> 0x20),
                                (short)((unkuint10)fVar4 >> 0x40));
  uVar6 = DAT_005eac20;
  uVar7 = DAT_005eac24;
  uVar8 = DAT_005eac28;
  fVar5 = (float10)FUN_004bd920(SUB108((float10)*(double *)(in_EAX + 0x38),0),
                                (short)((unkuint10)(float10)*(double *)(in_EAX + 0x38) >> 0x40));
  fVar5 = (float10)(param_2 - *(int *)(in_EAX + 0x84)) *
          (float10)(double)((fVar3 - fVar4) / (float10)((iVar1 - iVar2) + -1)) + fVar5;
  fVar3 = (float10)FUN_004bd940(SUB108(fVar5,0),(short)((unkuint10)fVar5 >> 0x40),uVar6,uVar7,uVar8)
  ;
  return (float10)(double)fVar3;
}


//==== 0046b720 FUN_0046b720

int * __fastcall FUN_0046b720(int param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  uint uVar3;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      iVar2 = (*(code *)PTR_TCustomBitmap_v25_005f6674)();
      local_10[1] = iVar2;
      iVar2 = FUN_00499b40();
      local_10[2] = iVar2;
      FUN_004a0610();
      uVar3 = FUN_0049fce0();
      local_10[9] = (uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f);
      local_10[0x25] = 1;
      local_10[0x20] = 0xffffff;
      *(undefined1 *)(local_10 + 0x28) = 0xc;
      FUN_0046d2c0();
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      local_10[0xe] = *(int *)(iVar2 + 0x10);
      local_10[0xf] = *(int *)(iVar2 + 0x14);
      iVar2 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      local_10[0x10] = *(int *)(iVar2 + 0x18);
      local_10[0x11] = *(int *)(iVar2 + 0x1c);
      local_10[3] = param_1;
      FUN_0040cf30();
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 0046b900 FUN_0046b900

void FUN_0046b900(void)

{
  int in_EAX;
  int iVar1;
  undefined1 local_44 [60];
  int local_8;
  
  local_8 = in_EAX;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    switch(*(undefined4 *)(local_8 + 0x10)) {
    case 1:
    case 4:
    case 0x11:
    case 0x12:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 2:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 3:
    case 0x13:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 5:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 6:
    case 8:
    case 0x14:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 7:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 9:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 10:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 0xb:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 0xc:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 0xd:
    case 0xe:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 0xf:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 0x10:
      (**(code **)(local_8 + 0x7c))(local_44);
      break;
    case 0x15:
      (**(code **)(local_8 + 0x7c))(local_44);
    }
  }
  FUN_0040ddc0();
  if (iVar1 != 0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0040ddc0();
      FUN_0040dfe0();
    }
    else {
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return;
}


//==== 0046bb40 FUN_0046bb40

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046bb40(void)

{
  double dVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int in_EAX;
  int iVar9;
  float10 fVar10;
  int local_2c;
  double local_1c;
  
  FUN_0046b900();
  local_1c = 0.0;
  FUN_0049c580();
  (**(code **)(**(int **)(*(int *)(in_EAX + 8) + 0x90) + 0xa4))();
  dVar1 = *(double *)(in_EAX + 0x30);
  dVar2 = *(double *)(in_EAX + 0x28);
  iVar4 = *(int *)(in_EAX + 0x90);
  iVar5 = *(int *)(in_EAX + 0x88);
  bVar8 = true;
  iVar6 = *(int *)(in_EAX + 0x8c);
  if (*(int *)(in_EAX + 0x84) <= iVar6) {
    iVar9 = *(int *)(in_EAX + 0x84) + -1;
    do {
      iVar9 = iVar9 + 1;
      fVar10 = (float10)FUN_0046b680();
      fVar10 = (float10)FUN_0046bd30((double)fVar10);
      dVar3 = (double)fVar10;
      local_2c = (int)(longlong)
                      ROUND((double)(iVar4 - iVar5) *
                            ((*(double *)(in_EAX + 0x28) - dVar3) / (dVar2 - dVar1)));
      local_2c = *(int *)(in_EAX + 0x88) + local_2c;
      if (bVar8) {
        FUN_004d79d0();
        bVar8 = false;
      }
      if (*(int *)(in_EAX + 0x90) < local_2c) {
        FUN_004d79d0();
      }
      else if (local_2c < *(int *)(in_EAX + 0x88)) {
        FUN_004d79d0();
      }
      else {
        iVar7 = *(int *)(in_EAX + 0x10);
        if ((iVar7 < 4) || (((iVar7 != 4 && (iVar7 != 0xe)) && (iVar7 != 0x12)))) {
          FUN_004d7a30();
        }
        else if (_DAT_005eac30/*dbl 90.0*/ <= ABS(local_1c - dVar3)) {
          FUN_004d79d0();
        }
        else {
          FUN_004d7a30();
        }
        local_1c = dVar3;
      }
    } while (iVar9 < iVar6);
  }
  return;
}


//==== 0046bd30 FUN_0046bd30

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_0046bd30(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  unkbyte10 Var8;
  undefined4 local_44 [4];
  double local_34;
  undefined4 local_2c [4];
  undefined4 local_1c [4];
  undefined8 local_c;
  
  iVar1 = *(int *)(in_EAX + 0x78);
  *(undefined4 *)(iVar1 + 0x30) = param_1;
  *(undefined4 *)(iVar1 + 0x34) = param_2;
  local_c = 0.0;
  FUN_0055fd30(0,0,0,0x3ff00000);
  local_34 = 0.0;
  (**(code **)(in_EAX + 0x7c))(local_1c);
  iVar1 = FUN_00474270();
  if (-1 < iVar1 + -1) {
    iVar4 = -1;
    do {
      iVar4 = iVar4 + 1;
      FUN_004d3e90();
      iVar2 = FUN_0040ce20();
      if (*(char *)(iVar2 + 4) != '\0') {
        FUN_004d3e90();
        piVar3 = (int *)FUN_0040ce20();
        (**(code **)(*piVar3 + 100))(param_1,(short)param_2);
        FUN_0055fb00();
        puVar5 = local_44;
        puVar6 = local_2c;
        for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_004d3e90();
        piVar3 = (int *)FUN_0040ce20();
        fVar7 = (float10)(**(code **)(*piVar3 + 0x68))(param_1,param_2);
        local_34 = (double)(fVar7 + (float10)local_34);
      }
    } while (iVar4 < iVar1 + -1);
  }
  iVar1 = *(int *)(in_EAX + 0x10);
  if (0 < iVar1) {
    if (iVar1 < 3) {
LAB_0046be9a:
      FUN_0055fb00();
      puVar5 = local_44;
      puVar6 = local_1c;
      for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    else if (iVar1 == 3) {
      FUN_0055fd30(0,0,local_34._0_4_,(short)((ulonglong)local_34 >> 0x20));
      FUN_0055fb20();
      puVar5 = local_44;
      puVar6 = local_1c;
      for (iVar1 = 4; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
    }
    else if ((0 < iVar1 + -3) &&
            (((iVar1 == 5 || iVar1 + -4 < 1 || (iVar1 == 9)) ||
             ((0 < iVar1 + -9 &&
              (((iVar1 == 0xc || iVar1 + -10 < 2 || (iVar1 == 0xf)) || (iVar1 == 0x15))))))))
    goto LAB_0046be9a;
  }
  fVar7 = (float10)FUN_0055fc40();
  if ((float10)0 != fVar7) {
    switch(*(undefined4 *)(in_EAX + 0x10)) {
    case 1:
    case 2:
    case 0xb:
    case 0xc:
    case 0xd:
      Var8 = FUN_0055fc40();
      fVar7 = (float10)FUN_004bd920((int)Var8,(int)((unkuint10)Var8 >> 0x20),
                                    (short)((unkuint10)Var8 >> 0x40));
      local_c = (double)(_DAT_005eac40/*ext 20.0*/ * fVar7);
      break;
    case 3:
      local_c = (double)CONCAT44(local_1c[1],local_1c[0]);
      break;
    case 4:
    case 0xe:
      fVar7 = (float10)FUN_0055fb40();
      local_c = (double)((fVar7 * (float10)_DAT_005eac50/*dbl 180.0*/) / (float10)3.141592653589793);
      break;
    case 5:
    case 0xf:
      if (*(char *)(in_EAX + 0xad) == '\0') goto LAB_0046c101;
      fVar7 = (float10)FUN_0055fc40();
      local_c = (double)fVar7;
      break;
    case 6:
      if (*(char *)(in_EAX + 0xac) == '\0') goto LAB_0046c101;
      fVar7 = (float10)FUN_0055fc40();
      local_c = (double)fVar7;
      break;
    case 7:
      if (*(char *)(in_EAX + 0xad) == '\0') goto LAB_0046c101;
      local_c = (double)CONCAT44(local_1c[1],local_1c[0]);
      break;
    case 8:
      if (*(char *)(in_EAX + 0xac) == '\0') goto LAB_0046c101;
      fVar7 = (float10)FUN_0055fb40();
      local_c = (double)((fVar7 * (float10)_DAT_005eac50/*dbl 180.0*/) / (float10)3.141592653589793);
      break;
    case 9:
    case 10:
    case 0x15:
      if (*(char *)(in_EAX + 0xae) == '\0') goto LAB_0046c101;
      fVar7 = (float10)FUN_0055fc40();
      local_c = (double)fVar7;
      break;
    case 0x10:
      if (*(char *)(in_EAX + 0xad) == '\0') goto LAB_0046c101;
      Var8 = FUN_0055fc40();
      fVar7 = (float10)FUN_004bd920((int)Var8,(int)((unkuint10)Var8 >> 0x20),
                                    (short)((unkuint10)Var8 >> 0x40));
      local_c = (double)(_DAT_005eac40/*ext 20.0*/ * fVar7);
      break;
    case 0x11:
      Var8 = FUN_0055fc40();
      fVar7 = (float10)FUN_004bd920((int)Var8,(int)((unkuint10)Var8 >> 0x20),
                                    (short)((unkuint10)Var8 >> 0x40));
      local_c = (double)(_DAT_005eac40/*ext 20.0*/ * fVar7);
      break;
    case 0x12:
      fVar7 = (float10)FUN_0055fb40();
      local_c = (double)((fVar7 * (float10)_DAT_005eac50/*dbl 180.0*/) / (float10)3.141592653589793);
      break;
    case 0x13:
      local_c = local_34;
      break;
    case 0x14:
      if (*(char *)(in_EAX + 0xac) == '\0') goto LAB_0046c101;
      fVar7 = (float10)FUN_0055fc40();
      local_c = (double)fVar7 * (double)fVar7;
      FUN_0055fd30(0,0,*(undefined4 *)(*(int *)(in_EAX + 0x78) + 0x38),
                   (short)*(undefined4 *)(*(int *)(in_EAX + 0x78) + 0x3c));
      FUN_0055fb20();
      fVar7 = (float10)FUN_0055fc40();
      local_c = (double)(((float10)*(double *)(*(int *)(in_EAX + 0x78) + 0x40) * (float10)local_c *
                         (float10)*(double *)(*(int *)(*(int *)(in_EAX + 0x78) + 0x14) + 0x68)) /
                        fVar7);
      break;
    default:
      local_c = 0.0;
    }
    local_c = local_c * *(double *)(in_EAX + 0x18);
  }
LAB_0046c101:
  return (float10)local_c;
}


//==== 0046c110 FUN_0046c110

void FUN_0046c110(void)

{
  int in_EAX;
  
  if ((0 < *(int *)(in_EAX + 0x8c)) && (0 < *(int *)(in_EAX + 0x90))) {
    (**(code **)(**(int **)(*(int *)(in_EAX + 8) + 0x90) + 0xa4))();
    FUN_0049c580();
    (**(code **)(**(int **)(*(int *)(in_EAX + 8) + 0x98) + 0xa0))();
    FUN_004a1cb0();
    (**(code **)(**(int **)(*(int *)(in_EAX + 8) + 0x98) + 0xa0))();
  }
  return;
}


//==== 0046c1b0 FUN_0046c1b0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046c1b0(void)

{
  longlong lVar1;
  int iVar2;
  int in_EAX;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 in_FPUControlWord;
  float10 fVar7;
  unkbyte10 Var8;
  undefined2 uVar9;
  int local_ac;
  undefined8 *local_98;
  undefined8 local_94;
  undefined2 uStack_8c;
  undefined2 uStack_8a;
  int iStack_88;
  undefined4 local_80;
  longlong local_7c;
  undefined4 local_74;
  undefined8 *local_70;
  double local_44;
  double local_3c;
  double local_34;
  double local_2c;
  double local_24;
  undefined4 local_18;
  double local_14;
  double local_c;
  
  local_18 = 0;
  local_80 = 0;
  FUN_0040db40();
  iVar3 = FUN_0040f650();
  if (iVar3 == 0) {
    if ((*(byte *)(in_EAX + 0xa0) & 4) != 0) {
      fVar7 = (float10)*(double *)(in_EAX + 0x38);
      Var8 = FUN_004bd920(SUB104(fVar7,0),(int)((unkuint10)fVar7 >> 0x20),
                          (short)((unkuint10)fVar7 >> 0x40));
      iVar4 = FUN_004bdae0((int)Var8,(int)((unkuint10)Var8 >> 0x20),(short)((unkuint10)Var8 >> 0x40)
                          );
      local_70 = (undefined8 *)CONCAT22(local_70._2_2_,in_FPUControlWord);
      local_74 = CONCAT22(local_74._2_2_,in_FPUControlWord) | 0xf00;
      fVar7 = (float10)*(double *)(in_EAX + 0x40);
      fVar7 = (float10)FUN_004bd920(SUB104(fVar7,0),(int)((unkuint10)fVar7 >> 0x20),
                                    (short)((unkuint10)fVar7 >> 0x40));
      local_7c = (longlong)ROUND(fVar7);
      iVar2 = (int)local_7c;
      if (iVar4 <= (int)local_7c) {
        local_98 = (undefined8 *)(iVar4 + -1);
        do {
          local_98 = (undefined8 *)((int)local_98 + 1);
          fVar7 = (float10)(int)local_98 / _DAT_005eac60/*ext 3.0 | dbl -2.0*/;
          local_70 = local_98;
          iVar4 = FUN_004bdae0(SUB104(fVar7,0),(int)((unkuint10)fVar7 >> 0x20),
                               (short)((unkuint10)fVar7 >> 0x40));
          local_70 = (undefined8 *)((int)local_98 + iVar4 * -3);
          fVar7 = (float10)FUN_004bd940(SUB108((float10)(int)local_70,0),
                                        (short)((unkuint10)(float10)(int)local_70 >> 0x40),
                                        DAT_005eac20,DAT_005eac24,DAT_005eac28);
          local_c = (double)fVar7;
          local_ac = -1;
          do {
            local_ac = local_ac + 1;
            local_70 = local_98;
            fVar7 = (float10)FUN_004bd940(SUB108((float10)(int)local_98,0),
                                          (short)((unkuint10)(float10)(int)local_98 >> 0x40),
                                          DAT_005eac20,DAT_005eac24,DAT_005eac28);
            local_14 = (double)((float10)*(int *)(&DAT_00599f00 + local_ac * 4) * fVar7);
            if ((*(double *)(in_EAX + 0x38) <= local_14) && (local_14 <= *(double *)(in_EAX + 0x40))
               ) {
              uVar9 = 0;
              local_7c = (longlong)ROUND(_DAT_005eac70/*ext 6.0 | dbl -2.0*/ + (float10)(int)local_98 / _DAT_005eac60/*ext 3.0 | dbl -2.0*/);
              local_94 = SUB108((float10)*(int *)(&DAT_00599f00 + local_ac * 4) * (float10)local_c,0
                               );
              uStack_8c = (undefined2)
                          ((unkuint10)
                           ((float10)*(int *)(&DAT_00599f00 + local_ac * 4) * (float10)local_c) >>
                          0x40);
              local_70 = &local_94;
              local_74 = 3;
              FUN_004845c0(&local_80);
              FUN_00409150(uVar9);
              iVar4 = FUN_0046c740(local_14._0_4_,(short)((ulonglong)local_14 >> 0x20));
              uVar5 = (**(code **)(**(int **)(in_EAX + 8) + 0x254))();
              iVar4 = iVar4 - (uVar5 >> 1);
              if (iVar4 < (int)((*(uint *)(in_EAX + 0x24) >> 1) + *(int *)(in_EAX + 0x84))) {
                iVar4 = (*(uint *)(in_EAX + 0x24) >> 1) + *(int *)(in_EAX + 0x84);
              }
              iVar6 = (**(code **)(**(int **)(in_EAX + 8) + 0x254))();
              if ((int)(*(int *)(in_EAX + 0x8c) - (*(uint *)(in_EAX + 0x24) >> 1)) < iVar4 + iVar6)
              {
                (**(code **)(**(int **)(in_EAX + 8) + 0x254))();
              }
              (**(code **)(**(int **)(in_EAX + 8) + 0x244))((short)local_18);
            }
          } while (local_ac < 2);
        } while ((int)local_98 < iVar2);
      }
    }
    if ((*(byte *)(in_EAX + 0xa0) & 4) != 0) {
      iVar2 = *(int *)(in_EAX + 0x90);
      iVar4 = *(int *)(in_EAX + 0x24);
      iStack_88 = *(int *)(in_EAX + 0x90) - *(int *)(in_EAX + 0x88);
      local_2c = (*(double *)(in_EAX + 0x28) - *(double *)(in_EAX + 0x30)) / (double)iStack_88;
      local_3c = (double)*(int *)(in_EAX + 0x24) * local_2c;
      fVar7 = (float10)local_3c;
      Var8 = FUN_004bd920(SUB104(fVar7,0),(int)((unkuint10)fVar7 >> 0x20),
                          (short)((unkuint10)fVar7 >> 0x40));
      iStack_88 = FUN_004bdae0((int)Var8,(int)((unkuint10)Var8 >> 0x20),
                               (short)((unkuint10)Var8 >> 0x40));
      local_44 = (double)iStack_88;
      iVar6 = 0;
      do {
        iVar6 = iVar6 + 1;
        fVar7 = (float10)FUN_004bd940(SUB108((float10)local_44,0),
                                      (short)((unkuint10)(float10)local_44 >> 0x40),DAT_005eac20,
                                      DAT_005eac24,DAT_005eac28);
        local_24 = (double)((float10)*(int *)(iVar6 * 4 + 0x599eac) * fVar7);
        if (local_3c <= local_24) break;
      } while (iVar6 < 4);
      lVar1 = (longlong)ROUND(*(double *)(in_EAX + 0x28) / local_24);
      uStack_8c = (undefined2)lVar1;
      uStack_8a = (undefined2)((ulonglong)lVar1 >> 0x10);
      iStack_88 = (int)((ulonglong)lVar1 >> 0x20);
      for (local_34 = (double)lVar1 * local_24; *(double *)(in_EAX + 0x30) < local_34;
          local_34 = local_34 - local_24) {
        lVar1 = (longlong)ROUND((*(double *)(in_EAX + 0x28) - local_34) / local_2c);
        uStack_8c = (undefined2)lVar1;
        uStack_8a = (undefined2)((ulonglong)lVar1 >> 0x10);
        iStack_88 = (int)((ulonglong)lVar1 >> 0x20);
        iVar6 = *(int *)(in_EAX + 0x88) + (int)lVar1;
        if (((*(int *)(in_EAX + 0x88) + *(int *)(in_EAX + 0x24) < iVar6) && (iVar6 < iVar2 - iVar4))
           && ((*(byte *)(in_EAX + 0xa0) & 8) != 0)) {
          fVar7 = (float10)local_34;
          FUN_004873b0(SUB104(fVar7,0),(int)((unkuint10)fVar7 >> 0x20),
                       (short)((unkuint10)fVar7 >> 0x40));
          (**(code **)(**(int **)(in_EAX + 8) + 0x244))((short)local_80);
        }
      }
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar3 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046c740 FUN_0046c740

longlong FUN_0046c740(double param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  
  fVar3 = (float10)FUN_004bd920((float10)*(double *)(in_EAX + 0x40));
  fVar4 = (float10)FUN_004bd920((float10)*(double *)(in_EAX + 0x38));
  iVar1 = *(int *)(in_EAX + 0x8c);
  iVar2 = *(int *)(in_EAX + 0x84);
  fVar5 = (float10)FUN_004bd920((float10)param_1);
  fVar6 = (float10)FUN_004bd920((float10)*(double *)(in_EAX + 0x38));
  return (longlong)
         ROUND((float10)((iVar1 - iVar2) + -1) *
               ((fVar5 - fVar6) / (float10)(double)(fVar3 - fVar4))) +
         (longlong)*(int *)(in_EAX + 0x84);
}


//==== 0046c7e0 FUN_0046c7e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046c7e0(void)

{
  double dVar1;
  int iVar2;
  double dVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  float10 fVar6;
  unkbyte10 Var7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined2 uVar10;
  double local_24;
  double local_14;
  double local_c;
  
  if ((0 < *(int *)(in_EAX + 0x8c)) && (0 < *(int *)(in_EAX + 0x90))) {
    FUN_0049cf80();
    (**(code **)(**(int **)(in_EAX + 8) + 0x210))();
    (**(code **)(**(int **)(*(int *)(in_EAX + 8) + 0x90) + 0xa4))();
    FUN_0049c580();
    FUN_0049ef60();
    *(undefined1 *)(in_EAX + 0x48) = 0;
    iVar5 = *(int *)(in_EAX + 0x90);
    iVar2 = *(int *)(in_EAX + 0x88);
    uVar8 = DAT_005eac20;
    uVar9 = DAT_005eac24;
    uVar10 = DAT_005eac28;
    fVar6 = (float10)FUN_004bd920(SUB108((float10)*(double *)(in_EAX + 0x38),0),
                                  (short)((unkuint10)(float10)*(double *)(in_EAX + 0x38) >> 0x40));
    fVar6 = (float10)FUN_004bd940(SUB108((float10)(longlong)ROUND(fVar6),0),
                                  (short)((unkuint10)(float10)(longlong)ROUND(fVar6) >> 0x40),uVar8,
                                  uVar9,uVar10);
    local_24 = (double)fVar6;
    fVar6 = (float10)*(double *)(in_EAX + 0x38) / (float10)local_24;
    iVar4 = FUN_004bda90(SUB104(fVar6,0),(int)((unkuint10)fVar6 >> 0x20),
                         (short)((unkuint10)fVar6 >> 0x40));
    local_c = (double)iVar4 * local_24;
    while (local_c < *(double *)(in_EAX + 0x40)) {
      FUN_0046c740(local_c._0_4_,(short)((ulonglong)local_c >> 0x20));
      FUN_004d79d0();
      FUN_004d7a30();
      iVar4 = iVar4 + 1;
      if (9 < iVar4) {
        iVar4 = 1;
        local_24 = local_24 * _DAT_005eacb0/*dbl 10.0*/;
      }
      local_c = (double)iVar4 * local_24;
    }
    dVar3 = (double)*(int *)(in_EAX + 0x24) *
            ((*(double *)(in_EAX + 0x28) - *(double *)(in_EAX + 0x30)) / (double)(iVar5 - iVar2));
    fVar6 = (float10)dVar3;
    Var7 = FUN_004bd920(SUB104(fVar6,0),(int)((unkuint10)fVar6 >> 0x20),
                        (short)((unkuint10)fVar6 >> 0x40));
    iVar4 = FUN_004bdae0((int)Var7,(int)((unkuint10)Var7 >> 0x20),(short)((unkuint10)Var7 >> 0x40));
    iVar5 = 0;
    do {
      iVar5 = iVar5 + 1;
      fVar6 = (float10)FUN_004bd940(SUB108((float10)iVar4,0),
                                    (short)((unkuint10)(float10)iVar4 >> 0x40),DAT_005eac20,
                                    DAT_005eac24,DAT_005eac28);
      dVar1 = (double)((float10)*(int *)(iVar5 * 4 + 0x599eac) * fVar6);
      if (dVar3 <= dVar1) break;
    } while (iVar5 < 4);
    for (local_14 = (double)(longlong)ROUND(*(double *)(in_EAX + 0x28) / dVar1) * dVar1;
        *(double *)(in_EAX + 0x30) < local_14; local_14 = local_14 - dVar1) {
      FUN_004d79d0();
      FUN_004d7a30();
    }
    FUN_0046cad0();
    FUN_0046c1b0();
  }
  return;
}


//==== 0046cad0 FUN_0046cad0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046cad0(void)

{
  int iVar1;
  int in_EAX;
  double dVar2;
  
  dVar2 = (*(double *)(in_EAX + 0x28) - *(double *)(in_EAX + 0x30)) /
          (double)(*(int *)(in_EAX + 0x90) - *(int *)(in_EAX + 0x88));
  if (((0.0 < *(double *)(in_EAX + 0x28)) && (*(double *)(in_EAX + 0x30) < 0.0)) &&
     ((iVar1 = *(int *)(in_EAX + 0x10), iVar1 == 1 ||
      (((iVar1 == 4 || (iVar1 == 0x11)) || (iVar1 == 0x12)))))) {
    FUN_0049c580(dVar2);
    (**(code **)(**(int **)(*(int *)(in_EAX + 8) + 0x90) + 0xa8))();
    FUN_004d79d0();
    FUN_004d7a30();
    (**(code **)(**(int **)(*(int *)(in_EAX + 8) + 0x90) + 0xa8))();
  }
  if (((_DAT_005eacb8/*dbl -3.0*/ < *(double *)(in_EAX + 0x28)) && (*(double *)(in_EAX + 0x30) < _DAT_005eacb8/*dbl -3.0*/))
     && ((*(int *)(in_EAX + 0x10) == 1 || (*(int *)(in_EAX + 0x10) == 0x11)))) {
    FUN_0049c580(dVar2);
    (**(code **)(**(int **)(*(int *)(in_EAX + 8) + 0x90) + 0xa8))();
    FUN_004d79d0(dVar2,(longlong)ROUND((*(double *)(in_EAX + 0x28) - _DAT_005eacb8/*dbl -3.0*/) / dVar2));
    FUN_004d7a30();
    (**(code **)(**(int **)(*(int *)(in_EAX + 8) + 0x90) + 0xa8))();
  }
  if (((*(int *)(in_EAX + 0x10) == 5) || (*(int *)(in_EAX + 0x10) == 0xf)) &&
     ((*(double *)(in_EAX + 0x70) < *(double *)(in_EAX + 0x28) &&
      (*(double *)(in_EAX + 0x30) < *(double *)(in_EAX + 0x70))))) {
    FUN_0049c580();
    FUN_004d79d0(dVar2,(longlong)
                       ROUND((*(double *)(in_EAX + 0x28) - *(double *)(in_EAX + 0x70)) / dVar2));
    FUN_004d7a30();
  }
  return;
}


//==== 0046cd50 FUN_0046cd50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046cd50(void)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  float10 fVar3;
  undefined8 uVar4;
  undefined8 local_c;
  
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
    *(undefined4 *)(in_EAX + 0x38) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(in_EAX + 0x3c) = *(undefined4 *)(iVar1 + 0x14);
    iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
    *(undefined4 *)(in_EAX + 0x40) = *(undefined4 *)(iVar1 + 0x18);
    *(undefined4 *)(in_EAX + 0x44) = *(undefined4 *)(iVar1 + 0x1c);
    local_c = 1.0;
    *(undefined1 *)(in_EAX + 0xaf) = 0;
    switch(*(undefined4 *)(in_EAX + 0x10)) {
    case 1:
    case 0xb:
    case 0xc:
    case 0xd:
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(iVar1 + 0x28);
      *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(iVar1 + 0x2c);
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(iVar1 + 0x20);
      *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(iVar1 + 0x24);
      *(undefined8 *)(in_EAX + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050();
      break;
    case 2:
    case 0x10:
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(iVar1 + 0x58);
      *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(iVar1 + 0x5c);
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(iVar1 + 0x50);
      *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(iVar1 + 0x54);
      *(undefined8 *)(in_EAX + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050();
      break;
    case 3:
    case 0x13:
      *(double *)(in_EAX + 0x28) =
           (double)(_DAT_005ead20/*ext 0.001*/ *
                   (float10)*(double *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc) + 0x98));
      *(double *)(in_EAX + 0x30) =
           (double)(_DAT_005ead20/*ext 0.001*/ *
                   (float10)*(double *)(*(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc) + 0x90));
      *(undefined4 *)(in_EAX + 0x18) = DAT_005ead30;
      *(undefined4 *)(in_EAX + 0x1c) = DAT_005ead34;
      local_c = (double)CONCAT44(DAT_005ead34,DAT_005ead30);
      FUN_00409050();
      break;
    case 4:
    case 0xe:
    case 0x12:
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(iVar1 + 0x48);
      *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(iVar1 + 0x4c);
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(iVar1 + 0x40);
      *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(iVar1 + 0x44);
      *(undefined8 *)(in_EAX + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050();
      break;
    case 5:
    case 0xf:
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(iVar1 + 0x68);
      *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(iVar1 + 0x6c);
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(iVar1 + 0x60);
      *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(iVar1 + 100);
      uVar4 = 0x3ff0000000000000;
      FUN_00451040(0x3ff0000000000000);
      fVar3 = (float10)FUN_00451d20(uVar4);
      *(double *)(in_EAX + 0x18) = (double)fVar3;
      local_c = *(double *)(in_EAX + 0x18);
      fVar3 = (float10)FUN_00451fd0();
      *(double *)(in_EAX + 0x18) = (double)(fVar3 * (float10)*(double *)(in_EAX + 0x18));
      FUN_00451410();
      FUN_00409050();
      FUN_004098a0();
      FUN_004093c0();
      break;
    case 6:
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(iVar1 + 0x78);
      *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(iVar1 + 0x7c);
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(iVar1 + 0x70);
      *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(iVar1 + 0x74);
      FUN_00409050();
      *(undefined8 *)(in_EAX + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      break;
    case 7:
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(iVar1 + 0xa8);
      *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(iVar1 + 0xac);
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(iVar1 + 0xa0);
      *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(iVar1 + 0xa4);
      *(undefined8 *)(in_EAX + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050();
      break;
    case 8:
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(iVar1 + 0x88);
      *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(iVar1 + 0x8c);
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(iVar1 + 0x80);
      *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(iVar1 + 0x84);
      *(undefined8 *)(in_EAX + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050();
      break;
    case 9:
    case 10:
    case 0x15:
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(iVar1 + 0xb8);
      *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(iVar1 + 0xbc);
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(iVar1 + 0xb0);
      *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(iVar1 + 0xb4);
      uVar4 = 0x3ff0000000000000;
      FUN_00451040(0x3ff0000000000000);
      fVar3 = (float10)FUN_00451d20(uVar4);
      *(double *)(in_EAX + 0x18) = (double)fVar3;
      local_c = *(double *)(in_EAX + 0x18);
      fVar3 = (float10)FUN_00451fd0();
      *(double *)(in_EAX + 0x18) = (double)(fVar3 * (float10)*(double *)(in_EAX + 0x18));
      FUN_00451410();
      FUN_00409050();
      FUN_004098a0();
      FUN_004093c0();
      break;
    case 0x11:
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(iVar1 + 0x38);
      *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(iVar1 + 0x3c);
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(iVar1 + 0x30);
      *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(iVar1 + 0x34);
      *(undefined8 *)(in_EAX + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050();
      break;
    case 0x14:
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x28) = *(undefined4 *)(iVar1 + 0xa8);
      *(undefined4 *)(in_EAX + 0x2c) = *(undefined4 *)(iVar1 + 0xac);
      iVar1 = *(int *)(*(int *)(DAT_00641ca0 + 0x28) + 0xc);
      *(undefined4 *)(in_EAX + 0x30) = *(undefined4 *)(iVar1 + 0xa0);
      *(undefined4 *)(in_EAX + 0x34) = *(undefined4 *)(iVar1 + 0xa4);
      *(undefined8 *)(in_EAX + 0x18) = 0x3ff0000000000000;
      local_c = 1.0;
      FUN_00409050();
    }
    *(double *)(in_EAX + 0x28) = local_c * *(double *)(in_EAX + 0x28);
    *(double *)(in_EAX + 0x30) = local_c * *(double *)(in_EAX + 0x30);
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046d2c0 FUN_0046d2c0

void __fastcall FUN_0046d2c0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  *(undefined1 *)(in_EAX + 0x48) = 0;
  *(undefined4 *)(in_EAX + 0x10) = param_2;
  FUN_0046cd50();
  return;
}


//==== 0046d2d0 FUN_0046d2d0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0046d2d0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int in_EAX;
  undefined4 uVar3;
  
  uVar3 = *param_1;
  uVar1 = param_1[1];
  *(undefined4 *)(in_EAX + 0x78) = param_2;
  iVar2 = *(int *)(*(int *)(in_EAX + 0x78) + 0x14);
  *(undefined2 *)(in_EAX + 0xac) = *(undefined2 *)(iVar2 + 0x18);
  *(undefined1 *)(in_EAX + 0xae) = *(undefined1 *)(iVar2 + 0x1a);
  if (*(int *)(in_EAX + 0x10) == 5) {
    *(double *)(in_EAX + 0x70) =
         (double)(((float10)*(double *)(*(int *)(*(int *)(in_EAX + 0x78) + 0x14) + 0x90) /
                  _DAT_005ead50/*ext 1.4142135623731*/) * (float10)*(double *)(in_EAX + 0x18));
  }
  else if (*(int *)(in_EAX + 0x10) == 0xf) {
    *(double *)(in_EAX + 0x70) =
         (double)(((float10)*(double *)
                             (*(int *)(*(int *)(*(int *)(in_EAX + 0x78) + 0x10) + 300) + 0x40) /
                  _DAT_005ead50/*ext 1.4142135623731*/) * (float10)*(double *)(in_EAX + 0x18));
  }
  *(undefined4 *)(in_EAX + 0x98) = uVar3;
  *(undefined4 *)(in_EAX + 0x9c) = uVar1;
  uVar3 = FUN_00566850();
  *(undefined4 *)(in_EAX + 0x7c) = uVar3;
  FUN_0046b900();
  return;
}


//==== 0046d380 FUN_0046d380

void __fastcall FUN_0046d380(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x80) = param_2;
  return;
}


//==== 0046d390 FUN_0046d390

void __fastcall FUN_0046d390(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 0x94) = param_2;
  return;
}


//==== 0046d3b0 FUN_0046d3b0

void FUN_0046d3b0(void)

{
  int in_EAX;
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_0049fce0();
  *(uint *)(in_EAX + 0x24) = (uVar1 ^ (int)uVar1 >> 0x1f) - ((int)uVar1 >> 0x1f);
  if ((*(byte *)(in_EAX + 0xa0) & 8) == 0) {
    *(undefined4 *)(in_EAX + 0xa4) = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(in_EAX + 8) + 0x254))();
    *(int *)(in_EAX + 0xa4) = iVar2 + 5;
  }
  if ((*(byte *)(in_EAX + 0xa0) & 4) == 0) {
    *(undefined4 *)(in_EAX + 0xa8) = 0;
  }
  else {
    *(int *)(in_EAX + 0xa8) = *(int *)(in_EAX + 0x24) + 2;
  }
  puVar3 = (undefined4 *)(in_EAX + 0xb0);
  puVar4 = (undefined4 *)(in_EAX + 0x84);
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(int *)(in_EAX + 0x84) = *(int *)(in_EAX + 0xb0) + *(int *)(in_EAX + 0xa4);
  *(int *)(in_EAX + 0x90) = *(int *)(in_EAX + 0xbc) - *(int *)(in_EAX + 0xa8);
  (**(code **)(**(int **)(in_EAX + 4) + 0xa8))();
  (**(code **)(**(int **)(in_EAX + 4) + 0xb4))();
  return;
}


//==== 0046d490 FUN_0046d490

void FUN_0046d490(void)

{
  int in_EAX;
  
  (**(code **)(**(int **)(in_EAX + 0xc) + 0x1fc))(in_EAX + 0xb0);
  return;
}


//==== 0046d4e0 FUN_0046d4e0

float10 FUN_0046d4e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    double param_5)

{
  float10 fVar1;
  float10 fVar2;
  
  if ((double)CONCAT44(param_2,param_1) <= 0.0) {
    param_1 = DAT_005eaf50;
    param_2 = DAT_005eaf54;
  }
  if ((double)CONCAT44(param_4,param_3) <= 0.0) {
    param_3 = DAT_005eaf50;
    param_4 = DAT_005eaf54;
  }
  fVar1 = (float10)FUN_004bd920(DAT_005eaf60,DAT_005eaf64,DAT_005eaf68);
  fVar2 = (float10)param_5 / (float10)(double)CONCAT44(param_4,param_3);
  fVar2 = (float10)FUN_004bd920(SUB104(fVar2,0),(int)((unkuint10)fVar2 >> 0x20),
                                (short)((unkuint10)fVar2 >> 0x40));
  return (float10)(double)(fVar2 / (fVar1 * (float10)(double)CONCAT44(param_2,param_1)));
}


//==== 0046d570 TFilter_RaisedCosine_v3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall
TFilter_RaisedCosine_v3
          (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  double dVar1;
  int in_EAX;
  int iVar2;
  double *pdVar3;
  float10 fVar4;
  double adStack_14 [2];
  
  fVar4 = (float10)FUN_0046d4e0(*(undefined4 *)(in_EAX + 0xe0),*(undefined4 *)(in_EAX + 0xe4),
                                (short)*(undefined4 *)(in_EAX + 0xd8),*(undefined4 *)(in_EAX + 0xdc)
                                ,param_3,param_4);
  dVar1 = (double)fVar4;
  if ((dVar1 < _DAT_005eaf70/*dbl -1.0*/) || (1.0 < dVar1)) {
    adStack_14[0] = 1.0;
    adStack_14[1] = 0.0;
  }
  else {
    fVar4 = (float10)fcos((float10)3.141592653589793 * (float10)dVar1);
    fVar4 = ((float10)*(double *)(in_EAX + 0xd0) / (float10)_DAT_005eaf90/*dbl 20.0*/) * (float10)_DAT_005eaf98/*dbl 0.5*/
            * ((float10)1 + fVar4);
    fVar4 = (float10)FUN_004bd940(SUB104(fVar4,0),(int)((unkuint10)fVar4 >> 0x20),
                                  (short)((unkuint10)fVar4 >> 0x40),DAT_005eaf80,DAT_005eaf84,
                                  DAT_005eaf88);
    adStack_14[0] = (double)fVar4;
    adStack_14[1] = 0.0;
  }
  pdVar3 = adStack_14;
  for (iVar2 = 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *param_2 = *(undefined4 *)pdVar3;
    pdVar3 = (double *)((int)pdVar3 + 4);
    param_2 = param_2 + 1;
  }
  return;
}


//==== 0046d630 TFilter_RaisedCosine_v4

float10 TFilter_RaisedCosine_v4(void)

{
  return (float10)0.0;
}


//==== 0046d650 TFilter_RaisedCosine_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TFilter_RaisedCosine_v8(void)

{
  int in_EAX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_004bd940((float10)*(double *)(in_EAX + 0xd0) / (float10)_DAT_005eaf90/*dbl 20.0*/,
                                DAT_005eaf80,DAT_005eaf84,DAT_005eaf88);
  *(double *)(in_EAX + 0x18) = (double)fVar1;
  *(undefined4 *)(in_EAX + 200) = 1;
  *(undefined8 *)(in_EAX + 0x70) = 0x3ff0000000000000;
  *(undefined4 *)(in_EAX + 0xcc) = 1;
  return;
}


//==== 0046d6b0 TFilter_RaisedCosine_v6

void __fastcall TFilter_RaisedCosine_v6(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_5c;
  float10 fStack_4c;
  float10 fStack_3c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_20 = (uint)(*(char *)(in_EAX + 4) != '\0');
  uStack_28 = *(undefined4 *)(in_EAX + 8);
  uStack_2c = 0;
  uStack_24 = 0;
  fStack_3c = (float10)*(double *)(in_EAX + 0xd8);
  pfStack_18 = &fStack_3c;
  uStack_1c = 3;
  fStack_4c = (float10)*(double *)(in_EAX + 0xe0);
  pfStack_10 = &fStack_4c;
  uStack_14 = 3;
  fStack_5c = (float10)*(double *)(in_EAX + 0xd0);
  pfStack_8 = &fStack_5c;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 0046d740 TFilter_RaisedCosine_v7

void TFilter_RaisedCosine_v7(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0040cf30();
    iVar3 = FUN_0047a400(0,piVar2);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      FUN_00483150();
      FUN_0046df50();
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      if (iVar3 == 0) {
        FUN_0046df40();
      }
      else {
        FUN_0046df40();
      }
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd8) = (double)fVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xe0) = (double)fVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd0) = (double)fVar4;
    }
    FUN_0040d020();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046d890 TFilter_RaisedCosine_v5

void __fastcall TFilter_RaisedCosine_v5(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_4c;
  float10 fStack_3c;
  float10 fStack_2c;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  fStack_2c = (float10)*(double *)(in_EAX + 0xd8);
  pfStack_18 = &fStack_2c;
  uStack_1c = 3;
  fStack_3c = (float10)*(double *)(in_EAX + 0xe0);
  pfStack_10 = &fStack_3c;
  uStack_14 = 3;
  fStack_4c = (float10)*(double *)(in_EAX + 0xd0);
  pfStack_8 = &fStack_4c;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 0046d8f0 TFilter_RaisedCosine_v9

int * __fastcall TFilter_RaisedCosine_v9(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      TFilterBase_v9();
      FUN_0046df60();
      local_10[0x34] = DAT_005eb038;
      local_10[0x35] = DAT_005eb03c;
      local_10[0x36] = DAT_005eb040;
      local_10[0x37] = DAT_005eb044;
      local_10[0x38] = DAT_005eb048;
      local_10[0x39] = DAT_005eb04c;
      FUN_0046e200(&DAT_005eb074,"Center freq");
      FUN_004745a0();
      FUN_0046e200(&DAT_005eb09c,"Bandwidth");
      FUN_004745a0();
      FUN_0046e200(&DAT_005eb0c0,&DAT_005eb0ac);
      FUN_004745a0();
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 0046dab0 TFilter_StaticGain_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TFilter_StaticGain_v8(void)

{
  int in_EAX;
  float10 fVar1;
  
  fVar1 = (float10)FUN_004bd940((float10)*(double *)(in_EAX + 0xd0) / (float10)_DAT_005eb1b0/*dbl 20.0*/,
                                DAT_005eb1a0,DAT_005eb1a4,DAT_005eb1a8);
  *(double *)(in_EAX + 0x18) = (double)fVar1;
  *(undefined4 *)(in_EAX + 200) = 1;
  *(undefined8 *)(in_EAX + 0x70) = 0x3ff0000000000000;
  *(undefined4 *)(in_EAX + 0xcc) = 1;
  return;
}


//==== 0046db10 TFilter_StaticGain_v6

void __fastcall TFilter_StaticGain_v6(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_2c;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  uint uStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_10 = (uint)(*(char *)(in_EAX + 4) != '\0');
  uStack_18 = *(undefined4 *)(in_EAX + 8);
  uStack_1c = 0;
  uStack_14 = 0;
  fStack_2c = (float10)*(double *)(in_EAX + 0xd0);
  pfStack_8 = &fStack_2c;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 0046db70 TFilter_StaticGain_v7

void TFilter_StaticGain_v7(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0040cf30();
    iVar3 = FUN_0047a400(0,piVar2);
    if (2 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      FUN_00483150();
      FUN_0046df50();
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      if (iVar3 == 0) {
        FUN_0046df40();
      }
      else {
        FUN_0046df40();
      }
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd0) = (double)fVar4;
    }
    FUN_0040d020();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046dc80 TFilter_StaticGain_v5

void __fastcall TFilter_StaticGain_v5(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_1c;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  fStack_1c = (float10)*(double *)(in_EAX + 0xd0);
  pfStack_8 = &fStack_1c;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 0046dcc0 TFilter_StaticGain_v9

int * __fastcall TFilter_StaticGain_v9(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      TFilterBase_v9();
      FUN_0046df60();
      local_10[0x34] = 0;
      local_10[0x35] = 0;
      FUN_0046e200(&DAT_005eb24c,&DAT_005eb238);
      FUN_004745a0();
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 0046dde0 FUN_0046dde0

undefined4 FUN_0046dde0(void)

{
  int in_EAX;
  undefined4 uVar1;
  undefined4 unaff_ESI;
  
  if (-1 < in_EAX) {
    if (in_EAX == 0) {
      uVar1 = (*(code *)PTR_TFilter_Lowpass_v9_005ebcb4)();
      return uVar1;
    }
    if (in_EAX == 1) {
      uVar1 = (*(code *)PTR_TFilter_Highpass_v9_005eb80c)();
      return uVar1;
    }
    if (in_EAX == 2) {
      uVar1 = (*(code *)PTR_TFilter_Allpass_v9_005eb638)();
      return uVar1;
    }
    if (in_EAX == 3) {
      uVar1 = (*(code *)PTR_TFilter_LinkwitzTransform_v9_005ebac4)();
      return uVar1;
    }
    if (in_EAX == 4) {
      uVar1 = (*(code *)PTR_TFilter_ParametricEQ_v9_005ea45c)();
      return uVar1;
    }
    if (in_EAX == 5) {
      uVar1 = (*(code *)PTR_TFilter_PeakHighpass_v9_005ea258)();
      return uVar1;
    }
    if (in_EAX == 6) {
      uVar1 = (*(code *)PTR_TFilter_StaticGain_v9_005eb178)();
      return uVar1;
    }
    if (in_EAX == 7) {
      uVar1 = (*(code *)PTR_TFilter_RaisedCosine_v9_005eaf30)();
      return uVar1;
    }
  }
  FUN_0048b0c0();
  FUN_0040dcd0();
  return unaff_ESI;
}


//==== 0046df40 FUN_0046df40

void __fastcall FUN_0046df40(undefined4 param_1,char param_2)

{
  int in_EAX;
  
  if (*(char *)(in_EAX + 4) != param_2) {
    *(char *)(in_EAX + 4) = param_2;
  }
  return;
}


//==== 0046df50 FUN_0046df50

void __fastcall FUN_0046df50(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 8) != param_2) {
    *(int *)(in_EAX + 8) = param_2;
  }
  return;
}


//==== 0046df60 FUN_0046df60

void __fastcall FUN_0046df60(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0xc) != param_2) {
    *(int *)(in_EAX + 0xc) = param_2;
  }
  return;
}


//==== 0046df70 TFilter_PeakHighpass_v3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TFilter_PeakHighpass_v3(double param_1)

{
  FUN_004564b0((double)(_DAT_005eb490/*ext 2.0*/ * (float10)3.141592653589793 * (float10)param_1));
  return;
}


//==== 0046dfa0 TFilter_PeakHighpass_v4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 TFilter_PeakHighpass_v4(double param_1)

{
  double dVar1;
  double dVar2;
  float10 fVar3;
  double dStack_2c;
  undefined8 uStack_14;
  
  uStack_14 = (double)CONCAT44(DAT_005eb4a4,DAT_005eb4a0);
  dVar2 = (uStack_14 + param_1) - param_1;
  FUN_004564b0((dVar2 + param_1) * _DAT_005eb4a8/*dbl 2.0*/ * 3.141592653589793);
  fVar3 = (float10)FUN_0055fb40();
  dStack_2c = (double)fVar3;
  FUN_004564b0((param_1 - dVar2) * _DAT_005eb4a8/*dbl 2.0*/ * 3.141592653589793);
  fVar3 = (float10)FUN_0055fb40();
  dVar1 = (double)fVar3;
  if (3.141592653589793 < ABS(dStack_2c - dVar1)) {
    if (3.141592653589793 < dStack_2c - dVar1) {
      dStack_2c = (double)((float10)dStack_2c - _DAT_005eb490/*ext 2.0*/ * (float10)3.141592653589793);
    }
    if (dStack_2c - dVar1 < 3.141592653589793) {
      dStack_2c = (double)(_DAT_005eb490/*ext 2.0*/ * (float10)3.141592653589793 + (float10)dStack_2c);
    }
  }
  return (float10)((dVar1 - dStack_2c) / (dVar2 * _DAT_005eb4a8/*dbl 2.0*/ * _DAT_005eb4a8/*dbl 2.0*/ * 3.141592653589793)
                  );
}


//==== 0046e0b0 TFilterBase_v5

void TFilterBase_v5(void)

{
  FUN_00409050();
  return;
}


//==== 0046e0c0 TFilterBase_v6

void TFilterBase_v6(void)

{
  FUN_00409050();
  return;
}


//==== 0046e0d0 TFilterBase_v9

int * __fastcall TFilterBase_v9(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0046df40();
      iVar2 = FUN_004742c0();
      local_10[4] = iVar2;
      iVar2 = FUN_0040cf30();
      local_10[5] = iVar2;
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 0046e200 FUN_0046e200

int * __fastcall FUN_0046e200(int param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *local_10;
  
  FUN_00409020();
  FUN_00409020();
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0040db40();
      iVar2 = FUN_0040f650();
      if (iVar2 == 0) {
        local_10[1] = param_1;
        FUN_00409050();
        FUN_00409050();
      }
      FUN_0040ddc0();
      FUN_00403e80();
      FUN_00403e80();
      if (iVar2 != 0) {
        FUN_0040def0();
      }
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 0046e350 TFilter_Allpass_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TFilter_Allpass_v8(void)

{
  double dVar1;
  int in_EAX;
  
  if ((0.0 < *(double *)(in_EAX + 0xd8)) && (0.0 < *(double *)(in_EAX + 0xe0))) {
    if (*(double *)(in_EAX + 0xd0) == 1.0) {
      dVar1 = ram0x005eb650 / *(double *)(in_EAX + 0xd8);
      *(double *)(in_EAX + 0x20) = _DAT_005eb658/*dbl -1.0*/ / dVar1;
      *(undefined8 *)(in_EAX + 0x18) = 0x3ff0000000000000;
      *(undefined4 *)(in_EAX + 200) = 1;
      *(double *)(in_EAX + 0x78) = 1.0 / dVar1;
      *(undefined8 *)(in_EAX + 0x70) = 0x3ff0000000000000;
      *(undefined4 *)(in_EAX + 0xcc) = 1;
    }
    else {
      dVar1 = ram0x005eb650 / *(double *)(in_EAX + 0xd8);
      *(undefined8 *)(in_EAX + 0x28) = 0x3ff0000000000000;
      *(double *)(in_EAX + 0x20) = -dVar1 / *(double *)(in_EAX + 0xe0);
      *(double *)(in_EAX + 0x18) = dVar1 * dVar1;
      *(undefined4 *)(in_EAX + 200) = 2;
      *(undefined8 *)(in_EAX + 0x80) = 0x3ff0000000000000;
      *(double *)(in_EAX + 0x78) = dVar1 / *(double *)(in_EAX + 0xe0);
      *(double *)(in_EAX + 0x70) = dVar1 * dVar1;
      *(undefined4 *)(in_EAX + 0xcc) = 2;
    }
  }
  return;
}


//==== 0046e450 TFilter_Allpass_v6

void __fastcall TFilter_Allpass_v6(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_5c;
  float10 fStack_4c;
  float10 fStack_3c;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_20 = (uint)(*(char *)(in_EAX + 4) != '\0');
  uStack_28 = *(undefined4 *)(in_EAX + 8);
  uStack_2c = 0;
  uStack_24 = 0;
  fStack_3c = (float10)*(double *)(in_EAX + 0xd0);
  pfStack_18 = &fStack_3c;
  uStack_1c = 3;
  fStack_4c = (float10)*(double *)(in_EAX + 0xd8);
  pfStack_10 = &fStack_4c;
  uStack_14 = 3;
  fStack_5c = (float10)*(double *)(in_EAX + 0xe0);
  pfStack_8 = &fStack_5c;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 0046e4e0 TFilter_Allpass_v7

void TFilter_Allpass_v7(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0040cf30();
    iVar3 = FUN_0047a400(0,piVar2);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      FUN_00483150();
      FUN_0046df50();
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      if (iVar3 == 0) {
        FUN_0046df40();
      }
      else {
        FUN_0046df40();
      }
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      *(double *)(in_EAX + 0xd0) = (double)iVar3;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd8) = (double)fVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xe0) = (double)fVar4;
    }
    FUN_0040d020();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046e4e7 FUN_0046e4e7

void __fastcall FUN_0046e4e7(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  float10 fVar5;
  
  *(undefined4 *)(unaff_EBP + -4) = param_2;
  FUN_00409020();
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0040cf30();
    iVar3 = FUN_0047a400(0,piVar2);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      FUN_00483150();
      FUN_0046df50();
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      if (iVar3 == 0) {
        FUN_0046df40();
      }
      else {
        FUN_0046df40();
      }
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150();
      *(undefined4 *)(unaff_EBP + -0x34) = uVar4;
      *(double *)(in_EAX + 0xd0) = (double)*(int *)(unaff_EBP + -0x34);
      (**(code **)(*piVar2 + 0x78))();
      fVar5 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd8) = (double)fVar5;
      (**(code **)(*piVar2 + 0x78))();
      fVar5 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xe0) = (double)fVar5;
    }
    FUN_0040d020();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046e630 TFilter_Allpass_v5

void __fastcall TFilter_Allpass_v5(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_4c;
  float10 fStack_3c;
  undefined8 uStack_2c;
  undefined2 uStack_24;
  undefined6 uStack_22;
  undefined8 uStack_1c;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  if (*(double *)(in_EAX + 0xd0) == 1.0) {
    uStack_1c = (longlong)ROUND(*(double *)(in_EAX + 0xd0));
    pfStack_10 = (float10 *)&uStack_1c;
    uStack_14 = 0x10;
    uStack_2c = SUB108((float10)*(double *)(in_EAX + 0xd8),0);
    uStack_24 = (undefined2)((unkuint10)(float10)*(double *)(in_EAX + 0xd8) >> 0x40);
    pfStack_8 = (float10 *)&uStack_2c;
    uStack_c = 3;
    FUN_004845c0(param_2);
  }
  else {
    uStack_24 = (undefined2)(longlong)ROUND(*(double *)(in_EAX + 0xd0));
    uStack_22 = (undefined6)((ulonglong)(longlong)ROUND(*(double *)(in_EAX + 0xd0)) >> 0x10);
    uStack_1c = CONCAT44(&uStack_24,0x10);
    fStack_3c = (float10)*(double *)(in_EAX + 0xd8);
    pfStack_10 = &fStack_3c;
    uStack_14 = 3;
    fStack_4c = (float10)*(double *)(in_EAX + 0xe0);
    pfStack_8 = &fStack_4c;
    uStack_c = 3;
    FUN_004845c0(param_2);
  }
  return;
}


//==== 0046e6f0 TFilter_Allpass_v9

int * __fastcall TFilter_Allpass_v9(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      TFilterBase_v9();
      FUN_0046df60();
      local_10[0x36] = DAT_005eb708;
      local_10[0x37] = DAT_005eb70c;
      local_10[0x38] = DAT_005eb710;
      local_10[0x39] = DAT_005eb714;
      local_10[0x34] = 0;
      local_10[0x35] = 0x3ff00000;
      FUN_0046e200(0,"Order");
      FUN_004745a0();
      FUN_0046e200(&DAT_005eb750,"Delay time");
      FUN_004745a0();
      FUN_0046e200(0,&DAT_005eb760);
      FUN_004745a0();
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 0046e8a0 TFilter_Highpass_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint TFilter_Highpass_v8(void)

{
  longlong lVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_EAX;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float10 fVar10;
  int iStack_1a8;
  undefined4 auStack_19c [44];
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  double adStack_dc [11];
  double adStack_84 [11];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  double dStack_24;
  double dStack_1c;
  undefined8 uStack_c;
  
  dVar2 = *(double *)(in_EAX + 0xd0);
  uVar5 = (uint)(ushort)((ushort)(dVar2 < 0.0) << 8 | (ushort)NAN(dVar2) << 10 |
                        (ushort)(dVar2 == 0.0) << 0xe);
  if ((NAN(dVar2) == 0) && (dVar2 >= 0.0 && (dVar2 == 0.0) == 0)) {
    dVar2 = *(double *)(in_EAX + 0xd8);
    uVar5 = (uint)(ushort)((ushort)(dVar2 < 0.0) << 8 | (ushort)NAN(dVar2) << 10 |
                          (ushort)(dVar2 == 0.0) << 0xe);
    if ((NAN(dVar2) == 0) && (dVar2 >= 0.0 && (dVar2 == 0.0) == 0)) {
      iStack_1a8 = -1;
      do {
        iStack_1a8 = iStack_1a8 + 1;
        *(undefined8 *)(in_EAX + 0x18 + iStack_1a8 * 8) = 0;
        *(undefined8 *)(in_EAX + 0x70 + iStack_1a8 * 8) = 0;
        adStack_dc[iStack_1a8] = 0.0;
        adStack_84[iStack_1a8] = 0.0;
      } while (iStack_1a8 < 10);
      *(undefined8 *)(in_EAX + 0x18) = 0x3ff0000000000000;
      *(undefined8 *)(in_EAX + 0x70) = 0x3ff0000000000000;
      *(undefined4 *)(in_EAX + 200) = 0;
      *(undefined4 *)(in_EAX + 0xcc) = 0;
      uStack_c = (double)(_DAT_005eb830/*ext 2.0*/ * (float10)3.141592653589793 *
                         (float10)*(double *)(in_EAX + 0xd8));
      uVar5 = *(uint *)(in_EAX + 8);
      if (-1 < (int)uVar5) {
        if (uVar5 == 0) {
          uStack_e4 = (longlong)ROUND(*(double *)(in_EAX + 0xd0));
          uVar5 = (uint)(uStack_e4 >> 0x3f);
          uVar7 = (uVar5 ^ (uint)uStack_e4) - uVar5 & 1 ^ uVar5;
          iVar6 = -(uint)(uVar7 < uVar5);
          if ((iVar6 < 1) && ((iVar6 < 0 || (uVar7 == uVar5)))) {
            uStack_ec = (longlong)ROUND(*(double *)(in_EAX + 0xd0));
            lVar1 = uStack_ec + (ulonglong)((uint)(uStack_ec >> 0x3f) & 1);
            iVar6 = (int)((ulonglong)lVar1 >> 0x20);
            uVar7 = (uint)lVar1 >> 1 | iVar6 * -0x80000000;
            uVar5 = iVar6 >> 1;
            if (0 < (int)uVar7) {
              iStack_1a8 = 0;
              do {
                iStack_1a8 = iStack_1a8 + 1;
                iVar6 = iStack_1a8 * 2 + -1;
                uStack_ec = CONCAT44(iVar6,(undefined4)uStack_ec);
                dStack_24 = (double)(_DAT_005eb840/*ext 0.5*/ *
                                    (float10)3.141592653589793 *
                                    ((float10)iVar6 / (float10)*(double *)(in_EAX + 0xd0)));
                fVar10 = (float10)fsin((float10)dStack_24);
                dStack_1c = (double)((float10)1 / (_DAT_005eb830/*ext 2.0*/ * fVar10));
                adStack_dc[2] = 1.0 / (uStack_c * uStack_c);
                adStack_dc[1] = 0.0;
                adStack_dc[0] = 0.0;
                uStack_2c = 2;
                adStack_84[2] = 1.0 / (uStack_c * uStack_c);
                adStack_84[1] = 1.0 / (uStack_c * dStack_1c);
                adStack_84[0] = 1.0;
                uStack_28 = 2;
                FUN_00456640();
                puVar8 = auStack_19c;
                puVar9 = (undefined4 *)(in_EAX + 0x18);
                for (iVar6 = 0x2e; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar9 = *puVar8;
                  puVar8 = puVar8 + 1;
                  puVar9 = puVar9 + 1;
                }
                uVar5 = in_EAX;
              } while (iStack_1a8 < (int)uVar7);
            }
          }
          else {
            adStack_dc[1] = 1.0 / uStack_c;
            adStack_dc[0] = 0.0;
            uStack_2c = 1;
            adStack_84[1] = 1.0 / uStack_c;
            adStack_84[0] = 1.0;
            uStack_28 = 1;
            FUN_00456640();
            puVar8 = auStack_19c;
            puVar9 = (undefined4 *)(in_EAX + 0x18);
            for (iVar6 = 0x2e; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar9 = *puVar8;
              puVar8 = puVar8 + 1;
              puVar9 = puVar9 + 1;
            }
            lVar1 = (longlong)ROUND(*(double *)(in_EAX + 0xd0));
            uStack_e4._0_4_ = (uint)lVar1;
            uStack_e4._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
            uStack_e4._4_4_ = uStack_e4._4_4_ - (uint)((uint)uStack_e4 == 0);
            uVar5 = uStack_e4._4_4_ >> 0x1f & 1;
            uStack_e4._4_4_ = uStack_e4._4_4_ + (uint)CARRY4(uVar5,(uint)uStack_e4 - 1);
            uVar7 = uVar5 + ((uint)uStack_e4 - 1) >> 1 | uStack_e4._4_4_ * -0x80000000;
            uVar5 = uStack_e4._4_4_ >> 1;
            if (0 < (int)uVar7) {
              iStack_1a8 = 0;
              uStack_e4 = lVar1;
              do {
                iStack_1a8 = iStack_1a8 + 1;
                iVar6 = iStack_1a8 * 2 + -1;
                uStack_ec = CONCAT44(iVar6,(undefined4)uStack_ec);
                dStack_24 = (double)(_DAT_005eb840/*ext 0.5*/ *
                                    (float10)3.141592653589793 *
                                    ((float10)iVar6 / (float10)*(double *)(in_EAX + 0xd0)));
                fVar10 = (float10)fsin((float10)dStack_24);
                dStack_1c = (double)((float10)1 / (_DAT_005eb830/*ext 2.0*/ * fVar10));
                adStack_dc[2] = 1.0 / (uStack_c * uStack_c);
                adStack_dc[1] = 0.0;
                adStack_dc[0] = 0.0;
                uStack_2c = 2;
                adStack_84[2] = 1.0 / (uStack_c * uStack_c);
                adStack_84[1] = 1.0 / (uStack_c * dStack_1c);
                adStack_84[0] = 1.0;
                uStack_28 = 2;
                FUN_00456640();
                puVar8 = auStack_19c;
                puVar9 = (undefined4 *)(in_EAX + 0x18);
                for (iVar6 = 0x2e; iVar6 != 0; iVar6 = iVar6 + -1) {
                  *puVar9 = *puVar8;
                  puVar8 = puVar8 + 1;
                  puVar9 = puVar9 + 1;
                }
                uVar5 = in_EAX;
              } while (iStack_1a8 < (int)uVar7);
            }
          }
        }
        else if (uVar5 == 1) {
          *(undefined4 *)(in_EAX + 0xd0) = DAT_005eb850;
          *(undefined4 *)(in_EAX + 0xd4) = DAT_005eb854;
          uVar4 = DAT_005eb85c;
          uVar3 = DAT_005eb858;
          dVar2 = (double)(_DAT_005eb830/*ext 2.0*/ * (float10)3.141592653589793 *
                          (float10)*(double *)(in_EAX + 0xd8));
          *(undefined8 *)(in_EAX + 0x38) = 0x3ff0000000000000;
          *(undefined8 *)(in_EAX + 0x30) = 0;
          *(undefined8 *)(in_EAX + 0x28) = 0;
          *(undefined8 *)(in_EAX + 0x20) = 0;
          *(undefined8 *)(in_EAX + 0x18) = 0;
          *(undefined4 *)(in_EAX + 200) = 4;
          *(undefined8 *)(in_EAX + 0x90) = 0x3ff0000000000000;
          *(double *)(in_EAX + 0x88) = (dVar2 * _DAT_005eb860/*dbl 2.0*/) / (double)CONCAT44(uVar4,uVar3);
          *(double *)(in_EAX + 0x80) =
               dVar2 * _DAT_005eb860/*dbl 2.0*/ * dVar2 +
               (dVar2 * dVar2) / ((double)CONCAT44(uVar4,uVar3) * (double)CONCAT44(uVar4,uVar3));
          *(double *)(in_EAX + 0x78) =
               (dVar2 * _DAT_005eb860/*dbl 2.0*/ * dVar2 * dVar2) / (double)CONCAT44(uVar4,uVar3);
          *(double *)(in_EAX + 0x70) = dVar2 * dVar2 * dVar2 * dVar2;
          *(undefined4 *)(in_EAX + 0xcc) = 4;
          uVar5 = in_EAX;
        }
        else if (uVar5 == 2) {
          uStack_c = (double)(_DAT_005eb830/*ext 2.0*/ * (float10)3.141592653589793 *
                             (float10)*(double *)(in_EAX + 0xd8));
          FUN_0045d060();
          puVar8 = auStack_19c;
          puVar9 = (undefined4 *)(in_EAX + 0x18);
          for (iVar6 = 0x2e; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
          uVar5 = FUN_00456780((undefined4)uStack_c,uStack_c._4_4_);
        }
        else {
          uVar5 = uVar5 - 3;
          if (uVar5 == 0) {
            dVar2 = (double)(_DAT_005eb830/*ext 2.0*/ * (float10)3.141592653589793 *
                            (float10)*(double *)(in_EAX + 0xd8));
            *(undefined8 *)(in_EAX + 0x28) = 0x3ff0000000000000;
            *(undefined8 *)(in_EAX + 0x20) = 0;
            *(undefined8 *)(in_EAX + 0x18) = 0;
            *(undefined4 *)(in_EAX + 200) = 2;
            *(undefined8 *)(in_EAX + 0x80) = 0x3ff0000000000000;
            *(double *)(in_EAX + 0x78) = dVar2 / *(double *)(in_EAX + 0xe0);
            *(double *)(in_EAX + 0x70) = dVar2 * dVar2;
            *(undefined4 *)(in_EAX + 0xcc) = 2;
            uVar5 = in_EAX;
          }
        }
      }
    }
  }
  return uVar5;
}


//==== 0046ef40 TFilter_Highpass_v6

void __fastcall TFilter_Highpass_v6(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_54;
  float10 fStack_44;
  longlong lStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  longlong *plStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_20 = (uint)(*(char *)(in_EAX + 4) != '\0');
  uStack_28 = *(undefined4 *)(in_EAX + 8);
  uStack_2c = 0;
  uStack_24 = 0;
  lStack_34 = (longlong)ROUND(*(double *)(in_EAX + 0xd0));
  plStack_18 = &lStack_34;
  uStack_1c = 0x10;
  fStack_44 = (float10)*(double *)(in_EAX + 0xd8);
  pfStack_10 = &fStack_44;
  uStack_14 = 3;
  fStack_54 = (float10)*(double *)(in_EAX + 0xe0);
  pfStack_8 = &fStack_54;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 0046efd0 TFilter_Highpass_v7

void TFilter_Highpass_v7(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0040cf30();
    iVar3 = FUN_0047a400(0,piVar2);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      FUN_00483150();
      FUN_0046df50();
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      if (iVar3 == 0) {
        FUN_0046df40();
      }
      else {
        FUN_0046df40();
      }
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      *(double *)(in_EAX + 0xd0) = (double)iVar3;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd8) = (double)fVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xe0) = (double)fVar4;
    }
    FUN_0040d020();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046efd7 FUN_0046efd7

void __fastcall FUN_0046efd7(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  float10 fVar5;
  
  *(undefined4 *)(unaff_EBP + -4) = param_2;
  FUN_00409020();
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0040cf30();
    iVar3 = FUN_0047a400(0,piVar2);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      FUN_00483150();
      FUN_0046df50();
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      if (iVar3 == 0) {
        FUN_0046df40();
      }
      else {
        FUN_0046df40();
      }
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150();
      *(undefined4 *)(unaff_EBP + -0x34) = uVar4;
      *(double *)(in_EAX + 0xd0) = (double)*(int *)(unaff_EBP + -0x34);
      (**(code **)(*piVar2 + 0x78))();
      fVar5 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd8) = (double)fVar5;
      (**(code **)(*piVar2 + 0x78))();
      fVar5 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xe0) = (double)fVar5;
    }
    FUN_0040d020();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046f120 TFilter_Highpass_v5

void __fastcall TFilter_Highpass_v5(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 uStack_68;
  float10 fStack_64;
  longlong lStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined4 uStack_40;
  longlong *plStack_3c;
  undefined4 *puStack_38;
  float10 *pfStack_34;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_68 = 0;
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    iVar1 = *(int *)(in_EAX + 8);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        FUN_00409050();
      }
      else if (iVar1 == 1) {
        FUN_00409050();
      }
      else if (iVar1 == 2) {
        FUN_00409050();
      }
      else if (iVar1 == 3) {
        FUN_00409050();
      }
    }
    uStack_44 = (undefined2)uStack_8;
    uStack_42 = (undefined2)((uint)uStack_8 >> 0x10);
    uStack_48 = 0xb;
    lStack_54 = (longlong)ROUND(*(double *)(in_EAX + 0xd0));
    plStack_3c = &lStack_54;
    uStack_40 = 0x10;
    fStack_64 = (float10)*(double *)(in_EAX + 0xd8);
    pfStack_34 = &fStack_64;
    puStack_38 = (undefined4 *)0x3;
    FUN_004845c0(param_2);
    if (*(int *)(in_EAX + 8) == 3) {
      uVar4 = 0;
      fVar3 = (float10)*(double *)(in_EAX + 0xe0);
      uStack_4c = SUB104(fVar3,0);
      uStack_48 = (undefined4)((unkuint10)fVar3 >> 0x20);
      uStack_44 = (undefined2)((unkuint10)fVar3 >> 0x40);
      puStack_38 = &uStack_4c;
      plStack_3c = (longlong *)0x3;
      FUN_004845c0(&uStack_68);
      FUN_00409150(uVar4);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046f260 TFilter_Highpass_v9

int * __fastcall TFilter_Highpass_v9(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      TFilterBase_v9();
      FUN_0046df60();
      local_10[0x38] = DAT_005eb968;
      local_10[0x39] = DAT_005eb96c;
      local_10[0x36] = DAT_005eb970;
      local_10[0x37] = DAT_005eb974;
      local_10[0x34] = DAT_005eb860;
      local_10[0x35] = DAT_005eb864;
      FUN_0046e200(0,"Order");
      FUN_004745a0();
      FUN_0046e200(&DAT_005eb9ac,"Cutoff");
      FUN_004745a0();
      FUN_0046e200(0,&DAT_005eb9bc);
      FUN_004745a0();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 0046f480 TFilter_LinkwitzTransform_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void TFilter_LinkwitzTransform_v8(void)

{
  int in_EAX;
  
  if ((((0.0 < *(double *)(in_EAX + 0xd0)) && (0.0 < *(double *)(in_EAX + 0xd8))) &&
      (0.0 < *(double *)(in_EAX + 0xe0))) && (0.0 < *(double *)(in_EAX + 0xe8))) {
    *(undefined8 *)(in_EAX + 0x28) = 0x3ff0000000000000;
    *(double *)(in_EAX + 0x20) =
         (double)((_DAT_005ebaf0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0xd8))
                 / (float10)*(double *)(in_EAX + 0xd0));
    *(double *)(in_EAX + 0x18) =
         (double)((float10)3.141592653589793 *
                  _DAT_005ebaf0/*ext 2.0*/ *
                  _DAT_005ebaf0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0xd8) *
                 (float10)*(double *)(in_EAX + 0xd8));
    *(undefined4 *)(in_EAX + 200) = 2;
    *(undefined8 *)(in_EAX + 0x80) = 0x3ff0000000000000;
    *(double *)(in_EAX + 0x78) =
         (double)((_DAT_005ebaf0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0xe8))
                 / (float10)*(double *)(in_EAX + 0xe0));
    *(double *)(in_EAX + 0x70) =
         (double)((float10)3.141592653589793 *
                  _DAT_005ebaf0/*ext 2.0*/ *
                  _DAT_005ebaf0/*ext 2.0*/ * (float10)3.141592653589793 * (float10)*(double *)(in_EAX + 0xe8) *
                 (float10)*(double *)(in_EAX + 0xe8));
    *(undefined4 *)(in_EAX + 0xcc) = 2;
  }
  return;
}


//==== 0046f590 TFilter_LinkwitzTransform_v5

void __fastcall TFilter_LinkwitzTransform_v5(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_64;
  float10 fStack_54;
  float10 fStack_44;
  float10 fStack_34;
  undefined4 uStack_24;
  float10 *pfStack_20;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  fStack_34 = (float10)*(double *)(in_EAX + 0xd8);
  pfStack_20 = &fStack_34;
  uStack_24 = 3;
  fStack_44 = (float10)*(double *)(in_EAX + 0xd0);
  pfStack_18 = &fStack_44;
  uStack_1c = 3;
  fStack_54 = (float10)*(double *)(in_EAX + 0xe8);
  pfStack_10 = &fStack_54;
  uStack_14 = 3;
  fStack_64 = (float10)*(double *)(in_EAX + 0xe0);
  pfStack_8 = &fStack_64;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 0046f610 TFilter_LinkwitzTransform_v6

void __fastcall TFilter_LinkwitzTransform_v6(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_74;
  float10 fStack_64;
  float10 fStack_54;
  float10 fStack_44;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  float10 *pfStack_20;
  undefined4 uStack_1c;
  float10 *pfStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_28 = (uint)(*(char *)(in_EAX + 4) != '\0');
  uStack_30 = *(undefined4 *)(in_EAX + 8);
  uStack_34 = 0;
  uStack_2c = 0;
  fStack_44 = (float10)*(double *)(in_EAX + 0xd8);
  pfStack_20 = &fStack_44;
  uStack_24 = 3;
  fStack_54 = (float10)*(double *)(in_EAX + 0xd0);
  pfStack_18 = &fStack_54;
  uStack_1c = 3;
  fStack_64 = (float10)*(double *)(in_EAX + 0xe8);
  pfStack_10 = &fStack_64;
  uStack_14 = 3;
  fStack_74 = (float10)*(double *)(in_EAX + 0xe0);
  pfStack_8 = &fStack_74;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 0046f6b0 TFilter_LinkwitzTransform_v7

void TFilter_LinkwitzTransform_v7(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0040cf30();
    iVar3 = FUN_0047a400(0,piVar2);
    if (5 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      FUN_00483150();
      FUN_0046df50();
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      if (iVar3 == 0) {
        FUN_0046df40();
      }
      else {
        FUN_0046df40();
      }
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd8) = (double)fVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd0) = (double)fVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xe8) = (double)fVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xe0) = (double)fVar4;
    }
    FUN_0040d020();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 0046f820 TFilter_LinkwitzTransform_v9

int * __fastcall TFilter_LinkwitzTransform_v9(int param_1,int param_2)

{
  int iVar1;
  int *in_EAX;
  int iVar2;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      TFilterBase_v9();
      FUN_0046df60();
      local_10[0x38] = DAT_005ebb90;
      local_10[0x39] = DAT_005ebb94;
      local_10[0x3a] = DAT_005ebb98;
      local_10[0x3b] = DAT_005ebb9c;
      if ((param_1 == 0) || (*(int *)(*(int *)(param_1 + 0x10) + 0x18) != 0)) {
        local_10[0x34] = DAT_005ebb90;
        local_10[0x35] = DAT_005ebb94;
        local_10[0x36] = DAT_005ebba0;
        local_10[0x37] = DAT_005ebba4;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x14);
        local_10[0x34] = *(int *)(iVar1 + 0xb8);
        local_10[0x35] = *(int *)(iVar1 + 0xbc);
        iVar1 = *(int *)(param_1 + 0x10);
        local_10[0x36] = *(int *)(iVar1 + 0x20);
        local_10[0x37] = *(int *)(iVar1 + 0x24);
      }
      FUN_0046e200(&DAT_005ebbc4,&DAT_005ebbb4);
      FUN_004745a0();
      FUN_0046e200(0,&DAT_005ebbd4);
      FUN_004745a0();
      FUN_0046e200(&DAT_005ebbc4,&DAT_005ebbe4);
      FUN_004745a0();
      FUN_0046e200(0,&DAT_005ebbf4);
      FUN_004745a0();
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      FUN_0040db40();
      iVar2 = FUN_0040f650();
      if (iVar2 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 0046fa70 TFilter_Lowpass_v8

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int TFilter_Lowpass_v8(void)

{
  longlong lVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_EAX;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  float10 fVar11;
  int iStack_1a8;
  undefined4 auStack_19c [44];
  undefined8 uStack_ec;
  undefined8 uStack_e4;
  undefined8 auStack_dc [11];
  double adStack_84 [11];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  double dStack_24;
  double dStack_1c;
  undefined8 uStack_c;
  
  iStack_1a8 = -1;
  do {
    iStack_1a8 = iStack_1a8 + 1;
    *(undefined8 *)(in_EAX + 0x18 + iStack_1a8 * 8) = 0;
    *(undefined8 *)(in_EAX + 0x70 + iStack_1a8 * 8) = 0;
    auStack_dc[iStack_1a8] = 0;
    adStack_84[iStack_1a8] = 0.0;
  } while (iStack_1a8 < 10);
  *(undefined8 *)(in_EAX + 0x18) = 0x3ff0000000000000;
  *(undefined8 *)(in_EAX + 0x70) = 0x3ff0000000000000;
  *(undefined4 *)(in_EAX + 200) = 0;
  *(undefined4 *)(in_EAX + 0xcc) = 0;
  uStack_c = (double)(_DAT_005ebcd0/*ext 2.0*/ * (float10)3.141592653589793 *
                     (float10)*(double *)(in_EAX + 0xd8));
  iVar6 = *(int *)(in_EAX + 8);
  iVar5 = in_EAX;
  if (-1 < iVar6) {
    if (iVar6 == 0) {
      uStack_e4 = (longlong)ROUND(*(double *)(in_EAX + 0xd0));
      uVar7 = (uint)(uStack_e4 >> 0x3f);
      uVar8 = (uVar7 ^ (uint)uStack_e4) - uVar7 & 1 ^ uVar7;
      iVar6 = -(uint)(uVar8 < uVar7);
      if ((iVar6 < 1) && ((iVar6 < 0 || (uVar8 == uVar7)))) {
        auStack_dc[0] = 0x3ff0000000000000;
        uStack_2c = 0;
        uStack_ec = (longlong)ROUND(*(double *)(in_EAX + 0xd0));
        lVar1 = uStack_ec + (ulonglong)((uint)(uStack_ec >> 0x3f) & 1);
        iVar6 = (int)((ulonglong)lVar1 >> 0x20);
        uVar7 = (uint)lVar1 >> 1 | iVar6 * -0x80000000;
        iVar5 = iVar6 >> 1;
        if (0 < (int)uVar7) {
          iStack_1a8 = 0;
          do {
            iStack_1a8 = iStack_1a8 + 1;
            iVar6 = iStack_1a8 * 2 + -1;
            uStack_ec = CONCAT44(iVar6,(undefined4)uStack_ec);
            dStack_24 = (double)(_DAT_005ebce0/*ext 0.5*/ *
                                (float10)3.141592653589793 *
                                ((float10)iVar6 / (float10)*(double *)(in_EAX + 0xd0)));
            fVar11 = (float10)fsin((float10)dStack_24);
            dStack_1c = (double)((float10)1 / (_DAT_005ebcd0/*ext 2.0*/ * fVar11));
            adStack_84[2] = 1.0 / (uStack_c * uStack_c);
            adStack_84[1] = 1.0 / (uStack_c * dStack_1c);
            adStack_84[0] = 1.0;
            uStack_28 = 2;
            FUN_00456640();
            puVar9 = auStack_19c;
            puVar10 = (undefined4 *)(in_EAX + 0x18);
            for (iVar6 = 0x2e; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            iVar5 = in_EAX;
          } while (iStack_1a8 < (int)uVar7);
        }
      }
      else {
        auStack_dc[0] = 0x3ff0000000000000;
        uStack_2c = 0;
        adStack_84[1] = 1.0 / uStack_c;
        adStack_84[0] = 1.0;
        uStack_28 = 1;
        FUN_00456640();
        puVar9 = auStack_19c;
        puVar10 = (undefined4 *)(in_EAX + 0x18);
        for (iVar6 = 0x2e; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
        lVar1 = (longlong)ROUND(*(double *)(in_EAX + 0xd0));
        uStack_e4._0_4_ = (uint)lVar1;
        uStack_e4._4_4_ = (int)((ulonglong)lVar1 >> 0x20);
        uStack_e4._4_4_ = uStack_e4._4_4_ - (uint)((uint)uStack_e4 == 0);
        uVar7 = uStack_e4._4_4_ >> 0x1f & 1;
        uStack_e4._4_4_ = uStack_e4._4_4_ + (uint)CARRY4(uVar7,(uint)uStack_e4 - 1);
        uVar7 = uVar7 + ((uint)uStack_e4 - 1) >> 1 | uStack_e4._4_4_ * -0x80000000;
        iVar5 = uStack_e4._4_4_ >> 1;
        if (0 < (int)uVar7) {
          iStack_1a8 = 0;
          uStack_e4 = lVar1;
          do {
            iStack_1a8 = iStack_1a8 + 1;
            uStack_ec = (longlong)ROUND(*(double *)(in_EAX + 0xd0));
            dStack_24 = (double)(_DAT_005ebce0/*ext 0.5*/ *
                                (float10)3.141592653589793 *
                                ((float10)(iStack_1a8 * 2 + -1) / (float10)uStack_ec));
            fVar11 = (float10)fsin((float10)dStack_24);
            dStack_1c = (double)((float10)1 / (_DAT_005ebcd0/*ext 2.0*/ * fVar11));
            adStack_84[2] = 1.0 / (uStack_c * uStack_c);
            adStack_84[1] = 1.0 / (uStack_c * dStack_1c);
            adStack_84[0] = 1.0;
            uStack_28 = 2;
            FUN_00456640();
            puVar9 = auStack_19c;
            puVar10 = (undefined4 *)(in_EAX + 0x18);
            for (iVar6 = 0x2e; iVar6 != 0; iVar6 = iVar6 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            iVar5 = in_EAX;
          } while (iStack_1a8 < (int)uVar7);
        }
      }
    }
    else if (iVar6 == 1) {
      *(undefined4 *)(in_EAX + 0xd0) = DAT_005ebcf0;
      *(undefined4 *)(in_EAX + 0xd4) = DAT_005ebcf4;
      uVar4 = DAT_005ebcfc;
      uVar3 = DAT_005ebcf8;
      dVar2 = (double)(_DAT_005ebcd0/*ext 2.0*/ * (float10)3.141592653589793 *
                      (float10)*(double *)(in_EAX + 0xd8));
      *(double *)(in_EAX + 0x18) = dVar2 * dVar2 * dVar2 * dVar2;
      *(undefined4 *)(in_EAX + 200) = 0;
      *(undefined8 *)(in_EAX + 0x90) = 0x3ff0000000000000;
      *(double *)(in_EAX + 0x88) = (dVar2 * _DAT_005ebd00/*dbl 2.0*/) / (double)CONCAT44(uVar4,uVar3);
      *(double *)(in_EAX + 0x80) =
           dVar2 * _DAT_005ebd00/*dbl 2.0*/ * dVar2 +
           (dVar2 * dVar2) / ((double)CONCAT44(uVar4,uVar3) * (double)CONCAT44(uVar4,uVar3));
      *(double *)(in_EAX + 0x78) =
           (dVar2 * _DAT_005ebd00/*dbl 2.0*/ * dVar2 * dVar2) / (double)CONCAT44(uVar4,uVar3);
      *(double *)(in_EAX + 0x70) = dVar2 * dVar2 * dVar2 * dVar2;
      *(undefined4 *)(in_EAX + 0xcc) = 4;
    }
    else if (iVar6 == 2) {
      uStack_c = (double)(_DAT_005ebcd0/*ext 2.0*/ * (float10)3.141592653589793 *
                         (float10)*(double *)(in_EAX + 0xd8));
      FUN_0045d0a0();
      puVar9 = auStack_19c;
      puVar10 = (undefined4 *)(in_EAX + 0x18);
      for (iVar6 = 0x2e; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar10 = *puVar9;
        puVar9 = puVar9 + 1;
        puVar10 = puVar10 + 1;
      }
      iVar5 = FUN_00456780((undefined4)uStack_c,uStack_c._4_4_);
    }
    else if (iVar6 == 3) {
      dVar2 = (double)(_DAT_005ebcd0/*ext 2.0*/ * (float10)3.141592653589793 *
                      (float10)*(double *)(in_EAX + 0xd8));
      *(undefined8 *)(in_EAX + 0x28) = 0;
      *(undefined8 *)(in_EAX + 0x20) = 0;
      *(double *)(in_EAX + 0x18) = dVar2 * dVar2;
      *(undefined4 *)(in_EAX + 200) = 0;
      *(undefined8 *)(in_EAX + 0x80) = 0x3ff0000000000000;
      *(double *)(in_EAX + 0x78) = dVar2 / *(double *)(in_EAX + 0xe0);
      *(double *)(in_EAX + 0x70) = dVar2 * dVar2;
      *(undefined4 *)(in_EAX + 0xcc) = 2;
    }
  }
  return iVar5;
}


//==== 00470060 TFilter_Lowpass_v5

void __fastcall TFilter_Lowpass_v5(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int in_EAX;
  int iVar2;
  float10 fVar3;
  undefined4 uVar4;
  undefined4 uStack_68;
  float10 fStack_64;
  longlong lStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined2 uStack_44;
  undefined2 uStack_42;
  undefined4 uStack_40;
  longlong *plStack_3c;
  undefined4 *puStack_38;
  float10 *pfStack_34;
  undefined4 uStack_8;
  
  uStack_8 = 0;
  uStack_68 = 0;
  FUN_0040db40();
  iVar2 = FUN_0040f650();
  if (iVar2 == 0) {
    iVar1 = *(int *)(in_EAX + 8);
    if (-1 < iVar1) {
      if (iVar1 == 0) {
        FUN_00409050();
      }
      else if (iVar1 == 1) {
        FUN_00409050();
      }
      else if (iVar1 == 2) {
        FUN_00409050();
      }
      else if (iVar1 == 3) {
        FUN_00409050();
      }
    }
    uStack_44 = (undefined2)uStack_8;
    uStack_42 = (undefined2)((uint)uStack_8 >> 0x10);
    uStack_48 = 0xb;
    lStack_54 = (longlong)ROUND(*(double *)(in_EAX + 0xd0));
    plStack_3c = &lStack_54;
    uStack_40 = 0x10;
    fStack_64 = (float10)*(double *)(in_EAX + 0xd8);
    pfStack_34 = &fStack_64;
    puStack_38 = (undefined4 *)0x3;
    FUN_004845c0(param_2);
    if (*(int *)(in_EAX + 8) == 3) {
      uVar4 = 0;
      fVar3 = (float10)*(double *)(in_EAX + 0xe0);
      uStack_4c = SUB104(fVar3,0);
      uStack_48 = (undefined4)((unkuint10)fVar3 >> 0x20);
      uStack_44 = (undefined2)((unkuint10)fVar3 >> 0x40);
      puStack_38 = &uStack_4c;
      plStack_3c = (longlong *)0x3;
      FUN_004845c0(&uStack_68);
      FUN_00409150(uVar4);
    }
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar2 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 004701a0 TFilter_Lowpass_v6

void __fastcall TFilter_Lowpass_v6(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  float10 fStack_54;
  float10 fStack_44;
  longlong lStack_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  longlong *plStack_18;
  undefined4 uStack_14;
  float10 *pfStack_10;
  undefined4 uStack_c;
  float10 *pfStack_8;
  
  uStack_20 = (uint)(*(char *)(in_EAX + 4) != '\0');
  uStack_28 = *(undefined4 *)(in_EAX + 8);
  uStack_2c = 0;
  uStack_24 = 0;
  lStack_34 = (longlong)ROUND(*(double *)(in_EAX + 0xd0));
  plStack_18 = &lStack_34;
  uStack_1c = 0x10;
  fStack_44 = (float10)*(double *)(in_EAX + 0xd8);
  pfStack_10 = &fStack_44;
  uStack_14 = 3;
  fStack_54 = (float10)*(double *)(in_EAX + 0xe0);
  pfStack_8 = &fStack_54;
  uStack_c = 3;
  FUN_004845c0(param_2);
  return;
}


//==== 00470230 TFilter_Lowpass_v7

void TFilter_Lowpass_v7(void)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  float10 fVar4;
  
  FUN_00409020();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0040cf30();
    iVar3 = FUN_0047a400(0,piVar2);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      FUN_00483150();
      FUN_0046df50();
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      if (iVar3 == 0) {
        FUN_0046df40();
      }
      else {
        FUN_0046df40();
      }
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      *(double *)(in_EAX + 0xd0) = (double)iVar3;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd8) = (double)fVar4;
      (**(code **)(*piVar2 + 0x78))();
      fVar4 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xe0) = (double)fVar4;
    }
    FUN_0040d020();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00470237 FUN_00470237

void __fastcall FUN_00470237(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBP;
  float10 fVar5;
  
  *(undefined4 *)(unaff_EBP + -4) = param_2;
  FUN_00409020();
  *(undefined4 *)(unaff_EBP + -0x30) = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    piVar2 = (int *)FUN_0040cf30();
    iVar3 = FUN_0047a400(0,piVar2);
    if (4 < iVar3) {
      (**(code **)(*piVar2 + 0x78))();
      FUN_00483150();
      FUN_0046df50();
      (**(code **)(*piVar2 + 0x78))();
      iVar3 = FUN_00483150();
      if (iVar3 == 0) {
        FUN_0046df40();
      }
      else {
        FUN_0046df40();
      }
      (**(code **)(*piVar2 + 0x78))();
      uVar4 = FUN_00483150();
      *(undefined4 *)(unaff_EBP + -0x34) = uVar4;
      *(double *)(in_EAX + 0xd0) = (double)*(int *)(unaff_EBP + -0x34);
      (**(code **)(*piVar2 + 0x78))();
      fVar5 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xd8) = (double)fVar5;
      (**(code **)(*piVar2 + 0x78))();
      fVar5 = (float10)FUN_00450840();
      *(double *)(in_EAX + 0xe0) = (double)fVar5;
    }
    FUN_0040d020();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00470380 TFilter_Lowpass_v9

int * __fastcall TFilter_Lowpass_v9(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      TFilterBase_v9();
      FUN_0046df60();
      local_10[0x38] = DAT_005ebe00;
      local_10[0x39] = DAT_005ebe04;
      local_10[0x36] = DAT_005ebe08;
      local_10[0x37] = DAT_005ebe0c;
      local_10[0x34] = DAT_005ebd00;
      local_10[0x35] = DAT_005ebd04;
      FUN_0046e200(0,"Order");
      FUN_004745a0();
      FUN_0046e200(&DAT_005ebe44,"Cutoff");
      FUN_004745a0();
      FUN_0046e200(0,&DAT_005ebe54);
      FUN_004745a0();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      (**(code **)(*(int *)local_10[5] + 0xa4))();
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 004705a0 TOpenALThread_v4

void TOpenALThread_v4(void)

{
  char cVar1;
  int in_EAX;
  
  while (*(char *)(in_EAX + 8) == '\0') {
    cVar1 = *(char *)(in_EAX + 100);
    if (cVar1 == '\0') {
      FUN_004706f0();
    }
    else if (cVar1 == '\x01') {
      FUN_00470690();
      *(undefined1 *)(in_EAX + 100) = 0;
    }
    else if (cVar1 == '\x02') {
      FUN_004706c0();
      *(undefined1 *)(in_EAX + 100) = 3;
      FUN_00477290();
    }
    FUN_00477ac0();
  }
  return;
}


//==== 00470600 FUN_00470600

void FUN_00470600(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  int iStack_34;
  
  FUN_0051ae90();
  FUN_0040db40();
  iStack_34 = FUN_0040f650();
  if (iStack_34 == 0) {
    if (*(char *)(in_EAX + 0x48) == '\0') goto LAB_00470686;
    if (*(double *)(in_EAX + 0x40) == (double)CONCAT44(param_2,param_1)) goto LAB_00470686;
    *(undefined4 *)(in_EAX + 0x40) = param_1;
    *(undefined4 *)(in_EAX + 0x44) = param_2;
    FUN_00470ec0(param_1,param_2);
  }
  while( true ) {
    FUN_0040ddc0();
    FUN_0051aea0();
    if ((iStack_34 == 0) || (iStack_34 == 2)) break;
    FUN_0040def0();
LAB_00470686:
    iStack_34 = 2;
  }
  return;
}


//==== 00470690 FUN_00470690

void FUN_00470690(void)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = -1;
  do {
    iVar1 = iVar1 + 1;
    FUN_00470aa0();
  } while (iVar1 < 1);
  alSourcePlay(*(undefined4 *)(in_EAX + 0x5c));
  return;
}


//==== 004706c0 FUN_004706c0

void FUN_004706c0(void)

{
  int in_EAX;
  
  alSourceStop(*(undefined4 *)(in_EAX + 0x5c));
  alSourcei(*(undefined4 *)(in_EAX + 0x5c),0x1009,0);
  return;
}


//==== 004706f0 FUN_004706f0

void FUN_004706f0(void)

{
  int in_EAX;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  int local_8;
  
  alGetSourcei(*(undefined4 *)(in_EAX + 0x5c),0x1016,&local_8);
  for (; 0 < local_8; local_8 = local_8 + -1) {
    alSourceUnqueueBuffers(*(undefined4 *)(in_EAX + 0x5c),1,local_c);
    FUN_00470aa0();
  }
  alGetSourcei(*(undefined4 *)(in_EAX + 0x5c),0x1010,&local_10);
  if (local_10 != 0x1012) {
    alGetSourcei(*(undefined4 *)(in_EAX + 0x5c),0x1015,&local_14);
    if (0 < local_14) {
      alSourcePlay(*(undefined4 *)(in_EAX + 0x5c));
    }
  }
  return;
}


//==== 00470780 FUN_00470780

int * __fastcall FUN_00470780(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  int *local_c;
  
  local_c = in_EAX;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_00477370(0x400000);
      *(undefined1 *)((int)local_c + 9) = 1;
      *(undefined1 *)(local_c + 0x19) = 0;
      iVar2 = FUN_0051aed0();
      local_c[0xc] = iVar2;
      local_c[0xd] = 0x3840;
      iVar2 = FUN_0040f710();
      local_c[0xe] = iVar2;
      iVar2 = FUN_00470d30();
      local_c[0x18] = iVar2;
      iVar2 = alcOpenDevice(0);
      local_c[0x15] = iVar2;
      if (local_c[0x15] != 0) {
        iVar2 = alcCreateContext(local_c[0x15],0);
        local_c[0x16] = iVar2;
        alcMakeContextCurrent(local_c[0x16]);
        alGenBuffers(2,local_c + 0x13);
        alGenSources(1,local_c + 0x17);
        alSourcef(local_c[0x17],0x1003,0x3f800000);
        alSourcef(local_c[0x17],0x100a,0x3f800000);
      }
      *(bool *)(local_c + 0x12) = local_c[0x15] != 0;
      if ((local_c != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 004709e0 FUN_004709e0

undefined1 FUN_004709e0(void)

{
  int in_EAX;
  int iVar1;
  undefined1 local_c;
  
  local_c = 0;
  FUN_0051ae90();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if ((iVar1 == 0) && (*(char *)(in_EAX + 0x48) != '\0')) {
    *(undefined1 *)(in_EAX + 100) = 1;
    local_c = 1;
    FUN_004774c0();
  }
  FUN_0040ddc0();
  FUN_0051aea0();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return local_c;
}


//==== 00470a50 FUN_00470a50

void FUN_00470a50(void)

{
  int in_EAX;
  int iVar1;
  
  FUN_0051ae90();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    *(undefined1 *)(in_EAX + 100) = 2;
  }
  FUN_0040ddc0();
  FUN_0051aea0();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00470aa0 FUN_00470aa0

void __fastcall FUN_00470aa0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  undefined4 local_8;
  
  local_8 = param_2;
  (**(code **)(**(int **)(in_EAX + 0x60) + 100))();
  alBufferData(local_8,0x1101,*(undefined4 *)(in_EAX + 0x38),*(int *)(in_EAX + 0x34) << 1,48000);
  alSourceQueueBuffers(*(undefined4 *)(in_EAX + 0x5c),1,&local_8);
  return;
}


//==== 00470b00 FUN_00470b00

undefined1 FUN_00470b00(void)

{
  int in_EAX;
  int iVar1;
  undefined1 local_c;
  
  FUN_0051ae90();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    local_c = *(undefined1 *)(in_EAX + 0x48);
  }
  FUN_0040ddc0();
  FUN_0051aea0();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return local_c;
}


//==== 00470b60 FUN_00470b60

void FUN_00470b60(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 8) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 8) = param_1;
    *(undefined4 *)(in_EAX + 0xc) = param_2;
    FUN_00470600(param_1,param_2);
  }
  return;
}


//==== 00470ba0 FUN_00470ba0

int * __fastcall FUN_00470ba0(undefined4 param_1,int param_2)

{
  char cVar1;
  int *in_EAX;
  int iVar2;
  int iVar3;
  int *local_c;
  
  local_c = in_EAX;
  if (param_2 == 1) {
    local_c = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_c != (int *)0x0) {
    FUN_0040db40();
    iVar2 = FUN_0040f650();
    if (iVar2 == 0) {
      FUN_0040cf30();
      *(undefined1 *)(local_c + 5) = 0;
      iVar3 = FUN_00470780();
      local_c[4] = iVar3;
      cVar1 = FUN_00470b00();
      if (cVar1 != '\0') {
        *(undefined1 *)(local_c + 5) = 1;
      }
      FUN_00470b60(DAT_005ebfd8,DAT_005ebfdc);
      if ((local_c != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_c + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar2 != 0) {
      FUN_0040db40();
      iVar2 = FUN_0040f650();
      if (iVar2 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_c + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar2 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_c;
}


//==== 00470cf0 FUN_00470cf0

bool FUN_00470cf0(void)

{
  char cVar1;
  int in_EAX;
  
  cVar1 = FUN_004709e0();
  if (cVar1 != '\0') {
    *(undefined1 *)(in_EAX + 0x14) = 3;
  }
  return cVar1 != '\0';
}


//==== 00470d10 FUN_00470d10

void FUN_00470d10(void)

{
  int in_EAX;
  
  FUN_00470a50();
  *(undefined1 *)(in_EAX + 0x14) = 2;
  return;
}


//==== 00470d30 FUN_00470d30

int * __fastcall FUN_00470d30(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_00470ef0();
      local_10[6] = 0;
      local_10[7] = 0;
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 00470e10 TSignal_SineWave_v3

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall TSignal_SineWave_v3(int param_1,int param_2)

{
  int iVar1;
  double dVar2;
  int in_EAX;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  undefined8 uStack_18;
  undefined2 uStack_10;
  
  fVar5 = _DAT_005ec1b0/*ext 2.0*/ * (float10)3.141592653589793;
  dVar2 = *(double *)(in_EAX + 8);
  iVar1 = *(int *)(in_EAX + 0x10);
  uStack_18 = *(double *)(in_EAX + 0x18);
  if (-1 < param_1 + -1) {
    iVar3 = -1;
    do {
      iVar3 = iVar3 + 1;
      fVar4 = (float10)fsin((float10)uStack_18);
      uStack_10 = (undefined2)(longlong)ROUND(_DAT_005ec1c0/*ext 32767.0*/ * fVar4);
      *(undefined2 *)(param_2 + iVar3 * 2) = uStack_10;
      uStack_18 = (double)((fVar5 * (float10)dVar2) / (float10)iVar1) + uStack_18;
      if (_DAT_005ec1b0/*ext 2.0*/ * (float10)3.141592653589793 < (float10)uStack_18) {
        uStack_18 = (double)((float10)uStack_18 - _DAT_005ec1b0/*ext 2.0*/ * (float10)3.141592653589793);
      }
    } while (iVar3 < param_1 + -1);
  }
  *(undefined4 *)(in_EAX + 0x18) = (undefined4)uStack_18;
  *(undefined4 *)(in_EAX + 0x1c) = uStack_18._4_4_;
  return CONCAT31((int3)((ulonglong)uStack_18 >> 0x28),1);
}


//==== 00470ec0 FUN_00470ec0

void FUN_00470ec0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 8) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 8) = param_1;
    *(undefined4 *)(in_EAX + 0xc) = param_2;
  }
  return;
}


//==== 00470ef0 FUN_00470ef0

int * __fastcall FUN_00470ef0(int param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (((iVar1 == 0) && (local_10[4] = param_1, local_10 != (int *)0x0)) && (param_2 != 0)) {
      (**(code **)(*local_10 + 0x44))();
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 00470ff0 FUN_00470ff0

void FUN_00470ff0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x10) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x10) = param_1;
    *(undefined4 *)(in_EAX + 0x14) = param_2;
  }
  return;
}


//==== 00471020 FUN_00471020

void FUN_00471020(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x18) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x18) = param_1;
    *(undefined4 *)(in_EAX + 0x1c) = param_2;
  }
  return;
}


//==== 00471050 FUN_00471050

void FUN_00471050(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x20) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x20) = param_1;
    *(undefined4 *)(in_EAX + 0x24) = param_2;
  }
  return;
}


//==== 00471080 FUN_00471080

void FUN_00471080(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x28) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x28) = param_1;
    *(undefined4 *)(in_EAX + 0x2c) = param_2;
  }
  return;
}


//==== 004710b0 FUN_004710b0

void FUN_004710b0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x30) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x30) = param_1;
    *(undefined4 *)(in_EAX + 0x34) = param_2;
  }
  return;
}


//==== 004710e0 FUN_004710e0

void FUN_004710e0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x38) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x38) = param_1;
    *(undefined4 *)(in_EAX + 0x3c) = param_2;
  }
  return;
}


//==== 00471110 FUN_00471110

void FUN_00471110(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (*(double *)(in_EAX + 0x40) != (double)CONCAT44(param_2,param_1)) {
    *(undefined4 *)(in_EAX + 0x40) = param_1;
    *(undefined4 *)(in_EAX + 0x44) = param_2;
  }
  return;
}


//==== 00471140 TPassiveRadiator_v6

void TPassiveRadiator_v6(void)

{
  char cVar1;
  
  cVar1 = FUN_0040ce00();
  if (cVar1 == '\0') {
    TWinControl_v6();
  }
  else {
    FUN_0055f630();
  }
  return;
}


//==== 00471170 FUN_00471170

void FUN_00471170(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  if (*(int *)(DAT_005994c0 + 0xa8) != in_EAX) {
    iVar1 = FUN_00440b00();
    if (-1 < iVar1 + -1) {
      iVar2 = -1;
      do {
        iVar2 = iVar2 + 1;
        FUN_00440b20();
        FUN_004711c0();
      } while (iVar2 < iVar1 + -1);
    }
  }
  return;
}


//==== 004711c0 FUN_004711c0

void __fastcall FUN_004711c0(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(DAT_005994c0 + 0xa8) != param_2) {
    FUN_004968f0();
    FUN_0042eed0();
    FUN_00496920();
    FUN_0042ef50();
    FUN_004968f0();
    FUN_0042efd0();
    FUN_00496920(param_2);
    FUN_0042f250();
    cVar1 = FUN_0040ce00();
    if (cVar1 != '\0') {
      iVar2 = FUN_004237d0();
      if (iVar2 != 0) {
        iVar2 = FUN_004237d0();
        if (-1 < iVar2 + -1) {
          iVar3 = -1;
          do {
            iVar3 = iVar3 + 1;
            FUN_004237a0();
            FUN_004711c0();
          } while (iVar3 < iVar2 + -1);
        }
      }
    }
  }
  return;
}


//==== 00471290 FUN_00471290

void FUN_00471290(void)

{
  FUN_00403c90();
  FUN_00403c60();
  FUN_0048b0c0();
  FUN_0040dcd0();
  return;
}


//==== 004712e0 FUN_004712e0

void __fastcall FUN_004712e0(undefined4 param_1,undefined4 param_2)

{
  FUN_00403c90();
  FUN_00403c60();
  FUN_0048b1a0(param_1,param_2);
  FUN_0040dcd0();
  return;
}


//==== 00471340 FUN_00471340

void __fastcall FUN_00471340(char param_1,int param_2)

{
  int in_EAX;
  
  if ((param_2 < 0) || ((param_1 != '\0' && (*(int *)(in_EAX + 0xc) <= param_2)))) {
    FUN_004712e0(0,param_2);
  }
  if (0x7fffffdf < param_2) {
    FUN_004712e0(0,param_2);
  }
  return;
}


//==== 004713a0 FUN_004713a0

void __fastcall FUN_004713a0(undefined4 param_1,uint param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  
  FUN_00471340();
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (param_2 >> 5) + 1;
  }
  if (*(int *)(in_EAX + 8) != iVar1) {
    FUN_0040f730();
    if (*(int *)(in_EAX + 4) == 0) {
      if (iVar1 != 0) {
        FUN_00471290();
      }
    }
    else if (*(int *)(in_EAX + 8) < iVar1) {
      if (*(int *)(in_EAX + 8) <= iVar1 + -1) {
        iVar2 = *(int *)(in_EAX + 8) + -1;
        do {
          iVar2 = iVar2 + 1;
          *(undefined4 *)(*(int *)(in_EAX + 4) + iVar2 * 4) = 0;
        } while (iVar2 < iVar1 + -1);
      }
    }
    *(int *)(in_EAX + 8) = iVar1;
  }
  *(uint *)(in_EAX + 0xc) = param_2;
  return;
}


//==== 00471420 FUN_00471420

void __fastcall FUN_00471420(char param_1,uint param_2)

{
  uint *puVar1;
  int in_EAX;
  
  FUN_00471680();
  if (param_1 == '\0') {
    puVar1 = (uint *)(*(int *)(in_EAX + 4) + (param_2 >> 5) * 4);
    *puVar1 = *puVar1 & ~(1 << ((byte)param_2 & 0x1f));
  }
  else {
    puVar1 = (uint *)(*(int *)(in_EAX + 4) + (param_2 >> 5) * 4);
    *puVar1 = *puVar1 | 1 << ((byte)param_2 & 0x1f);
  }
  return;
}


//==== 00471470 FUN_00471470

int FUN_00471470(void)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  
  local_10 = -1;
  iVar1 = (*(int *)(in_EAX + 0xc) + 0x1fU >> 5) - 1;
  if (-1 < iVar1) {
    iVar2 = -1;
    do {
      iVar2 = iVar2 + 1;
      if (*(int *)(*(int *)(in_EAX + 4) + iVar2 * 4) != -1) {
        iVar3 = -1;
        do {
          iVar3 = iVar3 + 1;
          if ((1 << ((byte)iVar3 & 0x1f) & *(uint *)(*(int *)(in_EAX + 4) + iVar2 * 4)) == 0) {
            iVar3 = iVar2 * 0x20 + iVar3;
            if (*(int *)(in_EAX + 0xc) < iVar3) {
              return *(int *)(in_EAX + 0xc);
            }
            return iVar3;
          }
        } while (iVar3 < 0x1f);
      }
    } while (iVar2 < iVar1);
  }
  if (*(int *)(in_EAX + 8) < 0x3ffffff) {
    local_10 = *(int *)(in_EAX + 8) << 5;
  }
  return local_10;
}


//==== 00471530 TBits_v3

int * __fastcall TBits_v3(int param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      local_10[2] = 0;
      local_10[3] = 0;
      local_10[1] = 0;
      local_10[4] = -1;
      *(undefined1 *)(local_10 + 5) = 1;
      if (0 < param_1) {
        FUN_00471680();
      }
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 00471680 FUN_00471680

void __fastcall FUN_00471680(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  if (*(int *)(in_EAX + 0xc) < param_2) {
    FUN_004713a0();
  }
  return;
}


//==== 00471690 FUN_00471690

undefined4 FUN_00471690(void)

{
  int in_EAX;
  
  return *(undefined4 *)(in_EAX + 8);
}


//==== 004716a0 FUN_004716a0

bool __fastcall FUN_004716a0(undefined4 param_1,uint param_2)

{
  int in_EAX;
  bool bVar1;
  
  FUN_00471340();
  bVar1 = false;
  if ((int)(param_2 >> 5) < *(int *)(in_EAX + 8)) {
    bVar1 = (1 << ((byte)param_2 & 0x1f) & *(uint *)(*(int *)(in_EAX + 4) + (param_2 >> 5) * 4)) !=
            0;
  }
  return bVar1;
}


//==== 004716e0 TBits_v0

undefined1 TBits_v0(void)

{
  char cVar1;
  undefined1 uVar2;
  
  cVar1 = FUN_0040ce00();
  if (cVar1 == '\0') {
    uVar2 = TObject_v0();
  }
  else {
    uVar2 = FUN_00471720();
  }
  return uVar2;
}


//==== 00471720 FUN_00471720

undefined1 __fastcall FUN_00471720(undefined4 param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  int iVar3;
  int local_10;
  
  iVar1 = FUN_00471690();
  if (*(int *)(in_EAX + 8) < iVar1) {
    iVar1 = *(int *)(in_EAX + 8);
  }
  else {
    iVar1 = FUN_00471690();
  }
  iVar3 = iVar1 + -1;
  if (-1 < iVar3) {
    local_10 = -1;
    do {
      local_10 = local_10 + 1;
      if (*(int *)(*(int *)(in_EAX + 4) + local_10 * 4) !=
          *(int *)(*(int *)(param_2 + 4) + local_10 * 4)) {
        return 0;
      }
    } while (local_10 < iVar3);
  }
  if (iVar3 < *(int *)(in_EAX + 8) + -1) {
    iVar2 = *(int *)(in_EAX + 8) + -1;
    if (iVar3 <= iVar2) {
      local_10 = iVar1 + -2;
      do {
        local_10 = local_10 + 1;
        if (*(int *)(*(int *)(in_EAX + 4) + local_10 * 4) != 0) {
          return 0;
        }
      } while (local_10 < iVar2);
    }
  }
  else {
    iVar2 = FUN_00471690();
    if (iVar3 < iVar2 + -1) {
      iVar2 = FUN_00471690();
      if (iVar3 <= iVar2 + -1) {
        local_10 = iVar1 + -2;
        do {
          local_10 = local_10 + 1;
          if (*(int *)(*(int *)(param_2 + 4) + local_10 * 4) != 0) {
            return 0;
          }
        } while (local_10 < iVar2 + -1);
      }
    }
  }
  return 1;
}


//==== 00471830 FUN_00471830

void FUN_00471830(void)

{
  undefined1 local_10c [256];
  undefined4 local_c;
  undefined1 *local_8;
  
  FUN_00403c90();
  FUN_00403c60();
  FUN_0040d2e0();
  local_8 = local_10c;
  local_c = 4;
  FUN_0048b1a0(0,&local_c);
  FUN_0040dcd0();
  return;
}


//==== 004718b0 FUN_004718b0

void FUN_004718b0(void)

{
  undefined1 local_10c [256];
  undefined4 local_c;
  undefined1 *local_8;
  
  FUN_00403c90();
  FUN_00403c60();
  FUN_0040d2e0();
  local_8 = local_10c;
  local_c = 4;
  FUN_0048b1a0(0,&local_c);
  FUN_0040dcd0();
  return;
}


//==== 00471930 TStream_v10

undefined4 TStream_v10(void)

{
  FUN_00471830();
  return 0;
}


//==== 00471940 TStream_v11

undefined4 TStream_v11(void)

{
  FUN_004718b0();
  return 0;
}


//==== 00471950 TStream_v4

void TStream_v4(void)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x8c))(0,0);
  return;
}


//==== 00471970 TStream_v5

void TStream_v5(undefined4 param_1,undefined4 param_2)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x8c))(param_1,param_2);
  return;
}


//==== 00471990 TStream_v7

void TStream_v7(undefined4 param_1,undefined4 param_2)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x7c))(param_1,param_2);
  return;
}


//==== 004719b0 TStream_v6

undefined8 TStream_v6(void)

{
  int *in_EAX;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = (**(code **)(*in_EAX + 0x8c))(0,0);
  uVar2 = (**(code **)(*in_EAX + 0x8c))(0,0);
  (**(code **)(*in_EAX + 0x8c))(uVar1);
  return uVar2;
}


//==== 00471a20 THeaderStream_v8

void THeaderStream_v8(void)

{
  return;
}


//==== 00471a30 TStream_v9

void TStream_v9(uint param_1,uint param_2)

{
  int *in_EAX;
  
  if ((((int)param_2 < -1) ||
      (((0x7fffffff < param_2 && (param_1 < 0x80000000)) || (0 < (int)param_2)))) ||
     ((-1 < (int)param_2 && (0x7fffffff < param_1)))) {
    FUN_0048b0c0();
    FUN_0040dcd0();
  }
  (**(code **)(*in_EAX + 0x78))();
  return;
}


//==== 00471a90 TStream_v12

undefined4 __fastcall TStream_v12(undefined4 param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  undefined4 uStack_124;
  undefined1 auStack_110 [256];
  undefined4 uStack_10;
  undefined1 *puStack_c;
  undefined *puStack_8;
  
  iVar1 = 0;
  for (puStack_8 = (undefined *)*in_EAX;
      (puStack_8 != (undefined *)0x0 && (puStack_8 != &TStream_VMT));
      puStack_8 = *(undefined **)(puStack_8 + 8)) {
  }
  if (puStack_8 != (undefined *)0x0) {
    iVar1 = *(int *)(*in_EAX + 0x8c);
    if (*(int *)(puStack_8 + 0x8c) == iVar1) {
      iVar1 = 0;
    }
  }
  if (iVar1 == 0) {
    FUN_0040d2e0();
    puStack_c = auStack_110;
    uStack_10 = 4;
    FUN_0048b1a0(0,&uStack_10);
    FUN_0040dcd0();
  }
  else {
    uStack_124 = (**(code **)(*in_EAX + 0x8c))(param_2,param_2 >> 0x1f);
  }
  return uStack_124;
}


//==== 00471ba0 FUN_00471ba0

void FUN_00471ba0(uint param_1,int param_2)

{
  if ((param_2 != 0) || (param_1 != 0)) {
    if ((param_2 < 0) || ((param_2 < 1 && (param_1 < 0x100)))) {
      FUN_00471e70();
    }
    else {
      FUN_00471c00(param_1,param_2);
    }
  }
  return;
}


//==== 00471c00 FUN_00471c00

void __fastcall FUN_00471c00(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint auStack_34 [11];
  int iStack_8;
  
  iStack_8 = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if ((iVar1 == 0) && ((param_4 != 0 || (param_3 != 0)))) {
    if (((int)param_2 >> 0x1f < param_4) ||
       (((int)param_2 >> 0x1f <= param_4 && (param_2 < param_3)))) {
      auStack_34[0] = param_2;
      FUN_0040caf0(auStack_34);
    }
    else {
      auStack_34[0] = param_3;
      FUN_0040caf0(auStack_34);
    }
    while( true ) {
      uVar2 = 0;
      if (iStack_8 != 0) {
        uVar2 = *(int *)(iStack_8 + -4) + 1;
      }
      if ((param_4 <= (int)uVar2 >> 0x1f) && ((param_4 < (int)uVar2 >> 0x1f || (param_3 < uVar2))))
      break;
      FUN_00471e70();
      uVar2 = 0;
      if (iStack_8 != 0) {
        uVar2 = *(int *)(iStack_8 + -4) + 1;
      }
      bVar3 = param_3 < uVar2;
      param_3 = param_3 - uVar2;
      param_4 = (param_4 - ((int)uVar2 >> 0x1f)) - (uint)bVar3;
    }
    if ((0 < param_4) || ((-1 < param_4 && (param_3 != 0)))) {
      FUN_00471e70();
    }
  }
  FUN_0040ddc0();
  FUN_0040e7c0();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00471c07 FUN_00471c07

void __fastcall FUN_00471c07(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int unaff_EBP;
  int iVar4;
  bool bVar5;
  
  *(undefined4 *)(unaff_EBP + -0x34) = in_EAX;
  uVar3 = *(uint *)(unaff_EBP + 8);
  iVar4 = *(int *)(unaff_EBP + 0xc);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if ((iVar1 == 0) && ((iVar4 != 0 || (uVar3 != 0)))) {
    if (((int)param_2 >> 0x1f < iVar4) || (((int)param_2 >> 0x1f <= iVar4 && (param_2 < uVar3)))) {
      *(uint *)(unaff_EBP + -0x30) = param_2;
      FUN_0040caf0(unaff_EBP + -0x30);
    }
    else {
      *(uint *)(unaff_EBP + -0x30) = uVar3;
      FUN_0040caf0(unaff_EBP + -0x30);
    }
    while( true ) {
      uVar2 = 0;
      if (*(int *)(unaff_EBP + -4) != 0) {
        uVar2 = *(int *)(*(int *)(unaff_EBP + -4) + -4) + 1;
      }
      if ((iVar4 <= (int)uVar2 >> 0x1f) && ((iVar4 < (int)uVar2 >> 0x1f || (uVar3 < uVar2)))) break;
      FUN_00471e70();
      uVar2 = 0;
      if (*(int *)(unaff_EBP + -4) != 0) {
        uVar2 = *(int *)(*(int *)(unaff_EBP + -4) + -4) + 1;
      }
      bVar5 = uVar3 < uVar2;
      uVar3 = uVar3 - uVar2;
      iVar4 = (iVar4 - ((int)uVar2 >> 0x1f)) - (uint)bVar5;
    }
    if ((0 < iVar4) || ((-1 < iVar4 && (uVar3 != 0)))) {
      FUN_00471e70();
    }
  }
  FUN_0040ddc0();
  FUN_0040e7c0();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00471d20 TStream_v3

void TStream_v3(void)

{
  undefined1 auStack_10c [256];
  undefined4 uStack_c;
  undefined1 *puStack_8;
  
  FUN_00403c90();
  FUN_00403c60();
  FUN_0040d2e0();
  puStack_8 = auStack_10c;
  uStack_c = 4;
  FUN_0048b1a0(0,&uStack_c);
  FUN_0040dcd0();
  return;
}


//==== 00471da0 FUN_00471da0

void __fastcall
FUN_00471da0(undefined4 param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  int *in_EAX;
  bool bVar1;
  
  if (param_2 == 0) {
    bVar1 = param_5 < param_3;
    param_5 = param_5 - param_3;
    param_6 = (param_6 - param_4) - (uint)bVar1;
  }
  if ((param_6 < 0) || (param_2 == 2)) {
    (**(code **)(*in_EAX + 100))();
  }
  if ((0 < param_6) || ((-1 < param_6 && (param_5 != 0)))) {
    FUN_00471ba0(param_5,param_6);
  }
  return;
}


//==== 00471df0 TStream_v13

undefined4 TStream_v13(uint param_1,uint param_2)

{
  int *in_EAX;
  undefined4 uVar1;
  
  if ((((int)param_2 < -1) ||
      (((0x7fffffff < param_2 && (param_1 < 0x80000000)) || (0 < (int)param_2)))) ||
     ((-1 < (int)param_2 && (0x7fffffff < param_1)))) {
    FUN_0048b0c0();
    FUN_0040dcd0();
  }
  uVar1 = (**(code **)(*in_EAX + 0x88))();
  return uVar1;
}


//==== 00471e70 FUN_00471e70

void __fastcall FUN_00471e70(int param_1)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = (**(code **)(*in_EAX + 0x80))();
    iVar2 = iVar2 + iVar1;
    if (iVar2 == param_1) break;
  } while (0 < iVar1);
  if (iVar2 < param_1) {
    FUN_0048b0c0();
    FUN_0040dcd0();
  }
  return;
}


//==== 00471ee0 FUN_00471ee0

void __fastcall FUN_00471ee0(int param_1)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = (**(code **)(*in_EAX + 0x84))();
    iVar2 = iVar2 + iVar1;
    if (iVar2 == param_1) break;
  } while (0 < iVar1);
  if (iVar2 < param_1) {
    FUN_0048b0c0();
    FUN_0040dcd0();
  }
  return;
}


//==== 00471f50 FUN_00471f50

undefined8 __fastcall FUN_00471f50(undefined4 param_1,int *param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  uint local_20;
  uint local_1c;
  uint local_14;
  int local_10;
  
  local_14 = 0;
  local_10 = 0;
  if ((param_4 == 0) && (param_3 == 0)) {
    (**(code **)(*param_2 + 0x6c))(0,0);
  }
  local_1c = 0x20000;
  if (((0 < param_4) || ((-1 < param_4 && (param_3 != 0)))) &&
     ((param_4 < 0 || ((param_4 < 1 && (param_3 < 0x20000)))))) {
    local_1c = param_3;
  }
  FUN_0040f6d0();
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    if ((param_4 == 0) && (param_3 == 0)) {
      do {
        uVar2 = (**(code **)(*param_2 + 0x80))();
        if (0 < (int)uVar2) {
          FUN_00471ee0();
        }
        bVar3 = CARRY4(local_14,uVar2);
        local_14 = local_14 + uVar2;
        local_10 = local_10 + ((int)uVar2 >> 0x1f) + (uint)bVar3;
      } while ((int)local_1c <= (int)uVar2);
    }
    else {
      for (; (0 < param_4 || ((-1 < param_4 && (param_3 != 0)))); param_3 = param_3 - local_20) {
        if (((int)local_1c >> 0x1f < param_4) ||
           (((int)local_1c >> 0x1f <= param_4 && (local_1c < param_3)))) {
          local_20 = local_1c;
        }
        else {
          local_20 = param_3;
        }
        FUN_00471e70();
        FUN_00471ee0();
        param_4 = (param_4 - ((int)local_20 >> 0x1f)) - (uint)(param_3 < local_20);
        bVar3 = CARRY4(local_14,local_20);
        local_14 = local_14 + local_20;
        local_10 = local_10 + ((int)local_20 >> 0x1f) + (uint)bVar3;
      }
    }
  }
  FUN_0040ddc0();
  FUN_0040f700();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return CONCAT44(local_10,local_14);
}


//==== 004720f0 FUN_004720f0

undefined4 FUN_004720f0(void)

{
  int iVar1;
  undefined4 local_10;
  
  FUN_0047c380(0x1000);
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    local_10 = FUN_0047e390();
  }
  FUN_0040ddc0();
  FUN_0040d020();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return local_10;
}


//==== 00472160 FUN_00472160

undefined1 FUN_00472160(void)

{
  undefined1 local_4;
  
  FUN_00471e70();
  return local_4;
}


//==== 00472180 FUN_00472180

undefined2 FUN_00472180(void)

{
  undefined2 local_4;
  
  FUN_00471e70();
  return local_4;
}


//==== 004721a0 FUN_004721a0

undefined4 FUN_004721a0(void)

{
  undefined4 local_4;
  
  FUN_00471e70();
  return local_4;
}


//==== 004721c0 FUN_004721c0

void __fastcall FUN_004721c0(undefined4 param_1,int *param_2)

{
  int local_c;
  
  FUN_00471e70();
  FUN_00409cc0();
  if (0 < local_c) {
    FUN_00471e70();
    *(undefined1 *)(*param_2 + local_c) = 0;
  }
  return;
}


//==== 00472210 FUN_00472210

void __fastcall FUN_00472210(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + -4);
  }
  FUN_00471ee0(uVar1);
  FUN_00471ee0();
  return;
}


//==== 00472250 FUN_00472250

void __fastcall FUN_00472250(undefined4 param_1,undefined2 param_2)

{
  FUN_00471ee0(param_2);
  return;
}


//==== 00472270 FUN_00472270

void __fastcall FUN_00472270(undefined4 param_1,undefined4 param_2)

{
  FUN_00471ee0(param_2);
  return;
}


//==== 00472290 FUN_00472290

int * __fastcall FUN_00472290(int param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0040cf30();
      local_10[1] = param_1;
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 00472360 THandleStream_v10

int THandleStream_v10(void)

{
  int iVar1;
  
  iVar1 = FUN_0048c1f0();
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  return iVar1;
}


//==== 00472380 THandleStream_v11

int THandleStream_v11(void)

{
  int iVar1;
  
  iVar1 = FUN_0048c220();
  if (iVar1 == -1) {
    iVar1 = 0;
  }
  return iVar1;
}


//==== 004723a0 THandleStream_v8

void __fastcall THandleStream_v8(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x7c))(param_2,param_2 >> 0x1f);
  return;
}


//==== 004723c0 THandleStream_v9

void THandleStream_v9(undefined4 param_1,undefined4 param_2)

{
  FUN_0048c2c0(param_1,param_2);
  return;
}


//==== 004723e0 THandleStream_v13

void THandleStream_v13(undefined4 param_1,undefined4 param_2)

{
  FUN_0048c260(param_1,param_2);
  return;
}


//==== 00472400 FUN_00472400

int * __fastcall FUN_00472400(undefined4 param_1,int param_2,undefined2 param_3)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_004724e0(0x1b6,param_3);
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 004724e0 FUN_004724e0

int * __fastcall FUN_004724e0(undefined4 param_1,int param_2,undefined4 param_3,ushort param_4)

{
  int *in_EAX;
  int iVar1;
  int iVar2;
  undefined4 local_40;
  undefined4 local_3c;
  int *local_10;
  int local_c;
  undefined4 local_8;
  
  local_10 = in_EAX;
  local_c = param_2;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_00409050();
      if ((param_4 & 0xff00) == 0) {
        iVar2 = FUN_00482320();
        local_10[1] = iVar2;
      }
      else {
        iVar2 = FUN_004823f0();
        local_10[1] = iVar2;
      }
      if (local_10[1] == DAT_0059a140) {
        if (param_4 == 0xff00) {
          local_3c = local_8;
          local_40 = 0xb;
          FUN_0048b1a0(0,&local_40);
          FUN_0040dcd0();
        }
        else {
          local_3c = local_8;
          local_40 = 0xb;
          FUN_0048b1a0(0,&local_40);
          FUN_0040dcd0();
        }
      }
      if ((local_10 != (int *)0x0) && (local_c != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (local_c != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 004726a0 FUN_004726a0

void __fastcall FUN_004726a0(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 4) = param_2;
  *(undefined4 *)(in_EAX + 8) = param_1;
  return;
}


//==== 004726b0 TCustomMemoryStream_v6

void TCustomMemoryStream_v6(void)

{
  return;
}


//==== 004726c0 TCustomMemoryStream_v4

void TCustomMemoryStream_v4(void)

{
  return;
}


//==== 004726d0 TCustomMemoryStream_v10

int __fastcall TCustomMemoryStream_v10(int param_1)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = 0;
  if (((0 < *(int *)(in_EAX + 8)) && (*(int *)(in_EAX + 0xc) < *(int *)(in_EAX + 8))) &&
     (-1 < *(int *)(in_EAX + 0xc))) {
    if (*(int *)(in_EAX + 8) - *(int *)(in_EAX + 0xc) < param_1) {
      param_1 = *(int *)(in_EAX + 8) - *(int *)(in_EAX + 0xc);
    }
    FUN_00403790();
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + param_1;
    iVar1 = param_1;
  }
  return iVar1;
}


//==== 00472720 TCustomMemoryStream_v13

void __fastcall TCustomMemoryStream_v13(undefined4 param_1,short param_2,int param_3)

{
  int in_EAX;
  
  if (param_2 == 0) {
    *(int *)(in_EAX + 0xc) = param_3;
  }
  else if (param_2 == 1) {
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + param_3;
  }
  else if (param_2 == 2) {
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 8) + param_3;
  }
  return;
}


//==== 00472780 FUN_00472780

undefined4 __fastcall FUN_00472780(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  if (0 < *(int *)(in_EAX + 8)) {
    param_2 = FUN_00471ee0();
  }
  return param_2;
}


//==== 004727a0 FUN_004727a0

void __fastcall FUN_004727a0(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  (**(code **)(*in_EAX + 0x90))();
  FUN_004726a0();
  in_EAX[4] = param_2;
  return;
}


//==== 004727d0 TMemoryStream_v14

int __fastcall TMemoryStream_v14(undefined4 param_1,uint *param_2)

{
  int in_EAX;
  int iVar1;
  
  if ((int)*param_2 < 0) {
    *param_2 = 0;
  }
  else {
    if ((*(int *)(in_EAX + 0x10) < (int)*param_2) &&
       (iVar1 = *(int *)(in_EAX + 0x10) * 5,
       (int)*param_2 < (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2)) {
      iVar1 = *(int *)(in_EAX + 0x10) * 5;
      *param_2 = (int)(iVar1 + (iVar1 >> 0x1f & 3U)) >> 2;
    }
    *param_2 = *param_2 + 0xfff & 0xfffff000;
  }
  if (*(uint *)(in_EAX + 0x10) == *param_2) {
    iVar1 = *(int *)(in_EAX + 4);
  }
  else {
    iVar1 = FUN_0040f730();
    if ((iVar1 == 0) && (0 < (int)*param_2)) {
      FUN_0048b0c0();
      FUN_0040dcd0();
    }
  }
  return iVar1;
}


//==== 004728b0 FUN_004728b0

void FUN_004728b0(void)

{
  int in_EAX;
  
  *(undefined4 *)(in_EAX + 8) = 0;
  *(undefined4 *)(in_EAX + 0xc) = 0;
  FUN_004727a0();
  return;
}


//==== 004728d0 FUN_004728d0

void __fastcall FUN_004728d0(undefined4 param_1,int *param_2)

{
  int *in_EAX;
  undefined8 uVar1;
  
  (**(code **)(*param_2 + 0x6c))(0,0);
  uVar1 = (**(code **)(*param_2 + 0x70))();
  (**(code **)(*in_EAX + 0x7c))(uVar1);
  if (0 < in_EAX[2]) {
    FUN_00471e70();
  }
  return;
}


//==== 00472910 TMemoryStream_v8

void __fastcall TMemoryStream_v8(undefined4 param_1,undefined4 param_2)

{
  int in_EAX;
  
  FUN_004727a0();
  *(undefined4 *)(in_EAX + 8) = param_2;
  if (*(int *)(in_EAX + 8) < *(int *)(in_EAX + 0xc)) {
    *(undefined4 *)(in_EAX + 0xc) = *(undefined4 *)(in_EAX + 8);
  }
  return;
}


//==== 00472930 TMemoryStream_v11

int __fastcall TMemoryStream_v11(int param_1)

{
  int iVar1;
  int in_EAX;
  int iStack_10;
  
  if ((param_1 == 0) || (*(int *)(in_EAX + 0xc) < 0)) {
    iStack_10 = 0;
  }
  else {
    iVar1 = *(int *)(in_EAX + 0xc) + param_1;
    if (*(int *)(in_EAX + 8) < iVar1) {
      if (*(int *)(in_EAX + 0x10) < iVar1) {
        FUN_004727a0();
      }
      *(int *)(in_EAX + 8) = iVar1;
    }
    FUN_00403790();
    *(int *)(in_EAX + 0xc) = iVar1;
    iStack_10 = param_1;
  }
  return iStack_10;
}


//==== 004729c0 TStringStream_v6

void TStringStream_v6(void)

{
  return;
}


//==== 004729d0 TStringStream_v4

void TStringStream_v4(void)

{
  return;
}


//==== 004729e0 TStringStream_v8

void __fastcall TStringStream_v8(undefined4 param_1,int param_2)

{
  int in_EAX;
  
  FUN_00409cc0();
  if (param_2 < *(int *)(in_EAX + 8)) {
    *(int *)(in_EAX + 8) = param_2;
  }
  return;
}


//==== 00472a10 TStringStream_v10

int __fastcall TStringStream_v10(int param_1)

{
  int in_EAX;
  int iVar1;
  
  iVar1 = 0;
  if (*(int *)(in_EAX + 4) != 0) {
    iVar1 = *(int *)(*(int *)(in_EAX + 4) + -4);
  }
  iVar1 = iVar1 - *(int *)(in_EAX + 8);
  if (param_1 < iVar1) {
    iVar1 = param_1;
  }
  if (0 < iVar1) {
    FUN_00403790();
    *(int *)(in_EAX + 8) = *(int *)(in_EAX + 8) + iVar1;
  }
  return iVar1;
}


//==== 00472a50 TStringStream_v12

undefined4 __fastcall TStringStream_v12(short param_1,int param_2)

{
  int in_EAX;
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    *(int *)(in_EAX + 8) = param_2;
  }
  else if (param_1 == 1) {
    *(int *)(in_EAX + 8) = param_2 + *(int *)(in_EAX + 8);
  }
  else if (param_1 == 2) {
    iVar1 = 0;
    if (*(int *)(in_EAX + 4) != 0) {
      iVar1 = *(int *)(*(int *)(in_EAX + 4) + -4);
    }
    *(int *)(in_EAX + 8) = iVar1 + param_2;
  }
  iVar1 = 0;
  if (*(int *)(in_EAX + 4) != 0) {
    iVar1 = *(int *)(*(int *)(in_EAX + 4) + -4);
  }
  if (iVar1 < *(int *)(in_EAX + 8)) {
    uVar2 = 0;
    if (*(int *)(in_EAX + 4) != 0) {
      uVar2 = *(undefined4 *)(*(int *)(in_EAX + 4) + -4);
    }
    *(undefined4 *)(in_EAX + 8) = uVar2;
  }
  else if (*(int *)(in_EAX + 8) < 0) {
    *(undefined4 *)(in_EAX + 8) = 0;
  }
  return *(undefined4 *)(in_EAX + 8);
}


//==== 00472ac0 TStringStream_v11

/* WARNING: Removing unreachable block (ram,0x00472af6) */

int __fastcall TStringStream_v11(int param_1,undefined4 param_2)

{
  int iVar1;
  int *in_EAX;
  longlong lVar2;
  
  iVar1 = in_EAX[2];
  lVar2 = (**(code **)(*in_EAX + 0x70))(param_2);
  if (lVar2 < iVar1 + param_1) {
    (**(code **)(*in_EAX + 0x78))();
  }
  FUN_00403790();
  in_EAX[2] = in_EAX[2] + param_1;
  return param_1;
}


//==== 00472b60 FUN_00472b60

void __fastcall FUN_00472b60(LPCSTR param_1,HMODULE param_2,char param_3,LPCSTR param_4)

{
  int in_EAX;
  int iVar1;
  HRSRC pHVar2;
  HGLOBAL pvVar3;
  undefined4 local_34;
  LPCSTR local_30;
  
  FUN_0040db40();
  iVar1 = FUN_0040f650();
  if (iVar1 == 0) {
    pHVar2 = FindResourceA(param_2,param_1,param_4);
    *(HRSRC *)(in_EAX + 0x10) = pHVar2;
    if (pHVar2 == (HRSRC)0x0) {
      if (param_3 == '\0') {
        local_34 = 6;
        local_30 = param_1;
        FUN_0048b1a0(0,&local_34);
        FUN_0040dcd0();
      }
      else {
        FUN_00482d40();
        local_30 = (LPCSTR)0x0;
        local_34 = 0xb;
        FUN_0048b1a0(0,&local_34);
        FUN_0040dcd0();
      }
    }
    pvVar3 = LoadResource(param_2,*(HRSRC *)(in_EAX + 0x10));
    *(HGLOBAL *)(in_EAX + 0x14) = pvVar3;
    if (pvVar3 == (HGLOBAL)0x0) {
      if (param_3 == '\0') {
        local_34 = 6;
        local_30 = param_1;
        FUN_0048b1a0(0,&local_34);
        FUN_0040dcd0();
      }
      else {
        FUN_00482d40();
        local_30 = (LPCSTR)0x0;
        local_34 = 0xb;
        FUN_0048b1a0(0,&local_34);
        FUN_0040dcd0();
      }
    }
    SizeofResource(param_2,*(HRSRC *)(in_EAX + 0x10));
    LockResource(*(HGLOBAL *)(in_EAX + 0x14));
    FUN_004726a0();
  }
  FUN_0040ddc0();
  FUN_00403e80();
  if (iVar1 != 0) {
    FUN_0040def0();
  }
  return;
}


//==== 00472d00 FUN_00472d00

int * __fastcall FUN_00472d00(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0040cf30();
      FUN_00472b60(0,param_3);
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 00472df0 FUN_00472df0

int * __fastcall FUN_00472df0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (iVar1 == 0) {
      FUN_0040cf30();
      FUN_00472b60(1,param_3);
      if ((local_10 != (int *)0x0) && (param_2 != 0)) {
        (**(code **)(*local_10 + 0x44))();
      }
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 00472f20 FUN_00472f20

int * __fastcall FUN_00472f20(int param_1,int param_2)

{
  int *in_EAX;
  int iVar1;
  int *local_10;
  
  local_10 = in_EAX;
  if (param_2 == 1) {
    local_10 = (int *)(*(code *)in_EAX[0xd])();
  }
  if (local_10 != (int *)0x0) {
    FUN_0040db40();
    iVar1 = FUN_0040f650();
    if (((iVar1 == 0) && (local_10[2] = param_1, local_10 != (int *)0x0)) && (param_2 != 0)) {
      (**(code **)(*local_10 + 0x44))();
    }
    FUN_0040ddc0();
    if (iVar1 != 0) {
      FUN_0040db40();
      iVar1 = FUN_0040f650();
      if (iVar1 == 0) {
        if (param_2 != 0) {
          (**(code **)(*local_10 + 0x30))();
        }
        FUN_0040ddc0();
        FUN_0040def0();
      }
      FUN_0040ddc0();
      if (iVar1 != 0) {
        FUN_0040dff0();
      }
      FUN_0040dfe0();
    }
  }
  return local_10;
}


//==== 00472ff0 FUN_00472ff0

void __fastcall FUN_00472ff0(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  if (0 < param_2) {
    (**(code **)(*in_EAX + 0x48))();
  }
  if ((char)in_EAX[1] != '\0') {
    FUN_0048afc0();
  }
  FUN_0040cff0();
  if ((in_EAX != (int *)0x0) && (param_2 != 0)) {
    (**(code **)(*in_EAX + 0x38))();
  }
  return;
}


