void func_006cbe40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006cbe40: addiu $sp, $sp, -0x80
    a0 = 0x77 << 16;                                            // 0x006cbe44: lui $a0, 0x77
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006cbe48: sd $ra, 0x30($sp)
    a0 = 0x0076a920;  // a0 + -0x56e0                           // 0x006cbe4c: addiu $a0, $a0, -0x56e0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006cbe50: sq $s2, 0x20($sp)
    a1 = 0;                                                     // 0x006cbe54: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006cbe58: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006cbe5c: sq $s0, 0($sp)
    v1 = g_0024af4c;  // Global at 0x0024af4c (gp-0x61a4)       // 0x006cbe60: lh $v1, -0x61a4($gp)
    v0 = v1 << 1;                                               // 0x006cbe64: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x006cbe68: addu $v0, $v0, $v1
    func_00107c70();  // 107c70                                 // 0x006cbe6c: jal 0x107c70
    a2 = v0 << 2;                                               // 0x006cbe70: sll $a2, $v0, 2
    goto label_0x6cbef0;                                        // 0x006cbe74: b 0x6cbef0
    s1 = 0;                                                     // 0x006cbe78: move $s1, $zero
label_0x6cbe7c:
    v1 = s1 << 3;                                               // 0x006cbe7c: sll $v1, $s1, 3
    v0 = v0 + 0x7dd0;                                           // 0x006cbe80: addiu $v0, $v0, 0x7dd0
    v1 = v0 + v1;                                               // 0x006cbe84: addu $v1, $v0, $v1
    s0 = *(int32_t*)((v1) + 4);                                 // 0x006cbe88: lw $s0, 4($v1)
    v0 = 1;                                                     // 0x006cbe8c: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s0) + 2);                                 // 0x006cbe90: lbu $v1, 2($s0)
    if (v1 == v0) goto label_0x6cbeb0;                          // 0x006cbe94: beq $v1, $v0, 0x6cbeb0
    /* nop */                                                   // 0x006cbe98: nop 
    if (v1 == 0) goto label_0x6cbeac;                           // 0x006cbe9c: beqz $v1, 0x6cbeac
    /* nop */                                                   // 0x006cbea0: nop 
    goto label_0x6cbef0;                                        // 0x006cbea4: b 0x6cbef0
    s1 = s1 + 1;                                                // 0x006cbea8: addiu $s1, $s1, 1
label_0x6cbeac:
    *(uint8_t*)((s0) + 0xc63) = 0;                              // 0x006cbeac: sb $zero, 0xc63($s0)
label_0x6cbeb0:
    v0 = *(uint8_t*)((s0) + 0xbe8);                             // 0x006cbeb0: lbu $v0, 0xbe8($s0)
    if (v0 == 0) goto label_0x6cbec4;                           // 0x006cbeb4: beqz $v0, 0x6cbec4
    v0 = 0x50;                                                  // 0x006cbeb8: addiu $v0, $zero, 0x50
    goto label_0x6cbeec;                                        // 0x006cbebc: b 0x6cbeec
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x006cbec0: sb $v0, 0x199($s0)
label_0x6cbec4:
    v1 = *(uint8_t*)((s0) + 8);                                 // 0x006cbec4: lbu $v1, 8($s0)
    v0 = 5;                                                     // 0x006cbec8: addiu $v0, $zero, 5
    if (v1 != v0) goto label_0x6cbee0;                          // 0x006cbecc: bne $v1, $v0, 0x6cbee0
    a0 = s0;                                                    // 0x006cbed0: move $a0, $s0
    v0 = 0x3c;                                                  // 0x006cbed4: addiu $v0, $zero, 0x3c
    goto label_0x6cbeec;                                        // 0x006cbed8: b 0x6cbeec
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x006cbedc: sb $v0, 0x199($s0)
label_0x6cbee0:
    func_006cc840();  // 6cc840                                 // 0x006cbee0: jal 0x6cc840
    /* nop */                                                   // 0x006cbee4: nop 
    *(uint8_t*)((s0) + 0x199) = v0;                             // 0x006cbee8: sb $v0, 0x199($s0)
label_0x6cbeec:
    s1 = s1 + 1;                                                // 0x006cbeec: addiu $s1, $s1, 1
label_0x6cbef0:
    v0 = g_0024af4c;  // Global at 0x0024af4c (gp-0x61a4)       // 0x006cbef0: lh $v0, -0x61a4($gp)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x006cbef4: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x6cbe7c;                           // 0x006cbef8: bnez $v0, 0x6cbe7c
    v0 = 0x38 << 16;                                            // 0x006cbefc: lui $v0, 0x38
    goto label_0x6cbf6c;                                        // 0x006cbf00: b 0x6cbf6c
    s0 = 0;                                                     // 0x006cbf04: move $s0, $zero
label_0x6cbf08:
    v1 = s0 << 3;                                               // 0x006cbf08: sll $v1, $s0, 3
    v0 = v0 + 0x7dd0;                                           // 0x006cbf0c: addiu $v0, $v0, 0x7dd0
    s2 = v0 + v1;                                               // 0x006cbf10: addu $s2, $v0, $v1
    s1 = *(int32_t*)((s2) + 4);                                 // 0x006cbf14: lw $s1, 4($s2)
    v0 = *(int32_t*)((s1) + 0x1a8);                             // 0x006cbf18: lw $v0, 0x1a8($s1)
    if (v0 == 0) goto label_0x6cbf68;                           // 0x006cbf1c: beqz $v0, 0x6cbf68
    /* nop */                                                   // 0x006cbf20: nop 
    v0 = *(int16_t*)((v0) + 2);                                 // 0x006cbf24: lh $v0, 2($v0)
    if (v0 <= 0) goto label_0x6cbf68;                           // 0x006cbf28: blez $v0, 0x6cbf68
    a2 = (int64_t)s0 << 0x30;                                   // 0x006cbf2c: dsll32 $a2, $s0, 0x10
    a0 = s1;                                                    // 0x006cbf30: move $a0, $s1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006cbf34: dsra32 $a2, $a2, 0x10
    func_006ccb30();  // 6ccb30                                 // 0x006cbf38: jal 0x6ccb30
    a1 = sp + 0x40;                                             // 0x006cbf3c: addiu $a1, $sp, 0x40
    a0 = s1;                                                    // 0x006cbf40: move $a0, $s1
    func_006ce160();  // 6ce160                                 // 0x006cbf44: jal 0x6ce160
    a1 = sp + 0x40;                                             // 0x006cbf48: addiu $a1, $sp, 0x40
    a2 = *(uint16_t*)(s2);                                      // 0x006cbf4c: lhu $a2, 0($s2)
    if (a2 == 0) goto label_0x6cbf68;                           // 0x006cbf50: beqz $a2, 0x6cbf68
    a3 = (int64_t)s0 << 0x38;                                   // 0x006cbf54: dsll32 $a3, $s0, 0x18
    a0 = s1;                                                    // 0x006cbf58: move $a0, $s1
    a3 = (int64_t)a3 >> 0x38;                                   // 0x006cbf5c: dsra32 $a3, $a3, 0x18
    func_006cbfb0();  // 6cbfb0                                 // 0x006cbf60: jal 0x6cbfb0
    a1 = sp + 0x40;                                             // 0x006cbf64: addiu $a1, $sp, 0x40
label_0x6cbf68:
    s0 = s0 + 1;                                                // 0x006cbf68: addiu $s0, $s0, 1
label_0x6cbf6c:
    v0 = g_0024af4c;  // Global at 0x0024af4c (gp-0x61a4)       // 0x006cbf6c: lh $v0, -0x61a4($gp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006cbf70: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6cbf08;                           // 0x006cbf74: bnez $v0, 0x6cbf08
    v0 = 0x38 << 16;                                            // 0x006cbf78: lui $v0, 0x38
    func_006ce430();  // 6ce430                                 // 0x006cbf7c: jal 0x6ce430
    /* nop */                                                   // 0x006cbf80: nop 
    func_005ac0e0();  // 5ac0e0                                 // 0x006cbf84: jal 0x5ac0e0
    /* nop */                                                   // 0x006cbf88: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006cbf8c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006cbf90: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006cbf94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006cbf98: lq $s0, 0($sp)
    return;                                                     // 0x006cbf9c: jr $ra
    sp = sp + 0x80;                                             // 0x006cbfa0: addiu $sp, $sp, 0x80
}