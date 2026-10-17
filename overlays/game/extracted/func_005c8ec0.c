void func_005c8ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005c8ec0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x005c8ec4: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005c8ec8: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c8ecc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c8ed0: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005c8ed4: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c8ed8: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x005c8edc: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c8ee0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c8ee4: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x005c8ee8: lbu $v0, 2($a0)
    if (v0 == 0) goto label_0x5c8efc;                           // 0x005c8eec: beqz $v0, 0x5c8efc
    s2 = a3;                                                    // 0x005c8ef0: move $s2, $a3
    goto label_0x5c9060;                                        // 0x005c8ef4: b 0x5c9060
    v0 = -1;                                                    // 0x005c8ef8: addiu $v0, $zero, -1
label_0x5c8efc:
    s0 = a1 & 0xff;                                             // 0x005c8efc: andi $s0, $a1, 0xff
    v0 = 1;                                                     // 0x005c8f00: addiu $v0, $zero, 1
    if (s0 == v0) goto label_0x5c8f34;                          // 0x005c8f04: beq $s0, $v0, 0x5c8f34
    at = 0x49 << 16;                                            // 0x005c8f08: lui $at, 0x49
    if (s0 == 0) goto label_0x5c8f1c;                           // 0x005c8f0c: beqz $s0, 0x5c8f1c
    at = 0x49 << 16;                                            // 0x005c8f10: lui $at, 0x49
    goto label_0x5c8f50;                                        // 0x005c8f14: b 0x5c8f50
    v1 = *(uint8_t*)((s4) + 0xc8c);                             // 0x005c8f18: lbu $v1, 0xc8c($s4)
label_0x5c8f1c:
    v1 = *(uint8_t*)((s4) + 3);                                 // 0x005c8f1c: lbu $v1, 3($s4)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c8f20: lbu $v0, 0x12bd($at)
    if (v1 == v0) goto label_0x5c8f4c;                          // 0x005c8f24: beq $v1, $v0, 0x5c8f4c
    v0 = -1;                                                    // 0x005c8f28: addiu $v0, $zero, -1
    goto label_0x5c9064;                                        // 0x005c8f2c: b 0x5c9064
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005c8f30: ld $ra, 0x60($sp)
label_0x5c8f34:
    v1 = *(uint8_t*)((s4) + 3);                                 // 0x005c8f34: lbu $v1, 3($s4)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x005c8f38: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x5c8f4c;                          // 0x005c8f3c: bne $v1, $v0, 0x5c8f4c
    v0 = -1;                                                    // 0x005c8f40: addiu $v0, $zero, -1
    goto label_0x5c9060;                                        // 0x005c8f44: b 0x5c9060
    /* nop */                                                   // 0x005c8f48: nop 
label_0x5c8f4c:
    v1 = *(uint8_t*)((s4) + 0xc8c);                             // 0x005c8f4c: lbu $v1, 0xc8c($s4)
label_0x5c8f50:
    v0 = s2 & 0xff;                                             // 0x005c8f50: andi $v0, $s2, 0xff
    if (v1 != v0) goto label_0x5c8f64;                          // 0x005c8f54: bne $v1, $v0, 0x5c8f64
    a0 = s2;                                                    // 0x005c8f58: move $a0, $s2
    *(uint8_t*)((s4) + 0xc8c) = 0;                              // 0x005c8f5c: sb $zero, 0xc8c($s4)
    *(uint16_t*)((s4) + 0xcb8) = 0;                             // 0x005c8f60: sh $zero, 0xcb8($s4)
label_0x5c8f64:
    func_00586060();  // 586060                                 // 0x005c8f64: jal 0x586060
    /* nop */                                                   // 0x005c8f68: nop 
    a0 = s3;                                                    // 0x005c8f6c: move $a0, $s3
    func_005861c0();  // 5861c0                                 // 0x005c8f70: jal 0x5861c0
    a1 = s2;                                                    // 0x005c8f74: move $a1, $s2
    s1 = (int64_t)v0 << 0x38;                                   // 0x005c8f78: dsll32 $s1, $v0, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x005c8f7c: dsra32 $s1, $s1, 0x18
    v0 = 2;                                                     // 0x005c8f80: addiu $v0, $zero, 2
    if (s1 == v0) goto label_0x5c9020;                          // 0x005c8f84: beq $s1, $v0, 0x5c9020
    a0 = s4;                                                    // 0x005c8f88: move $a0, $s4
    if (s1 == 0) goto label_0x5c9024;                           // 0x005c8f8c: beqz $s1, 0x5c9024
    a2 = s3;                                                    // 0x005c8f90: move $a2, $s3
    v0 = 1;                                                     // 0x005c8f94: addiu $v0, $zero, 1
    if (s1 == v0) goto label_0x5c8fa8;                          // 0x005c8f98: beq $s1, $v0, 0x5c8fa8
    a0 = s4;                                                    // 0x005c8f9c: move $a0, $s4
    goto label_0x5c9038;                                        // 0x005c8fa0: b 0x5c9038
    v0 = 1;                                                     // 0x005c8fa4: addiu $v0, $zero, 1
label_0x5c8fa8:
    func_005c5d70();  // 5c5d70                                 // 0x005c8fa8: jal 0x5c5d70
    a1 = s2;                                                    // 0x005c8fac: move $a1, $s2
    func_001af6e0();  // 1af6e0                                 // 0x005c8fb0: jal 0x1af6e0
    /* nop */                                                   // 0x005c8fb4: nop 
    if (v0 == 0) goto label_0x5c8fd0;                           // 0x005c8fb8: beqz $v0, 0x5c8fd0
    a0 = s3 & 0xff;                                             // 0x005c8fbc: andi $a0, $s3, 0xff
    a1 = *(uint8_t*)((s4) + 3);                                 // 0x005c8fc0: lbu $a1, 3($s4)
    func_00585be0();  // 585be0                                 // 0x005c8fc4: jal 0x585be0
    a0 = s2;                                                    // 0x005c8fc8: move $a0, $s2
    a0 = s3 & 0xff;                                             // 0x005c8fcc: andi $a0, $s3, 0xff
label_0x5c8fd0:
    v0 = 0x39 << 16;                                            // 0x005c8fd0: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x005c8fd4: sll $v1, $a0, 4
    v0 = 0x00397b46;  // v0 + 0x7b46                            // 0x005c8fd8: addiu $v0, $v0, 0x7b46
    v1 = v1 - a0;                                               // 0x005c8fdc: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x005c8fe0: sll $v1, $v1, 2
    s5 = v0 + v1;                                               // 0x005c8fe4: addu $s5, $v0, $v1
    a0 = *(uint16_t*)(s5);                                      // 0x005c8fe8: lhu $a0, 0($s5)
    func_006bc660();  // 6bc660                                 // 0x005c8fec: jal 0x6bc660
    a1 = *(uint8_t*)((s4) + 3);                                 // 0x005c8ff0: lbu $a1, 3($s4)
    func_001afb80();  // 1afb80                                 // 0x005c8ff4: jal 0x1afb80
    a0 = s4;                                                    // 0x005c8ff8: move $a0, $s4
    v1 = 1;                                                     // 0x005c8ffc: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5c9034;                          // 0x005c9000: bne $v0, $v1, 0x5c9034
    /* nop */                                                   // 0x005c9004: nop 
    a1 = *(uint16_t*)(s5);                                      // 0x005c9008: lhu $a1, 0($s5)
    a0 = 0x20;                                                  // 0x005c900c: addiu $a0, $zero, 0x20
    func_0034ecb0();  // 34ecb0                                 // 0x005c9010: jal 0x34ecb0
    a2 = 0;                                                     // 0x005c9014: move $a2, $zero
    goto label_0x5c9034;                                        // 0x005c9018: b 0x5c9034
    /* nop */                                                   // 0x005c901c: nop 
label_0x5c9020:
    a2 = s3;                                                    // 0x005c9020: move $a2, $s3
label_0x5c9024:
    func_0065f360();  // 65f360                                 // 0x005c9024: jal 0x65f360
    a1 = 2;                                                     // 0x005c9028: addiu $a1, $zero, 2
    goto label_0x5c9060;                                        // 0x005c902c: b 0x5c9060
    v0 = 0;                                                     // 0x005c9030: move $v0, $zero
label_0x5c9034:
    v0 = 1;                                                     // 0x005c9034: addiu $v0, $zero, 1
label_0x5c9038:
    if (s0 != v0) goto label_0x5c9048;                          // 0x005c9038: bne $s0, $v0, 0x5c9048
    v0 = s1;                                                    // 0x005c903c: move $v0, $s1
    goto label_0x5c9060;                                        // 0x005c9040: b 0x5c9060
    /* nop */                                                   // 0x005c9044: nop 
label_0x5c9048:
    v1 = *(uint16_t*)((s4) + 0xd96);                            // 0x005c9048: lhu $v1, 0xd96($s4)
    v0 = s1;                                                    // 0x005c904c: move $v0, $s1
    v1 = v1 | 2;                                                // 0x005c9050: ori $v1, $v1, 2
    *(uint16_t*)((s4) + 0xd96) = v1;                            // 0x005c9054: sh $v1, 0xd96($s4)
    *(uint8_t*)((s4) + 0xda6) = s3;                             // 0x005c9058: sb $s3, 0xda6($s4)
    *(uint8_t*)((s4) + 0xda7) = s2;                             // 0x005c905c: sb $s2, 0xda7($s4)
label_0x5c9060:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x005c9060: ld $ra, 0x60($sp)
label_0x5c9064:
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005c9064: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c9068: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c906c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c9070: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c9074: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c9078: lq $s0, 0($sp)
    return;                                                     // 0x005c907c: jr $ra
    sp = sp + 0x70;                                             // 0x005c9080: addiu $sp, $sp, 0x70
}