void func_00585e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00585e20: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00585e24: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00585e28: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00585e2c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x00585e30: move $s2, $a1
    func_00583ee0();  // 583ee0                                 // 0x00585e34: jal 0x583ee0
    *(vec128_t*)(sp) = s0;                                      // 0x00585e38: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0x4c) = v0;                             // 0x00585e3c: sw $v0, 0x4c($sp)
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x00585e40: lw $v0, 0x4c($sp)
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585e44: lw $a0, -0x5d74($gp)
    v0 = *(uint8_t*)(v0);                                       // 0x00585e48: lbu $v0, 0($v0)
    v1 = *(uint16_t*)((a0) + 0x12);                             // 0x00585e4c: lhu $v1, 0x12($a0)
    if (v0 != 0) goto label_0x585e60;                           // 0x00585e50: bnez $v0, 0x585e60
    s1 = 0;                                                     // 0x00585e54: move $s1, $zero
    goto label_0x586034;                                        // 0x00585e58: b 0x586034
    v0 = -1;                                                    // 0x00585e5c: addiu $v0, $zero, -1
label_0x585e60:
    *(uint8_t*)((a0) + 0x18d) = 0;                              // 0x00585e60: sb $zero, 0x18d($a0)
    goto label_0x586020;                                        // 0x00585e64: b 0x586020
    s0 = v1 & 0xffff;                                           // 0x00585e68: andi $s0, $v1, 0xffff
label_0x585e6c:
    if (a0 == v0) goto label_0x585e84;                          // 0x00585e6c: beq $a0, $v0, 0x585e84
    v0 = s1 & 0xff;                                             // 0x00585e70: andi $v0, $s1, 0xff
    v0 = 9;                                                     // 0x00585e74: addiu $v0, $zero, 9
    if (a0 != v0) goto label_0x585ea0;                          // 0x00585e78: bne $a0, $v0, 0x585ea0
    v0 = 0x20;                                                  // 0x00585e7c: addiu $v0, $zero, 0x20
    v0 = s1 & 0xff;                                             // 0x00585e80: andi $v0, $s1, 0xff
label_0x585e84:
    if (v0 == 0) goto label_0x585e9c;                           // 0x00585e84: beqz $v0, 0x585e9c
    /* nop */                                                   // 0x00585e88: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585e8c: lw $v0, -0x5d74($gp)
    v0 = *(uint8_t*)((v0) + 0x18b);                             // 0x00585e90: lbu $v0, 0x18b($v0)
    if (v0 == 0) goto label_0x586014;                           // 0x00585e94: beqz $v0, 0x586014
    /* nop */                                                   // 0x00585e98: nop 
label_0x585e9c:
    v0 = 0x20;                                                  // 0x00585e9c: addiu $v0, $zero, 0x20
label_0x585ea0:
    if (a0 == v0) goto label_0x585eb4;                          // 0x00585ea0: beq $a0, $v0, 0x585eb4
    s1 = 1;                                                     // 0x00585ea4: daddiu $s1, $zero, 1
    v0 = 9;                                                     // 0x00585ea8: addiu $v0, $zero, 9
    if (a0 != v0) goto label_0x585ebc;                          // 0x00585eac: bne $a0, $v0, 0x585ebc
    /* nop */                                                   // 0x00585eb0: nop 
label_0x585eb4:
    goto label_0x585ec0;                                        // 0x00585eb4: b 0x585ec0
    /* nop */                                                   // 0x00585eb8: nop 
label_0x585ebc:
    s1 = 0;                                                     // 0x00585ebc: move $s1, $zero
label_0x585ec0:
    v0 = 0x5e << 16;                                            // 0x00585ec0: lui $v0, 0x5e
    v1 = a0 & 0xff;                                             // 0x00585ec4: andi $v1, $a0, 0xff
    v0 = 0x005e31d0;  // v0 + 0x31d0                            // 0x00585ec8: addiu $v0, $v0, 0x31d0
    v0 = v0 + v1;                                               // 0x00585ecc: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x00585ed0: lbu $v0, 0($v0)
    v0 = v0 & 1;                                                // 0x00585ed4: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x585f38;                           // 0x00585ed8: beqz $v0, 0x585f38
    v0 = 7;                                                     // 0x00585edc: addiu $v0, $zero, 7
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585ee0: lw $a1, -0x5d74($gp)
    v0 = *(uint8_t*)((a1) + 0x18b);                             // 0x00585ee4: lbu $v0, 0x18b($a1)
    if (v0 != 0) goto label_0x585f1c;                           // 0x00585ee8: bnez $v0, 0x585f1c
    at = 1 << 16;                                               // 0x00585eec: lui $at, 1
    v1 = *(uint8_t*)((a1) + 0x180);                             // 0x00585ef0: lbu $v1, 0x180($a1)
    at = a1 + at;                                               // 0x00585ef4: addu $at, $a1, $at
    a0 = *(uint16_t*)((a1) + 0x10);                             // 0x00585ef8: lhu $a0, 0x10($a1)
    v0 = *(uint16_t*)((at) + -0x2740);                          // 0x00585efc: lhu $v0, -0x2740($at)
    v0 = s0 + v0;                                               // 0x00585f00: addu $v0, $s0, $v0
    v0 = v1 + v0;                                               // 0x00585f04: addu $v0, $v1, $v0
    at = (a0 < v0) ? 1 : 0;                                     // 0x00585f08: slt $at, $a0, $v0
    if (at == 0) goto label_0x585f1c;                           // 0x00585f0c: beqz $at, 0x585f1c
    a0 = s2;                                                    // 0x00585f10: move $a0, $s2
    func_00585c30();  // 585c30                                 // 0x00585f14: jal 0x585c30
    /* nop */                                                   // 0x00585f18: nop 
label_0x585f1c:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585f1c: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x00585f20: ori $at, $zero, 0xd8bc
    a0 = sp + 0x4c;                                             // 0x00585f24: addiu $a0, $sp, 0x4c
    func_00585cf0();  // 585cf0                                 // 0x00585f28: jal 0x585cf0
    a1 = v0 + at;                                               // 0x00585f2c: addu $a1, $v0, $at
    goto label_0x585fe4;                                        // 0x00585f30: b 0x585fe4
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585f34: lw $a0, -0x5d74($gp)
label_0x585f38:
    if (a0 != v0) goto label_0x585f90;                          // 0x00585f38: bne $a0, $v0, 0x585f90
    /* nop */                                                   // 0x00585f3c: nop 
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585f40: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00585f44: lui $at, 1
    a0 = *(uint16_t*)((v0) + 0x10);                             // 0x00585f48: lhu $a0, 0x10($v0)
    at = v0 + at;                                               // 0x00585f4c: addu $at, $v0, $at
    v1 = *(uint8_t*)((v0) + 0x181);                             // 0x00585f50: lbu $v1, 0x181($v0)
    v0 = *(uint16_t*)((at) + -0x2740);                          // 0x00585f54: lhu $v0, -0x2740($at)
    v0 = s0 + v0;                                               // 0x00585f58: addu $v0, $s0, $v0
    v0 = v1 + v0;                                               // 0x00585f5c: addu $v0, $v1, $v0
    at = (a0 < v0) ? 1 : 0;                                     // 0x00585f60: slt $at, $a0, $v0
    if (at == 0) goto label_0x585f74;                           // 0x00585f64: beqz $at, 0x585f74
    a0 = s2;                                                    // 0x00585f68: move $a0, $s2
    func_00585c30();  // 585c30                                 // 0x00585f6c: jal 0x585c30
    /* nop */                                                   // 0x00585f70: nop 
label_0x585f74:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585f74: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x00585f78: ori $at, $zero, 0xd8bc
    a0 = sp + 0x4c;                                             // 0x00585f7c: addiu $a0, $sp, 0x4c
    func_00585d70();  // 585d70                                 // 0x00585f80: jal 0x585d70
    a1 = v0 + at;                                               // 0x00585f84: addu $a1, $v0, $at
    goto label_0x585fe0;                                        // 0x00585f88: b 0x585fe0
    /* nop */                                                   // 0x00585f8c: nop 
label_0x585f90:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585f90: lw $a1, -0x5d74($gp)
    v0 = *(uint8_t*)((a1) + 0x18b);                             // 0x00585f94: lbu $v0, 0x18b($a1)
    if (v0 != 0) goto label_0x585fcc;                           // 0x00585f98: bnez $v0, 0x585fcc
    at = 1 << 16;                                               // 0x00585f9c: lui $at, 1
    v1 = *(uint8_t*)((a1) + 0x181);                             // 0x00585fa0: lbu $v1, 0x181($a1)
    at = a1 + at;                                               // 0x00585fa4: addu $at, $a1, $at
    a0 = *(uint16_t*)((a1) + 0x10);                             // 0x00585fa8: lhu $a0, 0x10($a1)
    v0 = *(uint16_t*)((at) + -0x2740);                          // 0x00585fac: lhu $v0, -0x2740($at)
    v0 = s0 + v0;                                               // 0x00585fb0: addu $v0, $s0, $v0
    v0 = v1 + v0;                                               // 0x00585fb4: addu $v0, $v1, $v0
    at = (a0 < v0) ? 1 : 0;                                     // 0x00585fb8: slt $at, $a0, $v0
    if (at == 0) goto label_0x585fcc;                           // 0x00585fbc: beqz $at, 0x585fcc
    a0 = s2;                                                    // 0x00585fc0: move $a0, $s2
    func_00585c30();  // 585c30                                 // 0x00585fc4: jal 0x585c30
    /* nop */                                                   // 0x00585fc8: nop 
label_0x585fcc:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585fcc: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x00585fd0: ori $at, $zero, 0xd8bc
    a0 = sp + 0x4c;                                             // 0x00585fd4: addiu $a0, $sp, 0x4c
    func_00585db0();  // 585db0                                 // 0x00585fd8: jal 0x585db0
    a1 = v0 + at;                                               // 0x00585fdc: addu $a1, $v0, $at
label_0x585fe0:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585fe0: lw $a0, -0x5d74($gp)
label_0x585fe4:
    v0 = 1;                                                     // 0x00585fe4: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00585fe8: lb $v1, 0x186($a0)
    if (v1 != v0) goto label_0x586014;                          // 0x00585fec: bne $v1, $v0, 0x586014
    /* nop */                                                   // 0x00585ff0: nop 
    v1 = *(uint8_t*)((a0) + 0x180);                             // 0x00585ff4: lbu $v1, 0x180($a0)
    v0 = *(int32_t*)(s2);                                       // 0x00585ff8: lw $v0, 0($s2)
    a0 = v0 + 2;                                                // 0x00585ffc: addiu $a0, $v0, 2
    v0 = *(uint16_t*)((v0) + 2);                                // 0x00586000: lhu $v0, 2($v0)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00586004: slt $at, $v0, $v1
    if (at == 0) goto label_0x586014;                           // 0x00586008: beqz $at, 0x586014
    /* nop */                                                   // 0x0058600c: nop 
    *(uint16_t*)(a0) = v1;                                      // 0x00586010: sh $v1, 0($a0)
label_0x586014:
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x00586014: lw $v0, 0x4c($sp)
    v0 = v0 + 1;                                                // 0x00586018: addiu $v0, $v0, 1
    *(uint32_t*)((sp) + 0x4c) = v0;                             // 0x0058601c: sw $v0, 0x4c($sp)
label_0x586020:
    v0 = *(int32_t*)((sp) + 0x4c);                              // 0x00586020: lw $v0, 0x4c($sp)
    a0 = *(uint8_t*)(v0);                                       // 0x00586024: lbu $a0, 0($v0)
    if (a0 != 0) goto label_0x585e6c;                           // 0x00586028: bnez $a0, 0x585e6c
    v0 = 0x20;                                                  // 0x0058602c: addiu $v0, $zero, 0x20
    v0 = 0;                                                     // 0x00586030: move $v0, $zero
label_0x586034:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00586034: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00586038: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058603c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00586040: lq $s0, 0($sp)
    return;                                                     // 0x00586044: jr $ra
    sp = sp + 0x50;                                             // 0x00586048: addiu $sp, $sp, 0x50
}