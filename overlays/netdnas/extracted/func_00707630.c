void func_00707630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00707630: addiu $sp, $sp, -0x50
    v0 = 0;                                                     // 0x00707634: move $v0, $zero
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00707638: sd $s0, 0x30($sp)
    s0 = a0;                                                    // 0x0070763c: move $s0, $a0
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x00707640: sd $s1, 0x38($sp)
    s1 = a1;                                                    // 0x00707644: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x00707648: sd $s2, 0x40($sp)
    s2 = a2;                                                    // 0x0070764c: move $s2, $a2
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x00707650: sd $ra, 0x48($sp)
    a0 = sp;                                                    // 0x00707654: move $a0, $sp
    a1 = sp + 0x20;                                             // 0x00707658: addiu $a1, $sp, 0x20
    if (a3 == 0) goto label_0x707688;                           // 0x0070765c: beqz $a3, 0x707688
    a2 = a3;                                                    // 0x00707660: move $a2, $a3
    func_00708718();  // 708718                                 // 0x00707664: jal 0x708718
    /* nop */                                                   // 0x00707668: nop 
    a0 = s0;                                                    // 0x0070766c: move $a0, $s0
    a3 = sp;                                                    // 0x00707670: move $a3, $sp
    if (v0 != 0) goto label_0x707688;                           // 0x00707674: bnez $v0, 0x707688
    a1 = s1;                                                    // 0x00707678: move $a1, $s1
    t0 = *(int32_t*)((sp) + 0x20);                              // 0x0070767c: lw $t0, 0x20($sp)
    func_00705a08();  // 705a08                                 // 0x00707680: jal 0x705a08
    a2 = s2;                                                    // 0x00707684: move $a2, $s2
label_0x707688:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00707688: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0070768c: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x00707690: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x00707694: ld $ra, 0x48($sp)
    return;                                                     // 0x00707698: jr $ra
    sp = sp + 0x50;                                             // 0x0070769c: addiu $sp, $sp, 0x50
}