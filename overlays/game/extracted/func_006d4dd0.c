void func_006d4dd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xffff;                                           // 0x006d4dd0: andi $v1, $a0, 0xffff
    v0 = 0x56;                                                  // 0x006d4dd4: addiu $v0, $zero, 0x56
    if (v1 == v0) goto label_0x6d4f0c;                          // 0x006d4dd8: beq $v1, $v0, 0x6d4f0c
    v0 = 0x50;                                                  // 0x006d4ddc: addiu $v0, $zero, 0x50
    if (v1 == v0) goto label_0x6d4dfc;                          // 0x006d4de0: beq $v1, $v0, 0x6d4dfc
    /* nop */                                                   // 0x006d4de4: nop 
    v0 = 4;                                                     // 0x006d4de8: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x6d4dfc;                          // 0x006d4dec: beq $v1, $v0, 0x6d4dfc
    /* nop */                                                   // 0x006d4df0: nop 
    goto label_0x6d4f80;                                        // 0x006d4df4: b 0x6d4f80
    v0 = -1;                                                    // 0x006d4df8: addiu $v0, $zero, -1
label_0x6d4dfc:
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006d4dfc: lwc1 $f1, 4($a1)
    v0 = 0xc120 << 16;                                          // 0x006d4e00: lui $v0, 0xc120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4e04: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4e08: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d4e0c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6d4e3c;                          // 0x006d4e10: bc1t 0x6d4e3c
    v0 = 0x4366 << 16;                                          // 0x006d4e14: lui $v0, 0x4366
    v0 = 0x4120 << 16;                                          // 0x006d4e18: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4e1c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4e20: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d4e24: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d4e38;                         // 0x006d4e28: bc1f 0x6d4e38
    v0 = 0;                                                     // 0x006d4e2c: move $v0, $zero
    goto label_0x6d4f80;                                        // 0x006d4e30: b 0x6d4f80
    /* nop */                                                   // 0x006d4e34: nop 
label_0x6d4e38:
    v0 = 0x4366 << 16;                                          // 0x006d4e38: lui $v0, 0x4366
label_0x6d4e3c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4e3c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4e40: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d4e44: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6d4e74;                          // 0x006d4e48: bc1t 0x6d4e74
    v0 = 0x43c3 << 16;                                          // 0x006d4e4c: lui $v0, 0x43c3
    v0 = 0x437a << 16;                                          // 0x006d4e50: lui $v0, 0x437a
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4e54: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4e58: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d4e5c: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d4e70;                         // 0x006d4e60: bc1f 0x6d4e70
    v0 = 1;                                                     // 0x006d4e64: addiu $v0, $zero, 1
    goto label_0x6d4f80;                                        // 0x006d4e68: b 0x6d4f80
    /* nop */                                                   // 0x006d4e6c: nop 
label_0x6d4e70:
    v0 = 0x43c3 << 16;                                          // 0x006d4e70: lui $v0, 0x43c3
label_0x6d4e74:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4e74: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4e78: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d4e7c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6d4ea4;                          // 0x006d4e80: bc1t 0x6d4ea4
    v0 = 0x43cd << 16;                                          // 0x006d4e84: lui $v0, 0x43cd
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4e88: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4e8c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d4e90: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d4ea4;                         // 0x006d4e94: bc1f 0x6d4ea4
    /* nop */                                                   // 0x006d4e98: nop 
    goto label_0x6d4f80;                                        // 0x006d4e9c: b 0x6d4f80
    v0 = 2;                                                     // 0x006d4ea0: addiu $v0, $zero, 2
label_0x6d4ea4:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006d4ea4: mtc1 $zero, $f0
    /* nop */                                                   // 0x006d4ea8: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d4eac: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6d4edc;                          // 0x006d4eb0: bc1t 0x6d4edc
    v0 = 0x4370 << 16;                                          // 0x006d4eb4: lui $v0, 0x4370
    v0 = 0x4370 << 16;                                          // 0x006d4eb8: lui $v0, 0x4370
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4ebc: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4ec0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d4ec4: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d4ed8;                         // 0x006d4ec8: bc1f 0x6d4ed8
    v0 = 1;                                                     // 0x006d4ecc: addiu $v0, $zero, 1
    goto label_0x6d4f80;                                        // 0x006d4ed0: b 0x6d4f80
    /* nop */                                                   // 0x006d4ed4: nop 
label_0x6d4ed8:
    v0 = 0x4370 << 16;                                          // 0x006d4ed8: lui $v0, 0x4370
label_0x6d4edc:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4edc: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4ee0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d4ee4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6d4f7c;                          // 0x006d4ee8: bc1t 0x6d4f7c
    v0 = 0x43c8 << 16;                                          // 0x006d4eec: lui $v0, 0x43c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4ef0: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4ef4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d4ef8: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d4f7c;                         // 0x006d4efc: bc1f 0x6d4f7c
    /* nop */                                                   // 0x006d4f00: nop 
    goto label_0x6d4f80;                                        // 0x006d4f04: b 0x6d4f80
    v0 = 2;                                                     // 0x006d4f08: addiu $v0, $zero, 2
label_0x6d4f0c:
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006d4f0c: lwc1 $f1, 4($a1)
    v0 = 0xc120 << 16;                                          // 0x006d4f10: lui $v0, 0xc120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4f14: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4f18: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d4f1c: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6d4f4c;                          // 0x006d4f20: bc1t 0x6d4f4c
    v0 = 0x43c3 << 16;                                          // 0x006d4f24: lui $v0, 0x43c3
    v0 = 0x4120 << 16;                                          // 0x006d4f28: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4f2c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4f30: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d4f34: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d4f48;                         // 0x006d4f38: bc1f 0x6d4f48
    v0 = 0;                                                     // 0x006d4f3c: move $v0, $zero
    goto label_0x6d4f80;                                        // 0x006d4f40: b 0x6d4f80
    /* nop */                                                   // 0x006d4f44: nop 
label_0x6d4f48:
    v0 = 0x43c3 << 16;                                          // 0x006d4f48: lui $v0, 0x43c3
label_0x6d4f4c:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4f4c: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4f50: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006d4f54: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x6d4f7c;                          // 0x006d4f58: bc1t 0x6d4f7c
    v0 = 0x43cd << 16;                                          // 0x006d4f5c: lui $v0, 0x43cd
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006d4f60: mtc1 $v0, $f0
    /* nop */                                                   // 0x006d4f64: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x006d4f68: c.lt.s $f1, $f0
    if (!FPU_cond) goto label_0x6d4f7c;                         // 0x006d4f6c: bc1f 0x6d4f7c
    /* nop */                                                   // 0x006d4f70: nop 
    goto label_0x6d4f80;                                        // 0x006d4f74: b 0x6d4f80
    v0 = 1;                                                     // 0x006d4f78: addiu $v0, $zero, 1
label_0x6d4f7c:
    v0 = -1;                                                    // 0x006d4f7c: addiu $v0, $zero, -1
label_0x6d4f80:
    return;                                                     // 0x006d4f80: jr $ra
}