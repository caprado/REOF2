void func_00687e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x00687e90: lbu $v1, 8($a0)
    v0 = 4;                                                     // 0x00687e94: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x687ea8;                          // 0x00687e98: beq $v1, $v0, 0x687ea8
    v0 = 0;                                                     // 0x00687e9c: move $v0, $zero
    goto label_0x688000;                                        // 0x00687ea0: b 0x688000
    /* nop */                                                   // 0x00687ea4: nop 
label_0x687ea8:
    a2 = *(uint8_t*)((a0) + 9);                                 // 0x00687ea8: lbu $a2, 9($a0)
    v0 = 1;                                                     // 0x00687eac: addiu $v0, $zero, 1
    if (a2 != v0) goto label_0x687eec;                          // 0x00687eb0: bne $a2, $v0, 0x687eec
    /* nop */                                                   // 0x00687eb4: nop 
    a1 = *(int16_t*)((a0) + 0x520);                             // 0x00687eb8: lh $a1, 0x520($a0)
    v1 = 0x15;                                                  // 0x00687ebc: addiu $v1, $zero, 0x15
    if (a1 != v1) goto label_0x687eec;                          // 0x00687ec0: bne $a1, $v1, 0x687eec
    /* nop */                                                   // 0x00687ec4: nop 
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x00687ec8: lwc1 $f1, 0x1e4($a0)
    v1 = 0x42b4 << 16;                                          // 0x00687ecc: lui $v1, 0x42b4
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00687ed0: mtc1 $v1, $f0
    /* nop */                                                   // 0x00687ed4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00687ed8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x687eec;                          // 0x00687edc: bc1t 0x687eec
    /* nop */                                                   // 0x00687ee0: nop 
    goto label_0x688000;                                        // 0x00687ee4: b 0x688000
    /* nop */                                                   // 0x00687ee8: nop 
label_0x687eec:
    v0 = 3;                                                     // 0x00687eec: addiu $v0, $zero, 3
    if (a2 == v0) goto label_0x687f00;                          // 0x00687ef0: beq $a2, $v0, 0x687f00
    v0 = 0xc;                                                   // 0x00687ef4: addiu $v0, $zero, 0xc
    if (a2 != v0) goto label_0x687f34;                          // 0x00687ef8: bne $a2, $v0, 0x687f34
    /* nop */                                                   // 0x00687efc: nop 
label_0x687f00:
    v1 = *(int16_t*)((a0) + 0x520);                             // 0x00687f00: lh $v1, 0x520($a0)
    v0 = 0x14;                                                  // 0x00687f04: addiu $v0, $zero, 0x14
    if (v1 != v0) goto label_0x687f38;                          // 0x00687f08: bne $v1, $v0, 0x687f38
    v0 = 4;                                                     // 0x00687f0c: addiu $v0, $zero, 4
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x00687f10: lwc1 $f1, 0x1e4($a0)
    v0 = 0x42b4 << 16;                                          // 0x00687f14: lui $v0, 0x42b4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00687f18: mtc1 $v0, $f0
    /* nop */                                                   // 0x00687f1c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00687f20: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x687f34;                          // 0x00687f24: bc1t 0x687f34
    v0 = 1;                                                     // 0x00687f28: addiu $v0, $zero, 1
    goto label_0x688000;                                        // 0x00687f2c: b 0x688000
    /* nop */                                                   // 0x00687f30: nop 
label_0x687f34:
    v0 = 4;                                                     // 0x00687f34: addiu $v0, $zero, 4
label_0x687f38:
    if (a2 != v0) goto label_0x687f78;                          // 0x00687f38: bne $a2, $v0, 0x687f78
    v0 = 5;                                                     // 0x00687f3c: addiu $v0, $zero, 5
    v1 = *(int16_t*)((a0) + 0x520);                             // 0x00687f40: lh $v1, 0x520($a0)
    v0 = 0x2e;                                                  // 0x00687f44: addiu $v0, $zero, 0x2e
    if (v1 != v0) goto label_0x687f74;                          // 0x00687f48: bne $v1, $v0, 0x687f74
    /* nop */                                                   // 0x00687f4c: nop 
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x00687f50: lwc1 $f1, 0x1e4($a0)
    v0 = 0x42b4 << 16;                                          // 0x00687f54: lui $v0, 0x42b4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00687f58: mtc1 $v0, $f0
    /* nop */                                                   // 0x00687f5c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00687f60: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x687f74;                          // 0x00687f64: bc1t 0x687f74
    v0 = 1;                                                     // 0x00687f68: addiu $v0, $zero, 1
    goto label_0x688000;                                        // 0x00687f6c: b 0x688000
    /* nop */                                                   // 0x00687f70: nop 
label_0x687f74:
    v0 = 5;                                                     // 0x00687f74: addiu $v0, $zero, 5
label_0x687f78:
    if (a2 != v0) goto label_0x687fb8;                          // 0x00687f78: bne $a2, $v0, 0x687fb8
    v0 = 6;                                                     // 0x00687f7c: addiu $v0, $zero, 6
    v1 = *(int16_t*)((a0) + 0x520);                             // 0x00687f80: lh $v1, 0x520($a0)
    v0 = 0x16;                                                  // 0x00687f84: addiu $v0, $zero, 0x16
    if (v1 != v0) goto label_0x687fb4;                          // 0x00687f88: bne $v1, $v0, 0x687fb4
    /* nop */                                                   // 0x00687f8c: nop 
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x00687f90: lwc1 $f1, 0x1e4($a0)
    v0 = 0x42b4 << 16;                                          // 0x00687f94: lui $v0, 0x42b4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00687f98: mtc1 $v0, $f0
    /* nop */                                                   // 0x00687f9c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00687fa0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x687fb4;                          // 0x00687fa4: bc1t 0x687fb4
    v0 = 1;                                                     // 0x00687fa8: addiu $v0, $zero, 1
    goto label_0x688000;                                        // 0x00687fac: b 0x688000
    /* nop */                                                   // 0x00687fb0: nop 
label_0x687fb4:
    v0 = 6;                                                     // 0x00687fb4: addiu $v0, $zero, 6
label_0x687fb8:
    if (a2 != v0) goto label_0x688000;                          // 0x00687fb8: bne $a2, $v0, 0x688000
    v0 = 0;                                                     // 0x00687fbc: move $v0, $zero
    v1 = *(int16_t*)((a0) + 0x520);                             // 0x00687fc0: lh $v1, 0x520($a0)
    v0 = 0x17;                                                  // 0x00687fc4: addiu $v0, $zero, 0x17
    if (v1 == v0) goto label_0x687fd8;                          // 0x00687fc8: beq $v1, $v0, 0x687fd8
    v0 = 0x18;                                                  // 0x00687fcc: addiu $v0, $zero, 0x18
    if (v1 != v0) goto label_0x687ffc;                          // 0x00687fd0: bne $v1, $v0, 0x687ffc
    /* nop */                                                   // 0x00687fd4: nop 
label_0x687fd8:
    FPU_F1 = *(float*)((a0) + 0x1e4);  // Load float            // 0x00687fd8: lwc1 $f1, 0x1e4($a0)
    v0 = 0x42b4 << 16;                                          // 0x00687fdc: lui $v0, 0x42b4
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00687fe0: mtc1 $v0, $f0
    /* nop */                                                   // 0x00687fe4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00687fe8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x687ffc;                          // 0x00687fec: bc1t 0x687ffc
    v0 = 1;                                                     // 0x00687ff0: addiu $v0, $zero, 1
    goto label_0x688000;                                        // 0x00687ff4: b 0x688000
    /* nop */                                                   // 0x00687ff8: nop 
label_0x687ffc:
    v0 = 0;                                                     // 0x00687ffc: move $v0, $zero
label_0x688000:
    return;                                                     // 0x00688000: jr $ra
}