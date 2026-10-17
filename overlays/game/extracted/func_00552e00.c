void func_00552e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00552e00: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00552e04: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00552e08: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00552e0c: move $s0, $a0
    func_0018fba0();  // 18fba0                                 // 0x00552e10: jal 0x18fba0
    a0 = sp + 0x20;                                             // 0x00552e14: addiu $a0, $sp, 0x20
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00552e18: lbu $a0, 8($s0)
    v1 = 1;                                                     // 0x00552e1c: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x552ebc;                          // 0x00552e20: beq $a0, $v1, 0x552ebc
    /* nop */                                                   // 0x00552e24: nop 
    if (a0 == 0) goto label_0x552e38;                           // 0x00552e28: beqz $a0, 0x552e38
    /* nop */                                                   // 0x00552e2c: nop 
    goto label_0x552f38;                                        // 0x00552e30: b 0x552f38
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552e34: ld $ra, 0x10($sp)
label_0x552e38:
    v0 = a0 + 1;                                                // 0x00552e38: addiu $v0, $a0, 1
    v1 = 0x4080 << 16;                                          // 0x00552e3c: lui $v1, 0x4080
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00552e40: sb $v0, 8($s0)
    a1 = s0;                                                    // 0x00552e44: move $a1, $s0
    *(uint32_t*)((s0) + 0xc0) = 0;                              // 0x00552e48: sw $zero, 0xc0($s0)
    v0 = 0x4100 << 16;                                          // 0x00552e4c: lui $v0, 0x4100
    *(uint32_t*)((s0) + 0xc4) = v1;                             // 0x00552e50: sw $v1, 0xc4($s0)
    a2 = 0;                                                     // 0x00552e54: move $a2, $zero
    *(uint32_t*)((s0) + 0xc8) = v0;                             // 0x00552e58: sw $v0, 0xc8($s0)
    a3 = 0;                                                     // 0x00552e5c: move $a3, $zero
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x00552e60: sw $zero, 0xcc($s0)
    FPU_F0 = *(float*)((gp) + -0x7f48);  // Load float          // 0x00552e64: lwc1 $f0, -0x7f48($gp)
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x00552e68: swc1 $f0, 0xd0($s0)
    FPU_F0 = *(float*)((gp) + -0x7f40);  // Load float          // 0x00552e6c: lwc1 $f0, -0x7f40($gp)
    *(float*)((s0) + 0xd4) = FPU_F0;  // Store float            // 0x00552e70: swc1 $f0, 0xd4($s0)
    v1 = *(uint8_t*)((s0) + 5);                                 // 0x00552e74: lbu $v1, 5($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x00552e78: lh $v0, 0x92($s0)
    v1 = v1 << 0xe;                                             // 0x00552e7c: sll $v1, $v1, 0xe
    v1 = (int64_t)v1 << 0x30;                                   // 0x00552e80: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00552e84: dsra32 $v1, $v1, 0x10
    v0 = v0 + v1;                                               // 0x00552e88: addu $v0, $v0, $v1
    *(uint16_t*)((s0) + 0x92) = v0;                             // 0x00552e8c: sh $v0, 0x92($s0)
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x00552e90: lw $a0, 0x28($s0)
    func_00547ee0();  // 547ee0                                 // 0x00552e94: jal 0x547ee0
    t0 = 0;                                                     // 0x00552e98: move $t0, $zero
    a0 = *(int32_t*)((s0) + 0x28);                              // 0x00552e9c: lw $a0, 0x28($s0)
    a1 = s0;                                                    // 0x00552ea0: move $a1, $s0
    a2 = 1;                                                     // 0x00552ea4: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00552ea8: move $a3, $zero
    func_00547ee0();  // 547ee0                                 // 0x00552eac: jal 0x547ee0
    t0 = 0;                                                     // 0x00552eb0: move $t0, $zero
    goto label_0x552f34;                                        // 0x00552eb4: b 0x552f34
    /* nop */                                                   // 0x00552eb8: nop 
label_0x552ebc:
    func_00552be0();  // 552be0                                 // 0x00552ebc: jal 0x552be0
    a0 = s0;                                                    // 0x00552ec0: move $a0, $s0
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x00552ec4: lwc1 $f1, 0xd0($s0)
    a0 = s0 + 0x38;                                             // 0x00552ec8: addiu $a0, $s0, 0x38
    FPU_F0 = *(float*)((s0) + 0xc4);  // Load float             // 0x00552ecc: lwc1 $f0, 0xc4($s0)
    a1 = sp + 0x6f;                                             // 0x00552ed0: addiu $a1, $sp, 0x6f
    a2 = 0xff;                                                  // 0x00552ed4: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00552ed8: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xc4) = FPU_F0;  // Store float            // 0x00552edc: swc1 $f0, 0xc4($s0)
    FPU_F1 = *(float*)((s0) + 0xd4);  // Load float             // 0x00552ee0: lwc1 $f1, 0xd4($s0)
    FPU_F0 = *(float*)((s0) + 0xc8);  // Load float             // 0x00552ee4: lwc1 $f0, 0xc8($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00552ee8: add.s $f0, $f0, $f1
    func_005f2b60();  // 5f2b60                                 // 0x00552eec: jal 0x5f2b60
    *(float*)((s0) + 0xc8) = FPU_F0;  // Store float            // 0x00552ef0: swc1 $f0, 0xc8($s0)
    *(float*)((s0) + 0x170) = FPU_F0;  // Store float           // 0x00552ef4: swc1 $f0, 0x170($s0)
    FPU_F1 = *(float*)((s0) + 0x3c);  // Load float             // 0x00552ef8: lwc1 $f1, 0x3c($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00552efc: lwc1 $f0, 0x170($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00552f00: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x552f34;                         // 0x00552f04: bc1f 0x552f34
    /* nop */                                                   // 0x00552f08: nop 
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00552f0c: lbu $v0, 8($s0)
    a0 = s0;                                                    // 0x00552f10: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00552f14: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00552f18: sb $v0, 8($s0)
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x00552f1c: lwc1 $f0, 0x170($s0)
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x00552f20: swc1 $f0, 0x3c($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x00552f24: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x00552f28: ori $v0, $v0, 1
    func_005525f0();  // 5525f0                                 // 0x00552f2c: jal 0x5525f0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00552f30: sb $v0, 0x115($s0)
label_0x552f34:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00552f34: ld $ra, 0x10($sp)
label_0x552f38:
    s0 = *(vec128_t*)(sp);                                      // 0x00552f38: lq $s0, 0($sp)
    return;                                                     // 0x00552f3c: jr $ra
    sp = sp + 0x70;                                             // 0x00552f40: addiu $sp, $sp, 0x70
}