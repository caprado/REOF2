void func_006f8558() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006f8558: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f855c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006f8560: sd $ra, 0x20($sp)
    s1 = a1;                                                    // 0x006f8564: move $s1, $a1
    if (a0 == 0) goto label_0x6f8578;                           // 0x006f8568: beqz $a0, 0x6f8578
    *(uint64_t*)(sp) = s0;                                      // 0x006f856c: sd $s0, 0($sp)
    if (s1 != 0) goto label_0x6f8580;                           // 0x006f8570: bnez $s1, 0x6f8580
    /* nop */                                                   // 0x006f8574: nop 
label_0x6f8578:
    goto label_0x6f859c;                                        // 0x006f8578: b 0x6f859c
    v0 = 0;                                                     // 0x006f857c: move $v0, $zero
label_0x6f8580:
    func_006dfa40();  // 6dfa40                                 // 0x006f8580: jal 0x6dfa40
    s0 = *(int32_t*)((a0) + 0xa8);                              // 0x006f8584: lw $s0, 0xa8($a0)
    a1 = s0;                                                    // 0x006f8588: move $a1, $s0
    a2 = v0;                                                    // 0x006f858c: move $a2, $v0
    func_00107ab8();  // 107ab8                                 // 0x006f8590: jal 0x107ab8
    a0 = s1;                                                    // 0x006f8594: move $a0, $s1
    v0 = s1;                                                    // 0x006f8598: move $v0, $s1
label_0x6f859c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006f859c: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f85a0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f85a4: ld $s0, 0($sp)
    return;                                                     // 0x006f85a8: jr $ra
    sp = sp + 0x30;                                             // 0x006f85ac: addiu $sp, $sp, 0x30
}