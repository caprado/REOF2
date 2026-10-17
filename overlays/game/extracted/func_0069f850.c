void func_0069f850() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x0069f850: lhu $v1, 0x1f2($a0)
    v0 = 0x79;                                                  // 0x0069f854: addiu $v0, $zero, 0x79
    if (v1 == v0) goto label_0x69f8d4;                          // 0x0069f858: beq $v1, $v0, 0x69f8d4
    v0 = 0x78;                                                  // 0x0069f85c: addiu $v0, $zero, 0x78
    if (v1 == v0) goto label_0x69f870;                          // 0x0069f860: beq $v1, $v0, 0x69f870
    /* nop */                                                   // 0x0069f864: nop 
    goto label_0x69f930;                                        // 0x0069f868: b 0x69f930
    v0 = 0;                                                     // 0x0069f86c: move $v0, $zero
label_0x69f870:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x0069f870: lwc1 $f1, 0x1e4($a0)
    v0 = 0x4200 << 16;                                          // 0x0069f874: lui $v0, 0x4200
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069f878: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069f87c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069f880: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69f894;                         // 0x0069f884: bc1f 0x69f894
    v0 = 0x4258 << 16;                                          // 0x0069f888: lui $v0, 0x4258
    goto label_0x69f930;                                        // 0x0069f88c: b 0x69f930
    v0 = 0x64;                                                  // 0x0069f890: addiu $v0, $zero, 0x64
label_0x69f894:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069f894: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069f898: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069f89c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69f8b0;                         // 0x0069f8a0: bc1f 0x69f8b0
    /* nop */                                                   // 0x0069f8a4: nop 
    goto label_0x69f930;                                        // 0x0069f8a8: b 0x69f930
    v0 = 0x76;                                                  // 0x0069f8ac: addiu $v0, $zero, 0x76
label_0x69f8b0:
    v0 = 0x42f4 << 16;                                          // 0x0069f8b0: lui $v0, 0x42f4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069f8b4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069f8b8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069f8bc: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69f8cc;                         // 0x0069f8c0: bc1f 0x69f8cc
    v0 = 0x64;                                                  // 0x0069f8c4: addiu $v0, $zero, 0x64
    v0 = 0x4e;                                                  // 0x0069f8c8: addiu $v0, $zero, 0x4e
label_0x69f8cc:
    goto label_0x69f930;                                        // 0x0069f8cc: b 0x69f930
    /* nop */                                                   // 0x0069f8d0: nop 
label_0x69f8d4:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x0069f8d4: lwc1 $f1, 0x1e4($a0)
    v0 = 0x4200 << 16;                                          // 0x0069f8d8: lui $v0, 0x4200
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069f8dc: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069f8e0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069f8e4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69f8f8;                         // 0x0069f8e8: bc1f 0x69f8f8
    v0 = 0x4258 << 16;                                          // 0x0069f8ec: lui $v0, 0x4258
    goto label_0x69f930;                                        // 0x0069f8f0: b 0x69f930
    v0 = 0x16;                                                  // 0x0069f8f4: addiu $v0, $zero, 0x16
label_0x69f8f8:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069f8f8: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069f8fc: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069f900: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69f914;                         // 0x0069f904: bc1f 0x69f914
    /* nop */                                                   // 0x0069f908: nop 
    goto label_0x69f930;                                        // 0x0069f90c: b 0x69f930
    v0 = 0x28;                                                  // 0x0069f910: addiu $v0, $zero, 0x28
label_0x69f914:
    v0 = 0x42f4 << 16;                                          // 0x0069f914: lui $v0, 0x42f4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069f918: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069f91c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069f920: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69f930;                         // 0x0069f924: bc1f 0x69f930
    v0 = 0x16;                                                  // 0x0069f928: addiu $v0, $zero, 0x16
    v0 = 0xaa;                                                  // 0x0069f92c: addiu $v0, $zero, 0xaa
label_0x69f930:
    return;                                                     // 0x0069f930: jr $ra
}