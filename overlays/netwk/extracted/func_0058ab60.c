void func_0058ab60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0058ab60: addiu $sp, $sp, -0x40
    at = 1 << 16;                                               // 0x0058ab64: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058ab68: sd $ra, 0x20($sp)
    a1 = sp + 0x3c;                                             // 0x0058ab6c: addiu $a1, $sp, 0x3c
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058ab70: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058ab74: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0058ab78: move $s1, $a0
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058ab7c: lw $a2, -0x5d74($gp)
    v0 = *(uint16_t*)((a2) + 0x188);                            // 0x0058ab80: lhu $v0, 0x188($a2)
    at = a2 + at;                                               // 0x0058ab84: addu $at, $a2, $at
    v0 = v0 << 2;                                               // 0x0058ab88: sll $v0, $v0, 2
    v0 = a2 + v0;                                               // 0x0058ab8c: addu $v0, $a2, $v0
    v0 = v0 + 0x1540;                                           // 0x0058ab90: addiu $v0, $v0, 0x1540
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x0058ab94: sw $v0, 0x3c($sp)
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058ab98: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x0058ab9c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0058aba0: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0058aba4: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058aba8: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0058abac: sll $v0, $v0, 2
    v0 = a2 + v0;                                               // 0x0058abb0: addu $v0, $a2, $v0
    func_0058a450();  // 58a450                                 // 0x0058abb4: jal 0x58a450
    s0 = v0 + 0x24e0;                                           // 0x0058abb8: addiu $s0, $v0, 0x24e0
    func_0058a920();  // 58a920                                 // 0x0058abbc: jal 0x58a920
    a0 = *(int32_t*)((sp) + 0x3c);                              // 0x0058abc0: lw $a0, 0x3c($sp)
    func_0058a9b0();  // 58a9b0                                 // 0x0058abc4: jal 0x58a9b0
    a0 = sp + 0x3c;                                             // 0x0058abc8: addiu $a0, $sp, 0x3c
    a1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058abcc: lw $a1, -0x5d74($gp)
    v0 = 1;                                                     // 0x0058abd0: addiu $v0, $zero, 1
    v1 = *(int8_t*)((a1) + 0x186);                              // 0x0058abd4: lb $v1, 0x186($a1)
    if (v1 != v0) goto label_0x58ac10;                          // 0x0058abd8: bne $v1, $v0, 0x58ac10
    at = 1 << 16;                                               // 0x0058abdc: lui $at, 1
    at = a1 + at;                                               // 0x0058abe0: addu $at, $a1, $at
    a0 = *(uint16_t*)((at) + -0x272c);                          // 0x0058abe4: lhu $a0, -0x272c($at)
    at = 1 << 16;                                               // 0x0058abe8: lui $at, 1
    at = a1 + at;                                               // 0x0058abec: addu $at, $a1, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058abf0: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x0058abf4: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0058abf8: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x0058abfc: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x0058ac00: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0058ac04: sll $v0, $v0, 2
    v0 = v0 + a1;                                               // 0x0058ac08: addu $v0, $v0, $a1
    *(uint16_t*)((v0) + 0x2518) = a0;                           // 0x0058ac0c: sh $a0, 0x2518($v0)
label_0x58ac10:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058ac10: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058ac14: ori $at, $zero, 0xd8ce
    func_005837c0();  // 5837c0                                 // 0x0058ac18: jal 0x5837c0
    a0 = v0 + at;                                               // 0x0058ac1c: addu $a0, $v0, $at
    func_005869e0();  // 5869e0                                 // 0x0058ac20: jal 0x5869e0
    a0 = s0;                                                    // 0x0058ac24: move $a0, $s0
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058ac28: lw $v1, -0x5d74($gp)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x0058ac2c: sw $zero, 4($v1)
    *(uint8_t*)(s1) = 0;                                        // 0x0058ac30: sb $zero, 0($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058ac34: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058ac38: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058ac3c: lq $s0, 0($sp)
    return;                                                     // 0x0058ac40: jr $ra
    sp = sp + 0x40;                                             // 0x0058ac44: addiu $sp, $sp, 0x40
}