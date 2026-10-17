void func_00577b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00577b50: mtc1 $zero, $f0
    sp = sp + -0x10;                                            // 0x00577b54: addiu $sp, $sp, -0x10
    FPU_cond = (FPU_F16 < FPU_F0);                              // 0x00577b58: c.lt.s $f16, $f0
    if (FPU_cond) goto label_0x577ba4;                          // 0x00577b5c: bc1t 0x577ba4
    *(uint64_t*)(sp) = ra;                                      // 0x00577b60: sd $ra, 0($sp)
    FPU_cond = (FPU_F17 < FPU_F0);                              // 0x00577b64: c.lt.s $f17, $f0
    if (FPU_cond) goto label_0x577ba4;                          // 0x00577b68: bc1t 0x577ba4
    v1 = 0x4420 << 16;                                          // 0x00577b6c: lui $v1, 0x4420
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00577b70: mtc1 $v1, $f0
    /* nop */                                                   // 0x00577b74: nop 
    FPU_cond = (FPU_F12 <= FPU_F0);                             // 0x00577b78: c.le.s $f12, $f0
    if (!FPU_cond) goto label_0x577ba4;                         // 0x00577b7c: bc1f 0x577ba4
    /* nop */                                                   // 0x00577b80: nop 
    v1 = 0x43e0 << 16;                                          // 0x00577b84: lui $v1, 0x43e0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00577b88: mtc1 $v1, $f0
    /* nop */                                                   // 0x00577b8c: nop 
    FPU_cond = (FPU_F13 <= FPU_F0);                             // 0x00577b90: c.le.s $f13, $f0
    if (!FPU_cond) goto label_0x577ba4;                         // 0x00577b94: bc1f 0x577ba4
    /* nop */                                                   // 0x00577b98: nop 
    func_00575200();  // 575200                                 // 0x00577b9c: jal 0x575200
    /* nop */                                                   // 0x00577ba0: nop 
label_0x577ba4:
    ra = *(int64_t*)(sp);                                       // 0x00577ba4: ld $ra, 0($sp)
    return;                                                     // 0x00577ba8: jr $ra
    sp = sp + 0x10;                                             // 0x00577bac: addiu $sp, $sp, 0x10
}