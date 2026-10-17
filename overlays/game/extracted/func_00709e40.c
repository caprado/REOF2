void func_00709e40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00709e40: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00709e44: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00709e48: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00709e4c: sq $s2, 0x30($sp)
    s3 = a0;                                                    // 0x00709e50: move $s3, $a0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00709e54: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00709e58: sq $s0, 0x10($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00709e5c: swc1 $f21, 4($sp)
    s0 = 0;                                                     // 0x00709e60: move $s0, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00709e64: swc1 $f20, 0($sp)
    goto label_0x709fac;                                        // 0x00709e68: b 0x709fac
    FPU_F21 = FPU_F12;                                          // 0x00709e6c: mov.s $f21, $f12
label_0x709e70:
    v0 = *(uint8_t*)((s3) + 0x1fe);                             // 0x00709e70: lbu $v0, 0x1fe($s3)
    v0 = v0 & 1;                                                // 0x00709e74: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x709e88;                           // 0x00709e78: beqz $v0, 0x709e88
    a1 = s0 & 0xffff;                                           // 0x00709e7c: andi $a1, $s0, 0xffff
    goto label_0x709e9c;                                        // 0x00709e80: b 0x709e9c
    v0 = -1;                                                    // 0x00709e84: addiu $v0, $zero, -1
label_0x709e88:
    a0 = s3;                                                    // 0x00709e88: move $a0, $s3
    func_0055e930();  // 55e930                                 // 0x00709e8c: jal 0x55e930
    FPU_F12 = FPU_F21;                                          // 0x00709e90: mov.s $f12, $f21
    v0 = (int64_t)v0 << 0x38;                                   // 0x00709e94: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x00709e98: dsra32 $v0, $v0, 0x18
label_0x709e9c:
    s1 = (int64_t)v0 << 0x38;                                   // 0x00709e9c: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00709ea0: dsra32 $s1, $s1, 0x18
    v0 = 1;                                                     // 0x00709ea4: addiu $v0, $zero, 1
    if (s1 != v0) goto label_0x709f94;                          // 0x00709ea8: bne $s1, $v0, 0x709f94
    /* nop */                                                   // 0x00709eac: nop 
    v0 = *(uint8_t*)((s3) + 4);                                 // 0x00709eb0: lbu $v0, 4($s3)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00709eb4: slti $at, $v0, 2
    if (at == 0) goto label_0x709f98;                           // 0x00709eb8: beqz $at, 0x709f98
    v0 = 1;                                                     // 0x00709ebc: addiu $v0, $zero, 1
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00709ec0: lbu $v0, -0x5f20($gp)
    v1 = 0x4100 << 16;                                          // 0x00709ec4: lui $v1, 0x4100
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00709ec8: mtc1 $v1, $f1
    if (v0 < 0) goto label_0x709ee0;                            // 0x00709ecc: bltz $v0, 0x709ee0
    v1 = (unsigned)v0 >> 1;                                     // 0x00709ed0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00709ed4: mtc1 $v0, $f0
    goto label_0x709ef8;                                        // 0x00709ed8: b 0x709ef8
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00709edc: cvt.s.w $f0, $f0
label_0x709ee0:
    v0 = v0 & 1;                                                // 0x00709ee0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x00709ee4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00709ee8: mtc1 $v1, $f0
    /* nop */                                                   // 0x00709eec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00709ef0: cvt.s.w $f0, $f0
    FPU_F0 = FPU_F0 + FPU_F0;                                   // 0x00709ef4: add.s $f0, $f0, $f0
label_0x709ef8:
    v1 = *(int16_t*)((s3) + 0x520);                             // 0x00709ef8: lh $v1, 0x520($s3)
    v0 = 1;                                                     // 0x00709efc: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x709f14;                          // 0x00709f00: beq $v1, $v0, 0x709f14
    FPU_F20 = FPU_F1 * FPU_F0;                                  // 0x00709f04: mul.s $f20, $f1, $f0
    v0 = 2;                                                     // 0x00709f08: addiu $v0, $zero, 2
    if (v1 != v0) goto label_0x709f54;                          // 0x00709f0c: bne $v1, $v0, 0x709f54
    v0 = 3;                                                     // 0x00709f10: addiu $v0, $zero, 3
label_0x709f14:
    a0 = s3;                                                    // 0x00709f14: move $a0, $s3
    a1 = 2;                                                     // 0x00709f18: addiu $a1, $zero, 2
    func_00709d40();  // 709d40                                 // 0x00709f1c: jal 0x709d40
    a2 = s0;                                                    // 0x00709f20: move $a2, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00709f24: mtc1 $zero, $f12
    a1 = v0;                                                    // 0x00709f28: move $a1, $v0
    FPU_F13 = FPU_F20;                                          // 0x00709f2c: mov.s $f13, $f20
    a2 = s0 & 0xffff;                                           // 0x00709f30: andi $a2, $s0, 0xffff
    func_0055e640();  // 55e640                                 // 0x00709f34: jal 0x55e640
    a0 = s3;                                                    // 0x00709f38: move $a0, $s3
    v1 = s0 << 5;                                               // 0x00709f3c: sll $v1, $s0, 5
    v0 = 1;                                                     // 0x00709f40: addiu $v0, $zero, 1
    v1 = s3 + v1;                                               // 0x00709f44: addu $v1, $s3, $v1
    *(uint8_t*)((v1) + 0x1f0) = v0;                             // 0x00709f48: sb $v0, 0x1f0($v1)
    goto label_0x709f94;                                        // 0x00709f4c: b 0x709f94
    *(uint8_t*)((v1) + 0x370) = v0;                             // 0x00709f50: sb $v0, 0x370($v1)
label_0x709f54:
    if (v1 != v0) goto label_0x709f94;                          // 0x00709f54: bne $v1, $v0, 0x709f94
    a0 = s3;                                                    // 0x00709f58: move $a0, $s3
    a1 = 0;                                                     // 0x00709f5c: move $a1, $zero
    func_00709d40();  // 709d40                                 // 0x00709f60: jal 0x709d40
    a2 = s0;                                                    // 0x00709f64: move $a2, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00709f68: mtc1 $zero, $f12
    a1 = v0;                                                    // 0x00709f6c: move $a1, $v0
    FPU_F13 = FPU_F20;                                          // 0x00709f70: mov.s $f13, $f20
    a2 = s0 & 0xffff;                                           // 0x00709f74: andi $a2, $s0, 0xffff
    func_0055e640();  // 55e640                                 // 0x00709f78: jal 0x55e640
    a0 = s3;                                                    // 0x00709f7c: move $a0, $s3
    v1 = s0 << 5;                                               // 0x00709f80: sll $v1, $s0, 5
    v0 = 1;                                                     // 0x00709f84: addiu $v0, $zero, 1
    v1 = s3 + v1;                                               // 0x00709f88: addu $v1, $s3, $v1
    *(uint8_t*)((v1) + 0x1f0) = v0;                             // 0x00709f8c: sb $v0, 0x1f0($v1)
    *(uint8_t*)((v1) + 0x370) = v0;                             // 0x00709f90: sb $v0, 0x370($v1)
label_0x709f94:
    v0 = 1;                                                     // 0x00709f94: addiu $v0, $zero, 1
label_0x709f98:
    if (s0 != v0) goto label_0x709fa8;                          // 0x00709f98: bne $s0, $v0, 0x709fa8
    /* nop */                                                   // 0x00709f9c: nop 
    s2 = (int64_t)s1 << 0x38;                                   // 0x00709fa0: dsll32 $s2, $s1, 0x18
    s2 = (int64_t)s2 >> 0x38;                                   // 0x00709fa4: dsra32 $s2, $s2, 0x18
label_0x709fa8:
    s0 = s0 + 1;                                                // 0x00709fa8: addiu $s0, $s0, 1
label_0x709fac:
    v0 = *(uint8_t*)((s3) + 0x522);                             // 0x00709fac: lbu $v0, 0x522($s3)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00709fb0: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x709e70;                           // 0x00709fb4: bnez $v0, 0x709e70
    v0 = s2;                                                    // 0x00709fb8: move $v0, $s2
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00709fbc: ld $ra, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00709fc0: lq $s3, 0x40($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00709fc4: lwc1 $f21, 4($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00709fc8: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00709fcc: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00709fd0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00709fd4: lq $s0, 0x10($sp)
    return;                                                     // 0x00709fd8: jr $ra
    sp = sp + 0x60;                                             // 0x00709fdc: addiu $sp, $sp, 0x60
}