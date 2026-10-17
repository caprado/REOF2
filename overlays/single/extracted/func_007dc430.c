void func_007dc430() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007dc430: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x007dc434: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x007dc438: sd $ra, 0($sp)
    a1 = *(uint8_t*)((a0) + 0x1024);                            // 0x007dc43c: lbu $a1, 0x1024($a0)
    if (a1 == v1) goto label_0x7dc470;                          // 0x007dc440: beq $a1, $v1, 0x7dc470
    /* nop */                                                   // 0x007dc444: nop 
    if (a1 == 0) goto label_0x7dc458;                           // 0x007dc448: beqz $a1, 0x7dc458
    /* nop */                                                   // 0x007dc44c: nop 
    goto label_0x7dc47c;                                        // 0x007dc450: b 0x7dc47c
    ra = *(int64_t*)(sp);                                       // 0x007dc454: ld $ra, 0($sp)
label_0x7dc458:
    v0 = a1 + 1;                                                // 0x007dc458: addiu $v0, $a1, 1
    *(uint8_t*)((a0) + 0x1024) = v0;                            // 0x007dc45c: sb $v0, 0x1024($a0)
    func_007e6950();  // 7e6950                                 // 0x007dc460: jal 0x7e6950
    a1 = *(uint8_t*)((a0) + 0x10ae);                            // 0x007dc464: lbu $a1, 0x10ae($a0)
    goto label_0x7dc478;                                        // 0x007dc468: b 0x7dc478
    /* nop */                                                   // 0x007dc46c: nop 
label_0x7dc470:
    func_007da650();  // 7da650                                 // 0x007dc470: jal 0x7da650
    a1 = 0;                                                     // 0x007dc474: move $a1, $zero
label_0x7dc478:
    ra = *(int64_t*)(sp);                                       // 0x007dc478: ld $ra, 0($sp)
label_0x7dc47c:
    return;                                                     // 0x007dc47c: jr $ra
    sp = sp + 0x10;                                             // 0x007dc480: addiu $sp, $sp, 0x10
}