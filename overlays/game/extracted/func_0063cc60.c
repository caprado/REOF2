void func_0063cc60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0063cc60: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0063cc64: sd $ra, 0($sp)
    func_0063bd60();  // 63bd60                                 // 0x0063cc68: jal 0x63bd60
    /* nop */                                                   // 0x0063cc6c: nop 
    v0 = 0x42b4 << 16;                                          // 0x0063cc70: lui $v0, 0x42b4
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063cc74: mtc1 $v0, $f1
    /* nop */                                                   // 0x0063cc78: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063cc7c: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x63cc90;                          // 0x0063cc80: bc1t 0x63cc90
    v0 = 0x42a0 << 16;                                          // 0x0063cc84: lui $v0, 0x42a0
    goto label_0x63ccc8;                                        // 0x0063cc88: b 0x63ccc8
    v0 = 3;                                                     // 0x0063cc8c: daddiu $v0, $zero, 3
label_0x63cc90:
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063cc90: mtc1 $v0, $f1
    /* nop */                                                   // 0x0063cc94: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063cc98: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x63ccac;                          // 0x0063cc9c: bc1t 0x63ccac
    /* nop */                                                   // 0x0063cca0: nop 
    goto label_0x63ccc8;                                        // 0x0063cca4: b 0x63ccc8
    v0 = 2;                                                     // 0x0063cca8: daddiu $v0, $zero, 2
label_0x63ccac:
    v0 = 0x4248 << 16;                                          // 0x0063ccac: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0063ccb0: mtc1 $v0, $f1
    /* nop */                                                   // 0x0063ccb4: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x0063ccb8: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x63ccc8;                          // 0x0063ccbc: bc1t 0x63ccc8
    v0 = 0;                                                     // 0x0063ccc0: move $v0, $zero
    v0 = 1;                                                     // 0x0063ccc4: daddiu $v0, $zero, 1
label_0x63ccc8:
    ra = *(int64_t*)(sp);                                       // 0x0063ccc8: ld $ra, 0($sp)
    return;                                                     // 0x0063cccc: jr $ra
    sp = sp + 0x10;                                             // 0x0063ccd0: addiu $sp, $sp, 0x10
}