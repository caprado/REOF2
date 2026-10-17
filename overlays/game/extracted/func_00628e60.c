void func_00628e60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00628e60: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00628e64: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00628e68: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00628e6c: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00628e70: lw $s0, 0x24($a0)
    if (s0 == 0) goto label_0x628f84;                           // 0x00628e74: beqz $s0, 0x628f84
    s1 = a0;                                                    // 0x00628e78: move $s1, $a0
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00628e7c: lw $v0, 0xbb8($s0)
    v0 = v0 & 2;                                                // 0x00628e80: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x628f88;                           // 0x00628e84: beqz $v0, 0x628f88
    a0 = s1;                                                    // 0x00628e88: move $a0, $s1
    func_00633b30();  // 633b30                                 // 0x00628e8c: jal 0x633b30
    a0 = s0;                                                    // 0x00628e90: move $a0, $s0
    v1 = v0 & 0xff;                                             // 0x00628e94: andi $v1, $v0, 0xff
    if (v1 == 0) goto label_0x628f98;                           // 0x00628e98: beqz $v1, 0x628f98
    at = 0x31 << 16;                                            // 0x00628e9c: lui $at, 0x31
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00628ea0: lhu $a0, 0x1e2($s0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x00628ea4: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x628f98;                          // 0x00628ea8: bne $a0, $v1, 0x628f98
    /* nop */                                                   // 0x00628eac: nop 
    a0 = *(uint8_t*)((s0) + 0x188);                             // 0x00628eb0: lbu $a0, 0x188($s0)
    v1 = 1;                                                     // 0x00628eb4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x628ed4;                          // 0x00628eb8: bne $a0, $v1, 0x628ed4
    /* nop */                                                   // 0x00628ebc: nop 
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00628ec0: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x184);  // Load float            // 0x00628ec4: lwc1 $f0, 0x184($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00628ec8: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x628f98;                          // 0x00628ecc: bc1t 0x628f98
    /* nop */                                                   // 0x00628ed0: nop 
label_0x628ed4:
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x00628ed4: lh $v1, 0xc($s1)
    v1 = v1 + -1;                                               // 0x00628ed8: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0xc) = v1;                              // 0x00628edc: sh $v1, 0xc($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00628ee0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00628ee4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x628f98;                           // 0x00628ee8: bgez $v1, 0x628f98
    /* nop */                                                   // 0x00628eec: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00628ef0: lwc1 $f1, 0x38($s0)
    v0 = 0x40a0 << 16;                                          // 0x00628ef4: lui $v0, 0x40a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00628ef8: mtc1 $v0, $f0
    a2 = -1;                                                    // 0x00628efc: addiu $a2, $zero, -1
    t2 = 0x63 << 16;                                            // 0x00628f00: lui $t2, 0x63
    a0 = 0;                                                     // 0x00628f04: move $a0, $zero
    v0 = 1 << 16;                                               // 0x00628f08: lui $v0, 1
    a1 = sp + 0x30;                                             // 0x00628f0c: addiu $a1, $sp, 0x30
    a3 = 7;                                                     // 0x00628f10: addiu $a3, $zero, 7
    t0 = a2;                                                    // 0x00628f14: move $t0, $a2
    t2 = 0x00628840;  // t2 + -0x77c0                           // 0x00628f18: addiu $t2, $t2, -0x77c0
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x00628f1c: ori $t1, $v0, 0xa193
    *(float*)((sp) + 0x30) = FPU_F1;  // Store float            // 0x00628f20: swc1 $f1, 0x30($sp)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00628f24: lwc1 $f1, 0x40($s0)
    *(float*)((sp) + 0x38) = FPU_F1;  // Store float            // 0x00628f28: swc1 $f1, 0x38($sp)
    FPU_F1 = *(float*)((s0) + 0x170);  // Load float            // 0x00628f2c: lwc1 $f1, 0x170($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00628f30: add.s $f0, $f0, $f1
    func_00627180();  // 627180                                 // 0x00628f34: jal 0x627180
    *(float*)((sp) + 0x34) = FPU_F0;  // Store float            // 0x00628f38: swc1 $f0, 0x34($sp)
    if (v0 == 0) goto label_0x628f58;                           // 0x00628f3c: beqz $v0, 0x628f58
    a0 = 1;                                                     // 0x00628f40: addiu $a0, $zero, 1
    v1 = 0x5a;                                                  // 0x00628f44: addiu $v1, $zero, 0x5a
    *(uint16_t*)((v0) + 0x12) = v1;                             // 0x00628f48: sh $v1, 0x12($v0)
    FPU_F0 = *(float*)((gp) + -0x7f64);  // Load float          // 0x00628f4c: lwc1 $f0, -0x7f64($gp)
    *(float*)((v0) + 0xf0) = FPU_F0;  // Store float            // 0x00628f50: swc1 $f0, 0xf0($v0)
    a0 = 1;                                                     // 0x00628f54: addiu $a0, $zero, 1
label_0x628f58:
    func_001ae5c0();  // 1ae5c0                                 // 0x00628f58: jal 0x1ae5c0
    /* nop */                                                   // 0x00628f5c: nop 
    v0 = v0 & 0xffff;                                           // 0x00628f60: andi $v0, $v0, 0xffff
    a0 = s0;                                                    // 0x00628f64: move $a0, $s0
    v0 = v0 & 7;                                                // 0x00628f68: andi $v0, $v0, 7
    a1 = 0x16;                                                  // 0x00628f6c: addiu $a1, $zero, 0x16
    v0 = v0 + 0x1e;                                             // 0x00628f70: addiu $v0, $v0, 0x1e
    func_001b83f0();  // 1b83f0                                 // 0x00628f74: jal 0x1b83f0
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00628f78: sh $v0, 0xc($s1)
    goto label_0x628f9c;                                        // 0x00628f7c: b 0x628f9c
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00628f80: ld $ra, 0x20($sp)
label_0x628f84:
    a0 = s1;                                                    // 0x00628f84: move $a0, $s1
label_0x628f88:
    func_00627920();  // 627920                                 // 0x00628f88: jal 0x627920
    /* nop */                                                   // 0x00628f8c: nop 
    func_00626970();  // 626970                                 // 0x00628f90: jal 0x626970
    a0 = s1;                                                    // 0x00628f94: move $a0, $s1
label_0x628f98:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00628f98: ld $ra, 0x20($sp)
label_0x628f9c:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00628f9c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00628fa0: lq $s0, 0($sp)
    return;                                                     // 0x00628fa4: jr $ra
    sp = sp + 0x40;                                             // 0x00628fa8: addiu $sp, $sp, 0x40
}