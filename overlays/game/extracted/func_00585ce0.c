void func_00585ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x00585ce0: andi $v1, $a0, 0xff
    a1 = 0x39 << 16;                                            // 0x00585ce4: lui $a1, 0x39
    a0 = v1 + 1;                                                // 0x00585ce8: addiu $a0, $v1, 1
    a1 = 0x00397b40;  // a1 + 0x7b40                            // 0x00585cec: addiu $a1, $a1, 0x7b40
    a2 = 0;                                                     // 0x00585cf0: move $a2, $zero
label_0x585cf4:
    v1 = *(int8_t*)(a1);                                        // 0x00585cf4: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x585d10;                           // 0x00585cf8: beqz $v1, 0x585d10
    /* nop */                                                   // 0x00585cfc: nop 
    v1 = *(uint8_t*)((a1) + 0x2a);                              // 0x00585d00: lbu $v1, 0x2a($a1)
    if (v1 != a0) goto label_0x585d10;                          // 0x00585d04: bne $v1, $a0, 0x585d10
    /* nop */                                                   // 0x00585d08: nop 
    *(uint8_t*)((a1) + 0x2a) = 0;                               // 0x00585d0c: sb $zero, 0x2a($a1)
label_0x585d10:
    a2 = a2 + 1;                                                // 0x00585d10: addiu $a2, $a2, 1
    v1 = (a2 < 0x100) ? 1 : 0;                                  // 0x00585d14: slti $v1, $a2, 0x100
    if (v1 != 0) goto label_0x585cf4;                           // 0x00585d18: bnez $v1, 0x585cf4
    a1 = a1 + 0x3c;                                             // 0x00585d1c: addiu $a1, $a1, 0x3c
    return;                                                     // 0x00585d20: jr $ra
}