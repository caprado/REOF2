void func_006de6a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006de6a8: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006de6ac: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006de6b0: sd $s2, 0x30($sp)
    s3 = a0;                                                    // 0x006de6b4: move $s3, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006de6b8: sd $s0, 0x10($sp)
    s2 = a1;                                                    // 0x006de6bc: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006de6c0: sd $ra, 0x50($sp)
    s0 = a2;                                                    // 0x006de6c4: move $s0, $a2
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006de6c8: sd $s1, 0x20($sp)
    v0 = *(int32_t*)(s0);                                       // 0x006de6cc: lw $v0, 0($s0)
    if (v0 == 0) goto label_0x6de710;                           // 0x006de6d0: beqz $v0, 0x6de710
    *(uint32_t*)(sp) = 0;                                       // 0x006de6d4: sw $zero, 0($sp)
    s1 = sp + 4;                                                // 0x006de6d8: addiu $s1, $sp, 4
    a2 = *(int32_t*)(s0);                                       // 0x006de6dc: lw $a2, 0($s0)
label_0x6de6e0:
    a0 = s3;                                                    // 0x006de6e0: move $a0, $s3
    a1 = s2;                                                    // 0x006de6e4: move $a1, $s2
    a3 = sp;                                                    // 0x006de6e8: move $a3, $sp
    t0 = s1;                                                    // 0x006de6ec: move $t0, $s1
    func_006de5b0();  // 6de5b0                                 // 0x006de6f0: jal 0x6de5b0
    t1 = 4;                                                     // 0x006de6f4: addiu $t1, $zero, 4
    if (v0 != 0) goto label_0x6de718;                           // 0x006de6f8: bnez $v0, 0x6de718
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006de6fc: ld $ra, 0x50($sp)
    s0 = s0 + 4;                                                // 0x006de700: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006de704: lw $v0, 0($s0)
    if (v0 != 0) { a2 = *(int32_t*)(s0); goto label_0x6de6e0; } // 0x006de708: bnezl $v0, 0x6de6e0
    /* (delay slot executed only when the branch above is taken) */  // 0x006de70c: lw $a2, 0($s0)
label_0x6de710:
    v0 = 0;                                                     // 0x006de710: move $v0, $zero
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006de714: ld $ra, 0x50($sp)
label_0x6de718:
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006de718: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006de71c: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006de720: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006de724: ld $s0, 0x10($sp)
    return;                                                     // 0x006de728: jr $ra
    sp = sp + 0x60;                                             // 0x006de72c: addiu $sp, $sp, 0x60
}