void func_00585be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x00585be0: andi $a2, $a0, 0xff
    v1 = 0x39 << 16;                                            // 0x00585be4: lui $v1, 0x39
    a0 = a2 << 4;                                               // 0x00585be8: sll $a0, $a2, 4
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x00585bec: addiu $v1, $v1, 0x7b40
    a0 = a0 - a2;                                               // 0x00585bf0: subu $a0, $a0, $a2
    a0 = a0 << 2;                                               // 0x00585bf4: sll $a0, $a0, 2
    a2 = v1 + a0;                                               // 0x00585bf8: addu $a2, $v1, $a0
    v1 = *(int8_t*)(a2);                                        // 0x00585bfc: lb $v1, 0($a2)
    if (v1 == 0) goto label_0x585c2c;                           // 0x00585c00: beqz $v1, 0x585c2c
    /* nop */                                                   // 0x00585c04: nop 
    a0 = *(uint8_t*)((a2) + 0x2a);                              // 0x00585c08: lbu $a0, 0x2a($a2)
    a1 = a1 & 0xff;                                             // 0x00585c0c: andi $a1, $a1, 0xff
    v1 = a1 + 1;                                                // 0x00585c10: addiu $v1, $a1, 1
    if (a0 != v1) goto label_0x585c20;                          // 0x00585c14: bne $a0, $v1, 0x585c20
    v1 = 0xff;                                                  // 0x00585c18: addiu $v1, $zero, 0xff
    *(uint8_t*)((a2) + 0x2a) = 0;                               // 0x00585c1c: sb $zero, 0x2a($a2)
label_0x585c20:
    if (a1 != v1) goto label_0x585c2c;                          // 0x00585c20: bne $a1, $v1, 0x585c2c
    /* nop */                                                   // 0x00585c24: nop 
    *(uint8_t*)((a2) + 0x2a) = 0;                               // 0x00585c28: sb $zero, 0x2a($a2)
label_0x585c2c:
    return;                                                     // 0x00585c2c: jr $ra
}