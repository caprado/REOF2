void func_00596f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00596f00: addiu $sp, $sp, -0x50
    a1 = 0x31 << 16;                                            // 0x00596f04: lui $a1, 0x31
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00596f08: sd $ra, 0x20($sp)
    a2 = 0x31 << 16;                                            // 0x00596f0c: lui $a2, 0x31
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00596f10: sq $s0, 0x10($sp)
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x00596f14: addiu $a1, $a1, 0x3548
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00596f18: swc1 $f21, 4($sp)
    s0 = a0;                                                    // 0x00596f1c: move $s0, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00596f20: swc1 $f20, 0($sp)
    a0 = sp + 0x40;                                             // 0x00596f24: addiu $a0, $sp, 0x40
    FPU_F21 = FPU_F12;                                          // 0x00596f28: mov.s $f21, $f12
    a2 = 0x00313554;  // a2 + 0x3554                            // 0x00596f2c: addiu $a2, $a2, 0x3554
    func_00343410();  // 343410                                 // 0x00596f30: jal 0x343410
    FPU_F20 = FPU_F13;                                          // 0x00596f34: mov.s $f20, $f13
    a1 = 0x31 << 16;                                            // 0x00596f38: lui $a1, 0x31
    a0 = sp + 0x30;                                             // 0x00596f3c: addiu $a0, $sp, 0x30
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x00596f40: addiu $a1, $a1, 0x3548
    func_00343410();  // 343410                                 // 0x00596f44: jal 0x343410
    a2 = s0;                                                    // 0x00596f48: move $a2, $s0
    a0 = sp + 0x40;                                             // 0x00596f4c: addiu $a0, $sp, 0x40
    func_00191ba0();  // 191ba0                                 // 0x00596f50: jal 0x191ba0
    a1 = sp + 0x30;                                             // 0x00596f54: addiu $a1, $sp, 0x30
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x00596f58: mtc1 $zero, $f1
    /* nop */                                                   // 0x00596f5c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00596f60: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x596f74;                         // 0x00596f64: bc1f 0x596f74
    a1 = 0x31 << 16;                                            // 0x00596f68: lui $a1, 0x31
    goto label_0x596fbc;                                        // 0x00596f6c: b 0x596fbc
    FPU_F0 = FPU_F1;                                            // 0x00596f70: mov.s $f0, $f1
label_0x596f74:
    a0 = s0;                                                    // 0x00596f74: move $a0, $s0
    func_00191ac0();  // 191ac0                                 // 0x00596f78: jal 0x191ac0
    a1 = 0x00313548;  // a1 + 0x3548                            // 0x00596f7c: addiu $a1, $a1, 0x3548
    FPU_cond = (FPU_F0 < FPU_F20);                              // 0x00596f80: c.lt.s $f0, $f20
    if (!FPU_cond) goto label_0x596f98;                         // 0x00596f84: bc1f 0x596f98
    /* nop */                                                   // 0x00596f88: nop 
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00596f8c: mtc1 $zero, $f0
    goto label_0x596fc0;                                        // 0x00596f90: b 0x596fc0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00596f94: ld $ra, 0x20($sp)
label_0x596f98:
    FPU_cond = (FPU_F21 < FPU_F0);                              // 0x00596f98: c.lt.s $f21, $f0
    if (!FPU_cond) goto label_0x596fb4;                         // 0x00596f9c: bc1f 0x596fb4
    FPU_F1 = FPU_F21 - FPU_F20;                                 // 0x00596fa0: sub.s $f1, $f21, $f20
    v0 = 0x3f80 << 16;                                          // 0x00596fa4: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00596fa8: mtc1 $v0, $f0
    goto label_0x596fbc;                                        // 0x00596fac: b 0x596fbc
    /* nop */                                                   // 0x00596fb0: nop 
label_0x596fb4:
    FPU_F0 = FPU_F0 - FPU_F20;                                  // 0x00596fb4: sub.s $f0, $f0, $f20
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00596fb8: div.s $f0, $f0, $f1
label_0x596fbc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00596fbc: ld $ra, 0x20($sp)
label_0x596fc0:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00596fc0: lwc1 $f21, 4($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00596fc4: lq $s0, 0x10($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00596fc8: lwc1 $f20, 0($sp)
    return;                                                     // 0x00596fcc: jr $ra
    sp = sp + 0x50;                                             // 0x00596fd0: addiu $sp, $sp, 0x50
}