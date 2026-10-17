void func_00556e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xd0;                                            // 0x00556e90: addiu $sp, $sp, -0xd0
    v0 = 0;                                                     // 0x00556e94: move $v0, $zero
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x00556e98: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x00556e9c: sq $fp, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00556ea0: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00556ea4: sq $s6, 0x60($sp)
    s7 = a0;                                                    // 0x00556ea8: move $s7, $a0
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00556eac: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00556eb0: sq $s4, 0x40($sp)
    s5 = 0x67 << 16;                                            // 0x00556eb4: lui $s5, 0x67
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00556eb8: sq $s3, 0x30($sp)
    s5 = 0x0066b200;  // s5 + -0x4e00                           // 0x00556ebc: addiu $s5, $s5, -0x4e00
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00556ec0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00556ec4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00556ec8: sq $s0, 0($sp)
    v1 = g_0066b200;  // Global at 0x0066b200                   // 0x00556ecc: lbu $v1, 0($s5)
    goto label_0x556f50;                                        // 0x00556ed0: b 0x556f50
    *(uint8_t*)(a0) = v1;                                       // 0x00556ed4: sb $v1, 0($a0)
label_0x556ed8:
    a1 = v1 - v0;                                               // 0x00556ed8: subu $a1, $v1, $v0
    a0 = a1 << 2;                                               // 0x00556edc: sll $a0, $a1, 2
    v1 = a1 << 3;                                               // 0x00556ee0: sll $v1, $a1, 3
    a0 = a1 + a0;                                               // 0x00556ee4: addu $a0, $a1, $a0
    v1 = v1 - a1;                                               // 0x00556ee8: subu $v1, $v1, $a1
    a0 = a0 << 3;                                               // 0x00556eec: sll $a0, $a0, 3
    v1 = v1 << 2;                                               // 0x00556ef0: sll $v1, $v1, 2
    a1 = s5 + a0;                                               // 0x00556ef4: addu $a1, $s5, $a0
    v0 = v0 + 1;                                                // 0x00556ef8: addiu $v0, $v0, 1
    a0 = s7 + v1;                                               // 0x00556efc: addu $a0, $s7, $v1
    v1 = *(uint8_t*)((a1) + 4);                                 // 0x00556f00: lbu $v1, 4($a1)
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00556f04: sb $v1, 4($a0)
    v1 = *(uint8_t*)((a1) + 5);                                 // 0x00556f08: lbu $v1, 5($a1)
    *(uint8_t*)((a0) + 5) = v1;                                 // 0x00556f0c: sb $v1, 5($a0)
    v1 = *(uint8_t*)((a1) + 0x10);                              // 0x00556f10: lbu $v1, 0x10($a1)
    *(uint8_t*)((a0) + 6) = v1;                                 // 0x00556f14: sb $v1, 6($a0)
    v1 = *(int32_t*)((a1) + 0x14);                              // 0x00556f18: lw $v1, 0x14($a1)
    *(uint32_t*)((a0) + 8) = v1;                                // 0x00556f1c: sw $v1, 8($a0)
    v1 = *(int32_t*)((a1) + 0x18);                              // 0x00556f20: lw $v1, 0x18($a1)
    *(uint32_t*)((a0) + 0xc) = v1;                              // 0x00556f24: sw $v1, 0xc($a0)
    v1 = *(int32_t*)((a1) + 0x1c);                              // 0x00556f28: lw $v1, 0x1c($a1)
    *(uint32_t*)((a0) + 0x10) = v1;                             // 0x00556f2c: sw $v1, 0x10($a0)
    v1 = *(int32_t*)((a1) + 0x20);                              // 0x00556f30: lw $v1, 0x20($a1)
    *(uint32_t*)((a0) + 0x14) = v1;                             // 0x00556f34: sw $v1, 0x14($a0)
    v1 = *(int32_t*)((a1) + 0x24);                              // 0x00556f38: lw $v1, 0x24($a1)
    *(uint32_t*)((a0) + 0x18) = v1;                             // 0x00556f3c: sw $v1, 0x18($a0)
    v1 = *(int32_t*)((a1) + 0x28);                              // 0x00556f40: lw $v1, 0x28($a1)
    *(uint32_t*)((a0) + 0x1c) = v1;                             // 0x00556f44: sw $v1, 0x1c($a0)
    v1 = *(int32_t*)((a1) + 0x2c);                              // 0x00556f48: lw $v1, 0x2c($a1)
    *(uint32_t*)((a0) + 0x20) = v1;                             // 0x00556f4c: sw $v1, 0x20($a0)
label_0x556f50:
    v1 = *(uint8_t*)(s5);                                       // 0x00556f50: lbu $v1, 0($s5)
    v1 = (v0 < v1) ? 1 : 0;                                     // 0x00556f54: slt $v1, $v0, $v1
    if (v1 != 0) goto label_0x556ed8;                           // 0x00556f58: bnez $v1, 0x556ed8
    v1 = v0 << 3;                                               // 0x00556f5c: sll $v1, $v0, 3
    goto label_0x55704c;                                        // 0x00556f60: b 0x55704c
    s0 = 0;                                                     // 0x00556f64: move $s0, $zero
label_0x556f68:
    s4 = 0;                                                     // 0x00556f68: move $s4, $zero
    a0 = v0 - s0;                                               // 0x00556f6c: subu $a0, $v0, $s0
    v1 = a0 << 2;                                               // 0x00556f70: sll $v1, $a0, 2
    v0 = a0 << 3;                                               // 0x00556f74: sll $v0, $a0, 3
    v1 = a0 + v1;                                               // 0x00556f78: addu $v1, $a0, $v1
    v0 = v0 - a0;                                               // 0x00556f7c: subu $v0, $v0, $a0
    v1 = v1 << 3;                                               // 0x00556f80: sll $v1, $v1, 3
    v0 = v0 << 2;                                               // 0x00556f84: sll $v0, $v0, 2
    s3 = s5 + v1;                                               // 0x00556f88: addu $s3, $s5, $v1
    s6 = s7 + v0;                                               // 0x00556f8c: addu $s6, $s7, $v0
    s2 = s3 + s4;                                               // 0x00556f90: addu $s2, $s3, $s4
label_0x556f94:
    v0 = s4 << 3;                                               // 0x00556f94: sll $v0, $s4, 3
    v1 = *(uint8_t*)((s2) + 0x77);                              // 0x00556f98: lbu $v1, 0x77($s2)
    fp = s3 + v0;                                               // 0x00556f9c: addu $fp, $s3, $v0
    v0 = s6 + v0;                                               // 0x00556fa0: addu $v0, $s6, $v0
    s1 = s6 + s4;                                               // 0x00556fa4: addu $s1, $s6, $s4
    a1 = fp + 0x7d;                                             // 0x00556fa8: addiu $a1, $fp, 0x7d
    a2 = 8;                                                     // 0x00556fac: addiu $a2, $zero, 8
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x00556fb0: sw $v0, 0xc0($sp)
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x00556fb4: lw $v0, 0xc0($sp)
    a0 = v0 + 0x2a;                                             // 0x00556fb8: addiu $a0, $v0, 0x2a
    *(uint8_t*)((s1) + 0x24) = v1;                              // 0x00556fbc: sb $v1, 0x24($s1)
    v0 = *(uint8_t*)((s2) + 0x7a);                              // 0x00556fc0: lbu $v0, 0x7a($s2)
    func_0010b2a0();  // 10b2a0                                 // 0x00556fc4: jal 0x10b2a0
    *(uint8_t*)((s1) + 0x27) = v0;                              // 0x00556fc8: sb $v0, 0x27($s1)
    v0 = s4 << 4;                                               // 0x00556fcc: sll $v0, $s4, 4
    a2 = 0x10;                                                  // 0x00556fd0: addiu $a2, $zero, 0x10
    v1 = v0 + s4;                                               // 0x00556fd4: addu $v1, $v0, $s4
    v0 = s3 + v1;                                               // 0x00556fd8: addu $v0, $s3, $v1
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x00556fdc: sw $v0, 0xb0($sp)
    v0 = s6 + v1;                                               // 0x00556fe0: addu $v0, $s6, $v1
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x00556fe4: sw $v0, 0xa0($sp)
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x00556fe8: lw $v0, 0xa0($sp)
    a0 = v0 + 0x42;                                             // 0x00556fec: addiu $a0, $v0, 0x42
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x00556ff0: lw $v0, 0xb0($sp)
    func_0010b2a0();  // 10b2a0                                 // 0x00556ff4: jal 0x10b2a0
    a1 = v0 + 0x95;                                             // 0x00556ff8: addiu $a1, $v0, 0x95
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x00556ffc: lw $v0, 0xc0($sp)
    a1 = fp + 0xce;                                             // 0x00557000: addiu $a1, $fp, 0xce
    a2 = 8;                                                     // 0x00557004: addiu $a2, $zero, 8
    a0 = v0 + 0x7b;                                             // 0x00557008: addiu $a0, $v0, 0x7b
    v0 = *(uint8_t*)((s2) + 0xc8);                              // 0x0055700c: lbu $v0, 0xc8($s2)
    *(uint8_t*)((s1) + 0x75) = v0;                              // 0x00557010: sb $v0, 0x75($s1)
    v0 = *(uint8_t*)((s2) + 0xcb);                              // 0x00557014: lbu $v0, 0xcb($s2)
    func_0010b2a0();  // 10b2a0                                 // 0x00557018: jal 0x10b2a0
    *(uint8_t*)((s1) + 0x78) = v0;                              // 0x0055701c: sb $v0, 0x78($s1)
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x00557020: lw $v0, 0xa0($sp)
    a2 = 0x10;                                                  // 0x00557024: addiu $a2, $zero, 0x10
    a0 = v0 + 0x93;                                             // 0x00557028: addiu $a0, $v0, 0x93
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x0055702c: lw $v0, 0xb0($sp)
    func_0010b2a0();  // 10b2a0                                 // 0x00557030: jal 0x10b2a0
    a1 = v0 + 0xe6;                                             // 0x00557034: addiu $a1, $v0, 0xe6
    s4 = s4 + 1;                                                // 0x00557038: addiu $s4, $s4, 1
    v0 = (s4 < 3) ? 1 : 0;                                      // 0x0055703c: slti $v0, $s4, 3
    if (v0 != 0) goto label_0x556f94;                           // 0x00557040: bnez $v0, 0x556f94
    s2 = s3 + s4;                                               // 0x00557044: addu $s2, $s3, $s4
    s0 = s0 + 1;                                                // 0x00557048: addiu $s0, $s0, 1
label_0x55704c:
    v0 = *(uint8_t*)(s5);                                       // 0x0055704c: lbu $v0, 0($s5)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00557050: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x556f68;                           // 0x00557054: bnez $v0, 0x556f68
    v0 = s0 << 3;                                               // 0x00557058: sll $v0, $s0, 3
    ra = *(int64_t*)((sp) + 0x90);                              // 0x0055705c: ld $ra, 0x90($sp)
    v0 = 0;                                                     // 0x00557060: move $v0, $zero
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x00557064: lq $fp, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00557068: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x0055706c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00557070: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00557074: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00557078: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055707c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00557080: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00557084: lq $s0, 0($sp)
    return;                                                     // 0x00557088: jr $ra
    sp = sp + 0xd0;                                             // 0x0055708c: addiu $sp, $sp, 0xd0
}