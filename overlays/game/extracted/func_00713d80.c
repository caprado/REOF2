void func_00713d80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00713d80: addiu $sp, $sp, -0x20
    v1 = 0x1000 << 16;                                          // 0x00713d84: lui $v1, 0x1000
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00713d88: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x00713d8c: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00713d90: sq $s0, 0($sp)
    a2 = *(int32_t*)((a0) + 0xbb8);                             // 0x00713d94: lw $a2, 0xbb8($a0)
    a2 = a2 | 0x4000;                                           // 0x00713d98: ori $a2, $a2, 0x4000
    *(uint32_t*)((a0) + 0xbb8) = a2;                            // 0x00713d9c: sw $a2, 0xbb8($a0)
    a2 = *(int32_t*)((a0) + 0xbb8);                             // 0x00713da0: lw $a2, 0xbb8($a0)
    v1 = a2 | v1;                                               // 0x00713da4: or $v1, $a2, $v1
    *(uint32_t*)((a0) + 0xbb8) = v1;                            // 0x00713da8: sw $v1, 0xbb8($a0)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x00713dac: lhu $v1, 0x546($a0)
    v1 = v1 | 2;                                                // 0x00713db0: ori $v1, $v1, 2
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x00713db4: sh $v1, 0x546($a0)
    v1 = *(int32_t*)((a0) + 0x1168);                            // 0x00713db8: lw $v1, 0x1168($a0)
    if (v1 == a1) goto label_0x713e78;                          // 0x00713dbc: beq $v1, $a1, 0x713e78
    s0 = a0;                                                    // 0x00713dc0: move $s0, $a0
    if (v1 == 0) goto label_0x713dd4;                           // 0x00713dc4: beqz $v1, 0x713dd4
    at = 0x49 << 16;                                            // 0x00713dc8: lui $at, 0x49
    goto label_0x713e8c;                                        // 0x00713dcc: b 0x713e8c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713dd0: ld $ra, 0x10($sp)
label_0x713dd4:
    a0 = g_0048fe78;  // Global at 0x0048fe78                   // 0x00713dd4: lw $a0, -0x188($at)
    v1 = a0 & 0x10;                                             // 0x00713dd8: andi $v1, $a0, 0x10
    if (v1 == 0) goto label_0x713dec;                           // 0x00713ddc: beqz $v1, 0x713dec
    v1 = a0 & 0x40;                                             // 0x00713de0: andi $v1, $a0, 0x40
    goto label_0x713e88;                                        // 0x00713de4: b 0x713e88
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00713de8: sb $zero, 1($s0)
label_0x713dec:
    if (v1 == 0) goto label_0x713e88;                           // 0x00713dec: beqz $v1, 0x713e88
    /* nop */                                                   // 0x00713df0: nop 
    v0 = a0 | 0x10;                                             // 0x00713df4: ori $v0, $a0, 0x10
    at = 0x49 << 16;                                            // 0x00713df8: lui $at, 0x49
    g_0048fe78 = v0;  // Global at 0x0048fe78                   // 0x00713dfc: sw $v0, -0x188($at)
    v1 = 0x65e;                                                 // 0x00713e00: addiu $v1, $zero, 0x65e
    *(uint32_t*)((s0) + 0x1178) = 0;                            // 0x00713e04: sw $zero, 0x1178($s0)
    v0 = 0x800 << 16;                                           // 0x00713e08: lui $v0, 0x800
    *(uint16_t*)((s0) + 0xff0) = v1;                            // 0x00713e0c: sh $v1, 0xff0($s0)
    *(uint16_t*)((s0) + 0xff2) = 0;                             // 0x00713e10: sh $zero, 0xff2($s0)
    *(uint8_t*)((s0) + 0x1167) = a1;                            // 0x00713e14: sb $a1, 0x1167($s0)
    *(uint8_t*)((s0) + 0xfe8) = a1;                             // 0x00713e18: sb $a1, 0xfe8($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x00713e1c: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x00713e20: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x713e5c;                           // 0x00713e24: bnez $v0, 0x713e5c
    /* nop */                                                   // 0x00713e28: nop 
    v1 = *(uint8_t*)((s0) + 0xfd3);                             // 0x00713e2c: lbu $v1, 0xfd3($s0)
    v0 = 8;                                                     // 0x00713e30: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x713e50;                          // 0x00713e34: beq $v1, $v0, 0x713e50
    v1 = 8;                                                     // 0x00713e38: addiu $v1, $zero, 8
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00713e3c: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00713e40: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00713e44: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00713e48: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xfd4) = 0;                              // 0x00713e4c: sb $zero, 0xfd4($s0)
label_0x713e50:
    v0 = 1;                                                     // 0x00713e50: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xfd3) = v1;                             // 0x00713e54: sb $v1, 0xfd3($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00713e58: sb $v0, 1($s0)
label_0x713e5c:
    func_00713ea0();  // 713ea0                                 // 0x00713e5c: jal 0x713ea0
    a0 = s0;                                                    // 0x00713e60: move $a0, $s0
    a0 = s0;                                                    // 0x00713e64: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x00713e68: jal 0x663d10
    a1 = 1;                                                     // 0x00713e6c: addiu $a1, $zero, 1
    goto label_0x713e88;                                        // 0x00713e70: b 0x713e88
    /* nop */                                                   // 0x00713e74: nop 
label_0x713e78:
    v1 = *(int8_t*)((s0) + 0xfe8);                              // 0x00713e78: lb $v1, 0xfe8($s0)
    if (v1 != 0) goto label_0x713e88;                           // 0x00713e7c: bnez $v1, 0x713e88
    /* nop */                                                   // 0x00713e80: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00713e84: sb $zero, 1($s0)
label_0x713e88:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00713e88: ld $ra, 0x10($sp)
label_0x713e8c:
    s0 = *(vec128_t*)(sp);                                      // 0x00713e8c: lq $s0, 0($sp)
    return;                                                     // 0x00713e90: jr $ra
    sp = sp + 0x20;                                             // 0x00713e94: addiu $sp, $sp, 0x20
}