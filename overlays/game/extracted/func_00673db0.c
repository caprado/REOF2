void func_00673db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00673db0: addiu $sp, $sp, -0x50
    at = 0x49 << 16;                                            // 0x00673db4: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00673db8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00673dbc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00673dc0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00673dc4: sq $s0, 0($sp)
    v0 = g_00491366;  // Global at 0x00491366                   // 0x00673dc8: lbu $v0, 0x1366($at)
    s0 = *(int16_t*)((a0) + 4);                                 // 0x00673dcc: lh $s0, 4($a0)
    v0 = v0 & 1;                                                // 0x00673dd0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x673df4;                           // 0x00673dd4: beqz $v0, 0x673df4
    a1 = *(uint16_t*)(a0);                                      // 0x00673dd8: lhu $a1, 0($a0)
    v1 = a1 & 0xffff;                                           // 0x00673ddc: andi $v1, $a1, 0xffff
    v0 = 0x1f;                                                  // 0x00673de0: addiu $v0, $zero, 0x1f
    if (v1 != v0) goto label_0x673df8;                          // 0x00673de4: bne $v1, $v0, 0x673df8
    s1 = (int64_t)a1 << 0x30;                                   // 0x00673de8: dsll32 $s1, $a1, 0x10
    goto label_0x673e88;                                        // 0x00673dec: b 0x673e88
    v0 = 0;                                                     // 0x00673df0: move $v0, $zero
label_0x673df4:
    s1 = (int64_t)a1 << 0x30;                                   // 0x00673df4: dsll32 $s1, $a1, 0x10
label_0x673df8:
    s1 = (int64_t)s1 >> 0x30;                                   // 0x00673df8: dsra32 $s1, $s1, 0x10
    a1 = sp + 0x4e;                                             // 0x00673dfc: addiu $a1, $sp, 0x4e
    func_005892e0();  // 5892e0                                 // 0x00673e00: jal 0x5892e0
    a0 = s1;                                                    // 0x00673e04: move $a0, $s1
    s2 = v0;                                                    // 0x00673e08: move $s2, $v0
    if (s2 == 0) goto label_0x673e84;                           // 0x00673e0c: beqz $s2, 0x673e84
    /* nop */                                                   // 0x00673e10: nop 
    v0 = *(int8_t*)(s2);                                        // 0x00673e14: lb $v0, 0($s2)
    if (v0 == 0) goto label_0x673e88;                           // 0x00673e18: beqz $v0, 0x673e88
    v0 = 0;                                                     // 0x00673e1c: move $v0, $zero
    func_00588cc0();  // 588cc0                                 // 0x00673e20: jal 0x588cc0
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x00673e24: lbu $a0, 2($s2)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x00673e28: lh $v1, 8($v0)
    v0 = (int64_t)s0 << 0x30;                                   // 0x00673e2c: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00673e30: dsra32 $v0, $v0, 0x10
    at = (v1 < v0) ? 1 : 0;                                     // 0x00673e34: slt $at, $v1, $v0
    if (at == 0) goto label_0x673e4c;                           // 0x00673e38: beqz $at, 0x673e4c
    /* nop */                                                   // 0x00673e3c: nop 
    func_00588cc0();  // 588cc0                                 // 0x00673e40: jal 0x588cc0
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x00673e44: lbu $a0, 2($s2)
    s0 = *(int16_t*)((v0) + 8);                                 // 0x00673e48: lh $s0, 8($v0)
label_0x673e4c:
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x00673e4c: lbu $a0, 2($s2)
    func_00588d30();  // 588d30                                 // 0x00673e50: jal 0x588d30
    a1 = 4 << 16;                                               // 0x00673e54: lui $a1, 4
    if (v0 == 0) goto label_0x673e80;                           // 0x00673e58: beqz $v0, 0x673e80
    /* nop */                                                   // 0x00673e5c: nop 
    v0 = (int64_t)s0 << 0x30;                                   // 0x00673e60: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x00673e64: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x673e80;                           // 0x00673e68: bnez $v0, 0x673e80
    a0 = s1;                                                    // 0x00673e6c: move $a0, $s1
    func_00566af0();  // 566af0                                 // 0x00673e70: jal 0x566af0
    /* nop */                                                   // 0x00673e74: nop 
    goto label_0x673e84;                                        // 0x00673e78: b 0x673e84
    /* nop */                                                   // 0x00673e7c: nop 
label_0x673e80:
    *(uint16_t*)((s2) + 0x24) = s0;                             // 0x00673e80: sh $s0, 0x24($s2)
label_0x673e84:
    v0 = 0;                                                     // 0x00673e84: move $v0, $zero
label_0x673e88:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00673e88: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00673e8c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00673e90: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00673e94: lq $s0, 0($sp)
    return;                                                     // 0x00673e98: jr $ra
    sp = sp + 0x50;                                             // 0x00673e9c: addiu $sp, $sp, 0x50
}