void func_0069f940() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x0069f940: lhu $v1, 0x1f2($a0)
    v0 = 0x6e;                                                  // 0x0069f944: addiu $v0, $zero, 0x6e
    if (v1 == v0) goto label_0x69f958;                          // 0x0069f948: beq $v1, $v0, 0x69f958
    v1 = 5;                                                     // 0x0069f94c: addiu $v1, $zero, 5
    goto label_0x69fa40;                                        // 0x0069f950: b 0x69fa40
    v0 = 0;                                                     // 0x0069f954: move $v0, $zero
label_0x69f958:
    if (a1 != v1) goto label_0x69f9c4;                          // 0x0069f958: bne $a1, $v1, 0x69f9c4
    /* nop */                                                   // 0x0069f95c: nop 
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x0069f960: lwc1 $f1, 0x1e4($a0)
    v0 = 0x41d0 << 16;                                          // 0x0069f964: lui $v0, 0x41d0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069f968: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069f96c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069f970: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69f984;                         // 0x0069f974: bc1f 0x69f984
    v0 = 0x4258 << 16;                                          // 0x0069f978: lui $v0, 0x4258
    goto label_0x69fa40;                                        // 0x0069f97c: b 0x69fa40
    v0 = 0x60;                                                  // 0x0069f980: addiu $v0, $zero, 0x60
label_0x69f984:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069f984: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069f988: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069f98c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69f9a0;                         // 0x0069f990: bc1f 0x69f9a0
    /* nop */                                                   // 0x0069f994: nop 
    goto label_0x69fa40;                                        // 0x0069f998: b 0x69fa40
    v0 = 0x6c;                                                  // 0x0069f99c: addiu $v0, $zero, 0x6c
label_0x69f9a0:
    v0 = 0x42fc << 16;                                          // 0x0069f9a0: lui $v0, 0x42fc
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0069f9a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x0069f9a8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069f9ac: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69f9bc;                         // 0x0069f9b0: bc1f 0x69f9bc
    v0 = 0x60;                                                  // 0x0069f9b4: addiu $v0, $zero, 0x60
    v0 = 0;                                                     // 0x0069f9b8: move $v0, $zero
label_0x69f9bc:
    goto label_0x69fa40;                                        // 0x0069f9bc: b 0x69fa40
    /* nop */                                                   // 0x0069f9c0: nop 
label_0x69f9c4:
    v1 = 6;                                                     // 0x0069f9c4: addiu $v1, $zero, 6
    if (a1 != v1) goto label_0x69fa3c;                          // 0x0069f9c8: bne $a1, $v1, 0x69fa3c
    /* nop */                                                   // 0x0069f9cc: nop 
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x0069f9d0: lwc1 $f1, 0x1e4($a0)
    v1 = 0x41d0 << 16;                                          // 0x0069f9d4: lui $v1, 0x41d0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069f9d8: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069f9dc: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069f9e0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69f9f4;                         // 0x0069f9e4: bc1f 0x69f9f4
    v1 = 0x4258 << 16;                                          // 0x0069f9e8: lui $v1, 0x4258
    goto label_0x69fa40;                                        // 0x0069f9ec: b 0x69fa40
    v0 = 0x1e;                                                  // 0x0069f9f0: addiu $v0, $zero, 0x1e
label_0x69f9f4:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069f9f4: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069f9f8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069f9fc: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69fa10;                         // 0x0069fa00: bc1f 0x69fa10
    /* nop */                                                   // 0x0069fa04: nop 
    goto label_0x69fa40;                                        // 0x0069fa08: b 0x69fa40
    v0 = 0x36;                                                  // 0x0069fa0c: addiu $v0, $zero, 0x36
label_0x69fa10:
    v1 = 0x42fc << 16;                                          // 0x0069fa10: lui $v1, 0x42fc
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0069fa14: mtc1 $v1, $f0
    /* nop */                                                   // 0x0069fa18: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0069fa1c: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x69fa30;                         // 0x0069fa20: bc1f 0x69fa30
    /* nop */                                                   // 0x0069fa24: nop 
    goto label_0x69fa34;                                        // 0x0069fa28: b 0x69fa34
    /* nop */                                                   // 0x0069fa2c: nop 
label_0x69fa30:
    v0 = 0x1e;                                                  // 0x0069fa30: addiu $v0, $zero, 0x1e
label_0x69fa34:
    goto label_0x69fa40;                                        // 0x0069fa34: b 0x69fa40
    /* nop */                                                   // 0x0069fa38: nop 
label_0x69fa3c:
    v0 = 0;                                                     // 0x0069fa3c: move $v0, $zero
label_0x69fa40:
    return;                                                     // 0x0069fa40: jr $ra
}