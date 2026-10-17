void func_0068bb30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = a0 & 0xff;                                             // 0x0068bb30: andi $v1, $a0, 0xff
    sp = sp + -0x10;                                            // 0x0068bb34: addiu $sp, $sp, -0x10
    a0 = v1 & 0x1f;                                             // 0x0068bb38: andi $a0, $v1, 0x1f
    v1 = 0x39 << 16;                                            // 0x0068bb3c: lui $v1, 0x39
    a0 = a0 << 6;                                               // 0x0068bb40: sll $a0, $a0, 6
    v1 = 0x00396e10;  // v1 + 0x6e10                            // 0x0068bb44: addiu $v1, $v1, 0x6e10
    a0 = v1 + a0;                                               // 0x0068bb48: addu $a0, $v1, $a0
    if (a0 == 0) goto label_0x68bbb8;                           // 0x0068bb4c: beqz $a0, 0x68bbb8
    *(uint64_t*)(sp) = ra;                                      // 0x0068bb50: sd $ra, 0($sp)
    v1 = *(int8_t*)(a0);                                        // 0x0068bb54: lb $v1, 0($a0)
    if (v1 != 0) goto label_0x68bb68;                           // 0x0068bb58: bnez $v1, 0x68bb68
    /* nop */                                                   // 0x0068bb5c: nop 
    goto label_0x68bbbc;                                        // 0x0068bb60: b 0x68bbbc
    ra = *(int64_t*)(sp);                                       // 0x0068bb64: ld $ra, 0($sp)
label_0x68bb68:
    a2 = *(uint8_t*)((a1) + 3);                                 // 0x0068bb68: lbu $a2, 3($a1)
    v1 = *(uint8_t*)((a0) + 0x27);                              // 0x0068bb6c: lbu $v1, 0x27($a0)
    a1 = 1;                                                     // 0x0068bb70: addiu $a1, $zero, 1
    a1 = a1 << a2;                                              // 0x0068bb74: sllv $a1, $a1, $a2
    a1 = ~(a1 | 0);                                             // 0x0068bb78: nor $a1, $a1, $zero
    a1 = a1 & 0xff;                                             // 0x0068bb7c: andi $a1, $a1, 0xff
    v1 = v1 & a1;                                               // 0x0068bb80: and $v1, $v1, $a1
    *(uint8_t*)((a0) + 0x27) = v1;                              // 0x0068bb84: sb $v1, 0x27($a0)
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x0068bb88: lw $v1, 0x20($a0)
    v1 = v1 & 2;                                                // 0x0068bb8c: andi $v1, $v1, 2
    if (v1 != 0) goto label_0x68bba4;                           // 0x0068bb90: bnez $v1, 0x68bba4
    /* nop */                                                   // 0x0068bb94: nop 
    v1 = *(uint8_t*)((a0) + 0x27);                              // 0x0068bb98: lbu $v1, 0x27($a0)
    if (v1 != 0) goto label_0x68bbb8;                           // 0x0068bb9c: bnez $v1, 0x68bbb8
    /* nop */                                                   // 0x0068bba0: nop 
label_0x68bba4:
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x0068bba4: lw $v1, 0x20($a0)
    v0 = -3;                                                    // 0x0068bba8: addiu $v0, $zero, -3
    v0 = v1 & v0;                                               // 0x0068bbac: and $v0, $v1, $v0
    func_00688950();  // 688950                                 // 0x0068bbb0: jal 0x688950
    *(uint32_t*)((a0) + 0x20) = v0;                             // 0x0068bbb4: sw $v0, 0x20($a0)
label_0x68bbb8:
    ra = *(int64_t*)(sp);                                       // 0x0068bbb8: ld $ra, 0($sp)
label_0x68bbbc:
    return;                                                     // 0x0068bbbc: jr $ra
    sp = sp + 0x10;                                             // 0x0068bbc0: addiu $sp, $sp, 0x10
}