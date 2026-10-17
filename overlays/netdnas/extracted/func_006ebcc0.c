void func_006ebcc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ebcc0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ebcc4: sd $s1, 0x10($sp)
    s1 = a0;                                                    // 0x006ebcc8: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006ebccc: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ebcd0: sd $ra, 0x20($sp)
    func_006d19b8();  // 6d19b8                                 // 0x006ebcd4: jal 0x6d19b8
    a0 = a1;                                                    // 0x006ebcd8: move $a0, $a1
    s0 = v0;                                                    // 0x006ebcdc: move $s0, $v0
    if (s0 == 0) goto label_0x6ebcfc;                           // 0x006ebce0: beqz $s0, 0x6ebcfc
    a0 = 0x14;                                                  // 0x006ebce4: addiu $a0, $zero, 0x14
    func_006d1898();  // 6d1898                                 // 0x006ebce8: jal 0x6d1898
    a0 = s0;                                                    // 0x006ebcec: move $a0, $s0
    if (v0 != 0) { a0 = *(int32_t*)(s1); goto label_0x6ebd18; } // 0x006ebcf0: bnezl $v0, 0x6ebd18
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebcf4: lw $a0, 0($s1)
    a0 = 0x14;                                                  // 0x006ebcf8: addiu $a0, $zero, 0x14
label_0x6ebcfc:
    a1 = 0xd6;                                                  // 0x006ebcfc: addiu $a1, $zero, 0xd6
    a2 = 0x805;                                                 // 0x006ebd00: addiu $a2, $zero, 0x805
    a3 = 0;                                                     // 0x006ebd04: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006ebd08: jal 0x6d2f80
    t0 = 0;                                                     // 0x006ebd0c: move $t0, $zero
    goto label_0x6ebd30;                                        // 0x006ebd10: b 0x6ebd30
    v0 = 0;                                                     // 0x006ebd14: move $v0, $zero
label_0x6ebd18:
    if (a0 == 0) { *(uint32_t*)(s1) = s0; goto label_0x6ebd2c; }  // 0x006ebd18: beqzl $a0, 0x6ebd2c
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebd1c: sw $s0, 0($s1)
    func_006d1628();  // 6d1628                                 // 0x006ebd20: jal 0x6d1628
    /* nop */                                                   // 0x006ebd24: nop 
    *(uint32_t*)(s1) = s0;                                      // 0x006ebd28: sw $s0, 0($s1)
label_0x6ebd2c:
    v0 = 1;                                                     // 0x006ebd2c: addiu $v0, $zero, 1
label_0x6ebd30:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ebd30: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ebd34: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ebd38: ld $s0, 0($sp)
    return;                                                     // 0x006ebd3c: jr $ra
    sp = sp + 0x30;                                             // 0x006ebd40: addiu $sp, $sp, 0x30
}