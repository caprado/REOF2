void func_007e5e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x007e5e30: addiu $sp, $sp, -0x70
    v1 = 0x7f << 16;                                            // 0x007e5e34: lui $v1, 0x7f
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007e5e38: sd $ra, 0x40($sp)
    a1 = 0x7f << 16;                                            // 0x007e5e3c: lui $a1, 0x7f
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x007e5e40: sq $s2, 0x30($sp)
    v1 = 0x007effb0;  // v1 + -0x50                             // 0x007e5e44: addiu $v1, $v1, -0x50
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x007e5e48: sq $s1, 0x20($sp)
    a3 = sp + 0x50;                                             // 0x007e5e4c: addiu $a3, $sp, 0x50
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x007e5e50: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x007e5e54: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x007e5e58: swc1 $f20, 0($sp)
    a1 = 0x007efef1;  // a1 + -0x10f                            // 0x007e5e5c: addiu $a1, $a1, -0x10f
    a2 = g_007effb0;  // Global at 0x007effb0                   // 0x007e5e60: lq $a2, 0($v1)
    FPU_F1 = *(float*)((v1) + 0x10);  // Load float             // 0x007e5e64: lwc1 $f1, 0x10($v1)
    v1 = 0x42c8 << 16;                                          // 0x007e5e68: lui $v1, 0x42c8
    *(vec128_t*)(a3) = a2;                                      // 0x007e5e6c: sq $a2, 0($a3)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e5e70: mtc1 $v1, $f0
    /* nop */                                                   // 0x007e5e74: nop 
    *(float*)((a3) + 0x10) = FPU_F1;  // Store float            // 0x007e5e78: swc1 $f1, 0x10($a3)
    v1 = *(int16_t*)((a0) + 0x542);                             // 0x007e5e7c: lh $v1, 0x542($a0)
    a2 = *(uint8_t*)((a0) + 0xbb0);                             // 0x007e5e80: lbu $a2, 0xbb0($a0)
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x007e5e84: mtc1 $v1, $f1
    a0 = a2 << 2;                                               // 0x007e5e88: sll $a0, $a2, 2
    a0 = a1 + a0;                                               // 0x007e5e8c: addu $a0, $a1, $a0
    a0 = *(int8_t*)(a0);                                        // 0x007e5e90: lb $a0, 0($a0)
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x007e5e94: cvt.s.w $f1, $f1
    FPU_F2 = a0;  // move to FPU (bit copy)                     // 0x007e5e98: mtc1 $a0, $f2
    /* nop */                                                   // 0x007e5e9c: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x007e5ea0: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x007e5ea4: mul.s $f1, $f1, $f2
    FPU_F20 = FPU_F1 / FPU_F0;                                  // 0x007e5ea8: div.s $f20, $f1, $f0
    /* nop */                                                   // 0x007e5eac: nop 
    /* nop */                                                   // 0x007e5eb0: nop 
    goto label_0x7e5f44;                                        // 0x007e5eb4: b 0x7e5f44
    /* nop */                                                   // 0x007e5eb8: nop 
label_0x7e5ebc:
    goto label_0x7e5f2c;                                        // 0x007e5ebc: b 0x7e5f2c
    s0 = 0;                                                     // 0x007e5ec0: move $s0, $zero
label_0x7e5ec4:
    v0 = s0 << 1;                                               // 0x007e5ec4: sll $v0, $s0, 1
    v0 = v0 + sp;                                               // 0x007e5ec8: addu $v0, $v0, $sp
    a1 = *(uint16_t*)((v0) + 0x50);                             // 0x007e5ecc: lhu $a1, 0x50($v0)
    func_007e7b50();  // 7e7b50                                 // 0x007e5ed0: jal 0x7e7b50
    a0 = s1;                                                    // 0x007e5ed4: move $a0, $s1
    s2 = v0 & 0xff;                                             // 0x007e5ed8: andi $s2, $v0, 0xff
    if (s2 == 0) goto label_0x7e5f28;                           // 0x007e5edc: beqz $s2, 0x7e5f28
    /* nop */                                                   // 0x007e5ee0: nop 
    a0 = s2;                                                    // 0x007e5ee4: move $a0, $s2
    func_005867a0();  // 5867a0                                 // 0x007e5ee8: jal 0x5867a0
    a1 = s1;                                                    // 0x007e5eec: move $a1, $s1
    a0 = (int64_t)v0 << 0x38;                                   // 0x007e5ef0: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x007e5ef4: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007e5ef8: dsra32 $a0, $a0, 0x18
    if (a0 == v1) goto label_0x7e5f18;                          // 0x007e5efc: beq $a0, $v1, 0x7e5f18
    a1 = s2;                                                    // 0x007e5f00: move $a1, $s2
    if (a0 == 0) goto label_0x7e5f60;                           // 0x007e5f04: beqz $a0, 0x7e5f60
    /* nop */                                                   // 0x007e5f08: nop 
    goto label_0x7e5f3c;                                        // 0x007e5f0c: b 0x7e5f3c
    at = (s0 < 0xa) ? 1 : 0;                                    // 0x007e5f10: slti $at, $s0, 0xa
    a1 = s2;                                                    // 0x007e5f14: move $a1, $s2
label_0x7e5f18:
    func_005c5d10();  // 5c5d10                                 // 0x007e5f18: jal 0x5c5d10
    a0 = s1;                                                    // 0x007e5f1c: move $a0, $s1
    goto label_0x7e5f38;                                        // 0x007e5f20: b 0x7e5f38
    /* nop */                                                   // 0x007e5f24: nop 
label_0x7e5f28:
    s0 = s0 + 1;                                                // 0x007e5f28: addiu $s0, $s0, 1
label_0x7e5f2c:
    v1 = (s0 < 0xa) ? 1 : 0;                                    // 0x007e5f2c: slti $v1, $s0, 0xa
    if (v1 != 0) goto label_0x7e5ec4;                           // 0x007e5f30: bnez $v1, 0x7e5ec4
    /* nop */                                                   // 0x007e5f34: nop 
label_0x7e5f38:
    at = (s0 < 0xa) ? 1 : 0;                                    // 0x007e5f38: slti $at, $s0, 0xa
label_0x7e5f3c:
    if (at == 0) goto label_0x7e5f60;                           // 0x007e5f3c: beqz $at, 0x7e5f60
    /* nop */                                                   // 0x007e5f40: nop 
label_0x7e5f44:
    v1 = *(int16_t*)((s1) + 0x540);                             // 0x007e5f44: lh $v1, 0x540($s1)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x007e5f48: mtc1 $v1, $f0
    /* nop */                                                   // 0x007e5f4c: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007e5f50: cvt.s.w $f0, $f0
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x007e5f54: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x7e5ebc;                          // 0x007e5f58: bc1t 0x7e5ebc
    /* nop */                                                   // 0x007e5f5c: nop 
label_0x7e5f60:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x007e5f60: ld $ra, 0x40($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x007e5f64: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x007e5f68: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x007e5f6c: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x007e5f70: lq $s0, 0x10($sp)
    return;                                                     // 0x007e5f74: jr $ra
    sp = sp + 0x70;                                             // 0x007e5f78: addiu $sp, $sp, 0x70
}