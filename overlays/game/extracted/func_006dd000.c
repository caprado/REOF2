void func_006dd000() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F1 = *(float*)((a0) + 0xbec);  // Load float            // 0x006dd000: lwc1 $f1, 0xbec($a0)
    v0 = 0x4396 << 16;                                          // 0x006dd004: lui $v0, 0x4396
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006dd008: mtc1 $v0, $f0
    /* nop */                                                   // 0x006dd00c: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006dd010: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6dd024;                         // 0x006dd014: bc1f 0x6dd024
    v0 = 0;                                                     // 0x006dd018: move $v0, $zero
    goto label_0x6dd0e8;                                        // 0x006dd01c: b 0x6dd0e8
    /* nop */                                                   // 0x006dd020: nop 
label_0x6dd024:
    v1 = *(uint16_t*)((a0) + 0x1f2);                            // 0x006dd024: lhu $v1, 0x1f2($a0)
    v0 = 0xc8;                                                  // 0x006dd028: addiu $v0, $zero, 0xc8
    if (v1 != v0) goto label_0x6dd0e8;                          // 0x006dd02c: bne $v1, $v0, 0x6dd0e8
    v0 = 1;                                                     // 0x006dd030: addiu $v0, $zero, 1
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x006dd034: lwc1 $f1, 0x1e4($a0)
    v0 = 0x4f00 << 16;                                          // 0x006dd038: lui $v0, 0x4f00
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006dd03c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006dd040: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x006dd044: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x6dd060;                          // 0x006dd048: bc1t 0x6dd060
    /* nop */                                                   // 0x006dd04c: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006dd050: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006dd054: mfc1 $v1, $f1
    goto label_0x6dd07c;                                        // 0x006dd058: b 0x6dd07c
    v1 = v1 & 0xff;                                             // 0x006dd05c: andi $v1, $v1, 0xff
label_0x6dd060:
    FPU_F1 = FPU_F1 - FPU_F0;                                   // 0x006dd060: sub.s $f1, $f1, $f0
    v0 = 0x8000 << 16;                                          // 0x006dd064: lui $v0, 0x8000
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x006dd068: cvt.w.s $f1, $f1
    v1 = FPU_F1;  // move from FPU (bit copy)                   // 0x006dd06c: mfc1 $v1, $f1
    /* nop */                                                   // 0x006dd070: nop 
    v1 = v1 | v0;                                               // 0x006dd074: or $v1, $v1, $v0
    v1 = v1 & 0xff;                                             // 0x006dd078: andi $v1, $v1, 0xff
label_0x6dd07c:
    v0 = 0x8c;                                                  // 0x006dd07c: addiu $v0, $zero, 0x8c
    if (v1 == v0) goto label_0x6dd0e0;                          // 0x006dd080: beq $v1, $v0, 0x6dd0e0
    v0 = 0x18;                                                  // 0x006dd084: addiu $v0, $zero, 0x18
    v0 = 0x6c;                                                  // 0x006dd088: addiu $v0, $zero, 0x6c
    if (v1 == v0) goto label_0x6dd0d8;                          // 0x006dd08c: beq $v1, $v0, 0x6dd0d8
    v0 = 0x28;                                                  // 0x006dd090: addiu $v0, $zero, 0x28
    v0 = 0x3e;                                                  // 0x006dd094: addiu $v0, $zero, 0x3e
    if (v1 == v0) goto label_0x6dd0d0;                          // 0x006dd098: beq $v1, $v0, 0x6dd0d0
    v0 = 0x1a;                                                  // 0x006dd09c: addiu $v0, $zero, 0x1a
    v0 = 0x30;                                                  // 0x006dd0a0: addiu $v0, $zero, 0x30
    if (v1 == v0) goto label_0x6dd0c8;                          // 0x006dd0a4: beq $v1, $v0, 0x6dd0c8
    v0 = 0x18;                                                  // 0x006dd0a8: addiu $v0, $zero, 0x18
    v0 = 0x1a;                                                  // 0x006dd0ac: addiu $v0, $zero, 0x1a
    if (v1 == v0) goto label_0x6dd0c0;                          // 0x006dd0b0: beq $v1, $v0, 0x6dd0c0
    v0 = 0x2a;                                                  // 0x006dd0b4: addiu $v0, $zero, 0x2a
    goto label_0x6dd0e8;                                        // 0x006dd0b8: b 0x6dd0e8
    v0 = 0;                                                     // 0x006dd0bc: move $v0, $zero
label_0x6dd0c0:
    goto label_0x6dd0e8;                                        // 0x006dd0c0: b 0x6dd0e8
    /* nop */                                                   // 0x006dd0c4: nop 
label_0x6dd0c8:
    goto label_0x6dd0e8;                                        // 0x006dd0c8: b 0x6dd0e8
    /* nop */                                                   // 0x006dd0cc: nop 
label_0x6dd0d0:
    goto label_0x6dd0e8;                                        // 0x006dd0d0: b 0x6dd0e8
    /* nop */                                                   // 0x006dd0d4: nop 
label_0x6dd0d8:
    goto label_0x6dd0e8;                                        // 0x006dd0d8: b 0x6dd0e8
    /* nop */                                                   // 0x006dd0dc: nop 
label_0x6dd0e0:
    goto label_0x6dd0e8;                                        // 0x006dd0e0: b 0x6dd0e8
    /* nop */                                                   // 0x006dd0e4: nop 
label_0x6dd0e8:
    return;                                                     // 0x006dd0e8: jr $ra
}