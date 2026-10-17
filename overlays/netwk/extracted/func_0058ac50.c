void func_0058ac50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0058ac50: addiu $sp, $sp, -0x40
    at = 1 << 16;                                               // 0x0058ac54: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058ac58: sd $ra, 0x20($sp)
    a1 = sp + 0x3c;                                             // 0x0058ac5c: addiu $a1, $sp, 0x3c
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058ac60: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058ac64: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0058ac68: move $s1, $a0
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058ac6c: lw $a2, -0x5d74($gp)
    v0 = *(uint16_t*)((a2) + 0x188);                            // 0x0058ac70: lhu $v0, 0x188($a2)
    at = a2 + at;                                               // 0x0058ac74: addu $at, $a2, $at
    v0 = v0 << 2;                                               // 0x0058ac78: sll $v0, $v0, 2
    v0 = a2 + v0;                                               // 0x0058ac7c: addu $v0, $a2, $v0
    v0 = v0 + 0x1540;                                           // 0x0058ac80: addiu $v0, $v0, 0x1540
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x0058ac84: sw $v0, 0x3c($sp)
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058ac88: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x0058ac8c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0058ac90: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0058ac94: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058ac98: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0058ac9c: sll $v0, $v0, 2
    v0 = a2 + v0;                                               // 0x0058aca0: addu $v0, $a2, $v0
    func_0058a450();  // 58a450                                 // 0x0058aca4: jal 0x58a450
    s0 = v0 + 0x24e0;                                           // 0x0058aca8: addiu $s0, $v0, 0x24e0
    func_0058a920();  // 58a920                                 // 0x0058acac: jal 0x58a920
    a0 = *(int32_t*)((sp) + 0x3c);                              // 0x0058acb0: lw $a0, 0x3c($sp)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058acb4: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058acb8: lui $at, 1
    at = v0 + at;                                               // 0x0058acbc: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2732);                          // 0x0058acc0: lhu $v0, -0x2732($at)
    if (v0 == 0) goto label_0x58acd4;                           // 0x0058acc4: beqz $v0, 0x58acd4
    a0 = sp + 0x3c;                                             // 0x0058acc8: addiu $a0, $sp, 0x3c
    func_0058a9b0();  // 58a9b0                                 // 0x0058accc: jal 0x58a9b0
    /* nop */                                                   // 0x0058acd0: nop 
label_0x58acd4:
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058acd4: lw $a1, -0x5d74($gp)
    v0 = 1;                                                     // 0x0058acd8: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a1) + 0x186);                              // 0x0058acdc: lb $v1, 0x186($a1)
    if (v1 != v0) goto label_0x58ad18;                          // 0x0058ace0: bne $v1, $v0, 0x58ad18
    at = 1 << 16;                                               // 0x0058ace4: lui $at, 1
    at = a1 + at;                                               // 0x0058ace8: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x272c);                          // 0x0058acec: lhu $a0, -0x272c($at)
    at = 1 << 16;                                               // 0x0058acf0: lui $at, 1
    at = a1 + at;                                               // 0x0058acf4: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058acf8: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x0058acfc: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0058ad00: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0058ad04: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058ad08: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0058ad0c: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x0058ad10: addu $v0, $v0, $a1
    *(uint16_t*)((v0) + 0x2518) = a0;                           // 0x0058ad14: sh $a0, 0x2518($v0)
label_0x58ad18:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058ad18: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058ad1c: ori $at, $zero, 0xd8ce
    func_005837c0();  // 5837c0                                 // 0x0058ad20: jal 0x5837c0
    a0 = v0 + at;                                               // 0x0058ad24: addu $a0, $v0, $at
    func_005869e0();  // 5869e0                                 // 0x0058ad28: jal 0x5869e0
    a0 = s0;                                                    // 0x0058ad2c: move $a0, $s0
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058ad30: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x0058ad34: sw $zero, 4($v1)
    *(uint8_t*)(s1) = 0;                                        // 0x0058ad38: sb $zero, 0($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058ad3c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058ad40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058ad44: lq $s0, 0($sp)
    return;                                                     // 0x0058ad48: jr $ra
    sp = sp + 0x40;                                             // 0x0058ad4c: addiu $sp, $sp, 0x40
}