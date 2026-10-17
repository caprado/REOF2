void func_006bddd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    if (a0 != 0) goto label_0x6bde00;                           // 0x006bddd0: bnez $a0, 0x6bde00
    a2 = 2;                                                     // 0x006bddd4: addiu $a2, $zero, 2
    a0 = g_0024b22c;  // Global at 0x0024b22c (gp-0x5ec4)       // 0x006bddd8: lw $a0, -0x5ec4($gp)
    v1 = 3;                                                     // 0x006bdddc: addiu $v1, $zero, 3
    a1 = a0 + 0x303b;                                           // 0x006bdde0: addiu $a1, $a0, 0x303b
    a0 = *(uint8_t*)((a0) + 0x303b);                            // 0x006bdde4: lbu $a0, 0x303b($a0)
    if (a0 != v1) goto label_0x6bddf8;                          // 0x006bdde8: bne $a0, $v1, 0x6bddf8
    v1 = 2;                                                     // 0x006bddec: addiu $v1, $zero, 2
    goto label_0x6bddfc;                                        // 0x006bddf0: b 0x6bddfc
    *(uint8_t*)(a1) = v1;                                       // 0x006bddf4: sb $v1, 0($a1)
label_0x6bddf8:
    *(uint8_t*)(a1) = 0;                                        // 0x006bddf8: sb $zero, 0($a1)
label_0x6bddfc:
    a2 = 2;                                                     // 0x006bddfc: addiu $a2, $zero, 2
label_0x6bde00:
    a1 = 0x76 << 16;                                            // 0x006bde00: lui $a1, 0x76
    a1 = 0x00767250;  // a1 + 0x7250                            // 0x006bde04: addiu $a1, $a1, 0x7250
label_0x6bde08:
    a0 = a1 + a2;                                               // 0x006bde08: addu $a0, $a1, $a2
    v1 = a2 << 1;                                               // 0x006bde0c: sll $v1, $a2, 1
    *(uint8_t*)((a0) + 0x3048) = 0;                             // 0x006bde10: sb $zero, 0x3048($a0)
    v1 = a1 + v1;                                               // 0x006bde14: addu $v1, $a1, $v1
    a2 = a2 + -1;                                               // 0x006bde18: addiu $a2, $a2, -1
    if (a2 >= 0) goto label_0x6bde08;                           // 0x006bde1c: bgez $a2, 0x6bde08
    *(uint16_t*)((v1) + 0x3054) = 0;                            // 0x006bde20: sh $zero, 0x3054($v1)
    return;                                                     // 0x006bde24: jr $ra
}