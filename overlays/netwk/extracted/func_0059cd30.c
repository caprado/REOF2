void func_0059cd30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059cd30: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059cd34: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059cd38: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059cd3c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0059cd40: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0059cd44: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0059cd48: move $s1, $a1
    s0 = 0;                                                     // 0x0059cd4c: move $s0, $zero
label_0x59cd50:
    v0 = s0 << 1;                                               // 0x0059cd50: sll $v0, $s0, 1
    a1 = s2 + 1;                                                // 0x0059cd54: addiu $a1, $s2, 1
    a0 = s1 + v0;                                               // 0x0059cd58: addu $a0, $s1, $v0
    func_0059d2a0();  // 59d2a0                                 // 0x0059cd5c: jal 0x59d2a0
    a2 = 6;                                                     // 0x0059cd60: addiu $a2, $zero, 6
    s0 = s0 + v0;                                               // 0x0059cd64: addu $s0, $s0, $v0
    v0 = *(uint8_t*)(s2);                                       // 0x0059cd68: lbu $v0, 0($s2)
    v0 = v0 & 1;                                                // 0x0059cd6c: andi $v0, $v0, 1
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0059cd70: sltu $v0, $zero, $v0
    v0 = v0 ^ 1;                                                // 0x0059cd74: xori $v0, $v0, 1
    if (v0 != 0) goto label_0x59cd88;                           // 0x0059cd78: bnez $v0, 0x59cd88
    /* nop */                                                   // 0x0059cd7c: nop 
    goto label_0x59cd50;                                        // 0x0059cd80: b 0x59cd50
    s2 = *(int32_t*)((s2) + 0x10);                              // 0x0059cd84: lw $s2, 0x10($s2)
label_0x59cd88:
    v0 = s0;                                                    // 0x0059cd88: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059cd8c: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059cd90: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059cd94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059cd98: lq $s0, 0($sp)
    return;                                                     // 0x0059cd9c: jr $ra
    sp = sp + 0x40;                                             // 0x0059cda0: addiu $sp, $sp, 0x40
}