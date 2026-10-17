void func_005b9b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b9b90: addiu $sp, $sp, -0x20
    v1 = 4;                                                     // 0x005b9b94: addiu $v1, $zero, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b9b98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b9b9c: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0xe) = 0;                               // 0x005b9ba0: sh $zero, 0xe($a0)
    *(uint16_t*)((a0) + 0xc) = 0;                               // 0x005b9ba4: sh $zero, 0xc($a0)
    a1 = *(uint8_t*)((a0) + 8);                                 // 0x005b9ba8: lbu $a1, 8($a0)
    if (a1 == v1) goto label_0x5b9c54;                          // 0x005b9bac: beq $a1, $v1, 0x5b9c54
    s0 = a0;                                                    // 0x005b9bb0: move $s0, $a0
    v1 = 3;                                                     // 0x005b9bb4: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5b9c58;                          // 0x005b9bb8: beq $a1, $v1, 0x5b9c58
    a0 = s0;                                                    // 0x005b9bbc: move $a0, $s0
    v1 = 2;                                                     // 0x005b9bc0: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5b9c54;                          // 0x005b9bc4: beq $a1, $v1, 0x5b9c54
    a0 = 1;                                                     // 0x005b9bc8: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x5b9bdc;                          // 0x005b9bcc: beq $a1, $a0, 0x5b9bdc
    /* nop */                                                   // 0x005b9bd0: nop 
    goto label_0x5b9c54;                                        // 0x005b9bd4: b 0x5b9c54
    /* nop */                                                   // 0x005b9bd8: nop 
label_0x5b9bdc:
    a1 = *(uint8_t*)((s0) + 9);                                 // 0x005b9bdc: lbu $a1, 9($s0)
    v1 = 8;                                                     // 0x005b9be0: addiu $v1, $zero, 8
    if (a1 == v1) goto label_0x5b9c0c;                          // 0x005b9be4: beq $a1, $v1, 0x5b9c0c
    /* nop */                                                   // 0x005b9be8: nop 
    if (a1 == 0) goto label_0x5b9bfc;                           // 0x005b9bec: beqz $a1, 0x5b9bfc
    /* nop */                                                   // 0x005b9bf0: nop 
    goto label_0x5b9c54;                                        // 0x005b9bf4: b 0x5b9c54
    /* nop */                                                   // 0x005b9bf8: nop 
label_0x5b9bfc:
    func_00611550();  // 611550                                 // 0x005b9bfc: jal 0x611550
    /* nop */                                                   // 0x005b9c00: nop 
    goto label_0x5b9c54;                                        // 0x005b9c04: b 0x5b9c54
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x005b9c08: sh $v0, 0xe($s0)
label_0x5b9c0c:
    func_001ae5c0();  // 1ae5c0                                 // 0x005b9c0c: jal 0x1ae5c0
    /* nop */                                                   // 0x005b9c10: nop 
    a0 = v0 & 0xffff;                                           // 0x005b9c14: andi $a0, $v0, 0xffff
    v1 = 9;                                                     // 0x005b9c18: addiu $v1, $zero, 9
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005b9c1c: div $zero, $a0, $v1
    /* nop */                                                   // 0x005b9c20: nop 
    /* nop */                                                   // 0x005b9c24: nop 
    a0 = hi;                                                    // 0x005b9c28: mfhi $a0
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x005b9c2c: lbu $v1, -0x5f20($gp)
    a1 = a0 + 2;                                                // 0x005b9c30: addiu $a1, $a0, 2
    a0 = a1 << 4;                                               // 0x005b9c34: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x005b9c38: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x005b9c3c: sll $a0, $a0, 2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x005b9c40: div $zero, $a0, $v1
    /* nop */                                                   // 0x005b9c44: nop 
    /* nop */                                                   // 0x005b9c48: nop 
    v1 = lo;                                                    // 0x005b9c4c: mflo $v1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x005b9c50: sh $v1, 0xe($s0)
label_0x5b9c54:
    a0 = s0;                                                    // 0x005b9c54: move $a0, $s0
label_0x5b9c58:
    func_005b9b60();  // 5b9b60                                 // 0x005b9c58: jal 0x5b9b60
    /* nop */                                                   // 0x005b9c5c: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b9c60: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b9c64: lq $s0, 0($sp)
    return;                                                     // 0x005b9c68: jr $ra
    sp = sp + 0x20;                                             // 0x005b9c6c: addiu $sp, $sp, 0x20
}