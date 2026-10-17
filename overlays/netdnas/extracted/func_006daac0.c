void func_006daac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006daac0: addiu $sp, $sp, -0x10
    t1 = 0;                                                     // 0x006daac4: move $t1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x006daac8: sd $ra, 0($sp)
    if (a2 <= 0) goto label_0x6dab18;                           // 0x006daacc: blez $a2, 0x6dab18
    t2 = *(int32_t*)(a0);                                       // 0x006daad0: lw $t2, 0($a0)
    t3 = a2 << 1;                                               // 0x006daad4: sll $t3, $a2, 1
label_0x6daad8:
    v1 = a1 + t1;                                               // 0x006daad8: addu $v1, $a1, $t1
    t1 = t1 + 1;                                                // 0x006daadc: addiu $t1, $t1, 1
    *(uint8_t*)(v1) = 0;                                        // 0x006daae0: sb $zero, 0($v1)
    v0 = (t1 < a2) ? 1 : 0;                                     // 0x006daae4: slt $v0, $t1, $a2
    /* nop */                                                   // 0x006daae8: nop 
    if (v0 != 0) goto label_0x6daad8;                           // 0x006daaec: bnez $v0, 0x6daad8
    /* nop */                                                   // 0x006daaf0: nop 
    goto label_0x6dab20;                                        // 0x006daaf4: b 0x6dab20
    t1 = 0;                                                     // 0x006daaf8: move $t1, $zero
label_0x6daafc:
    a1 = 0x65;                                                  // 0x006daafc: addiu $a1, $zero, 0x65
    a2 = 0x67;                                                  // 0x006dab00: addiu $a2, $zero, 0x67
    a3 = 0;                                                     // 0x006dab04: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006dab08: jal 0x6d2f80
    t0 = 0;                                                     // 0x006dab0c: move $t0, $zero
    goto label_0x6dabc4;                                        // 0x006dab10: b 0x6dabc4
    v0 = 0;                                                     // 0x006dab14: move $v0, $zero
label_0x6dab18:
    t3 = a2 << 1;                                               // 0x006dab18: sll $t3, $a2, 1
    t1 = 0;                                                     // 0x006dab1c: move $t1, $zero
label_0x6dab20:
    if (t3 <= 0) { *(uint32_t*)(a0) = t2; goto label_0x6dabc0; }  // 0x006dab20: blezl $t3, 0x6dabc0
    /* (delay slot executed only when the branch above is taken) */  // 0x006dab24: sw $t2, 0($a0)
    v1 = *(uint8_t*)(t2);                                       // 0x006dab28: lbu $v1, 0($t2)
    /* nop */                                                   // 0x006dab2c: nop 
label_0x6dab30:
    v0 = v1 + -0x30;                                            // 0x006dab30: addiu $v0, $v1, -0x30
    v0 = ((unsigned)v0 < (unsigned)0xa) ? 1 : 0;                // 0x006dab34: sltiu $v0, $v0, 0xa
    if (v0 == 0) goto label_0x6dab48;                           // 0x006dab38: beqz $v0, 0x6dab48
    v0 = v1 & 0xff;                                             // 0x006dab3c: andi $v0, $v1, 0xff
    goto label_0x6dab78;                                        // 0x006dab40: b 0x6dab78
    t0 = v0 + -0x30;                                            // 0x006dab44: addiu $t0, $v0, -0x30
label_0x6dab48:
    v0 = v1 + -0x41;                                            // 0x006dab48: addiu $v0, $v1, -0x41
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006dab4c: sltiu $v0, $v0, 6
    if (v0 == 0) goto label_0x6dab64;                           // 0x006dab50: beqz $v0, 0x6dab64
    v0 = v1 + -0x61;                                            // 0x006dab54: addiu $v0, $v1, -0x61
    v0 = *(uint8_t*)(t2);                                       // 0x006dab58: lbu $v0, 0($t2)
    goto label_0x6dab78;                                        // 0x006dab5c: b 0x6dab78
    t0 = v0 + -0x37;                                            // 0x006dab60: addiu $t0, $v0, -0x37
label_0x6dab64:
    v0 = ((unsigned)v0 < (unsigned)6) ? 1 : 0;                  // 0x006dab64: sltiu $v0, $v0, 6
    if (v0 == 0) { a0 = 9; goto label_0x6daafc; }               // 0x006dab68: beqzl $v0, 0x6daafc
    /* (delay slot executed only when the branch above is taken) */  // 0x006dab6c: addiu $a0, $zero, 9
    v0 = *(uint8_t*)(t2);                                       // 0x006dab70: lbu $v0, 0($t2)
    t0 = v0 + -0x57;                                            // 0x006dab74: addiu $t0, $v0, -0x57
label_0x6dab78:
    v0 = (unsigned)t1 >> 0x1f;                                  // 0x006dab78: srl $v0, $t1, 0x1f
    t2 = t2 + 1;                                                // 0x006dab7c: addiu $t2, $t2, 1
    v0 = t1 + v0;                                               // 0x006dab80: addu $v0, $t1, $v0
    v1 = t1 & 1;                                                // 0x006dab84: andi $v1, $t1, 1
    v0 = v0 >> 1;                                               // 0x006dab88: sra $v0, $v0, 1
    a2 = a1 + v0;                                               // 0x006dab8c: addu $a2, $a1, $v0
    if (v1 != 0) goto label_0x6daba4;                           // 0x006dab90: bnez $v1, 0x6daba4
    a3 = *(uint8_t*)(a2);                                       // 0x006dab94: lbu $a3, 0($a2)
    v0 = t0 << 4;                                               // 0x006dab98: sll $v0, $t0, 4
    goto label_0x6daba8;                                        // 0x006dab9c: b 0x6daba8
    v0 = a3 | v0;                                               // 0x006daba0: or $v0, $a3, $v0
label_0x6daba4:
    v0 = a3 | t0;                                               // 0x006daba4: or $v0, $a3, $t0
label_0x6daba8:
    *(uint8_t*)(a2) = v0;                                       // 0x006daba8: sb $v0, 0($a2)
    t1 = t1 + 1;                                                // 0x006dabac: addiu $t1, $t1, 1
    v0 = (t1 < t3) ? 1 : 0;                                     // 0x006dabb0: slt $v0, $t1, $t3
    if (v0 != 0) { v1 = *(uint8_t*)(t2); goto label_0x6dab30; } // 0x006dabb4: bnezl $v0, 0x6dab30
    /* (delay slot executed only when the branch above is taken) */  // 0x006dabb8: lbu $v1, 0($t2)
    *(uint32_t*)(a0) = t2;                                      // 0x006dabbc: sw $t2, 0($a0)
label_0x6dabc0:
    v0 = 1;                                                     // 0x006dabc0: addiu $v0, $zero, 1
label_0x6dabc4:
    ra = *(int64_t*)(sp);                                       // 0x006dabc4: ld $ra, 0($sp)
    return;                                                     // 0x006dabc8: jr $ra
    sp = sp + 0x10;                                             // 0x006dabcc: addiu $sp, $sp, 0x10
}