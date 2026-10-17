void func_006c4638() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006c4638: addiu $sp, $sp, -0x50
    a2 = 0x10;                                                  // 0x006c463c: addiu $a2, $zero, 0x10
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006c4640: sd $s0, 0x30($sp)
    s0 = a1;                                                    // 0x006c4644: move $s0, $a1
    a1 = sp + 0x20;                                             // 0x006c4648: addiu $a1, $sp, 0x20
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x006c464c: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006c4650: sd $ra, 0x40($sp)
    func_006bcd08();  // 6bcd08                                 // 0x006c4654: jal 0x6bcd08
    s1 = a0;                                                    // 0x006c4658: move $s1, $a0
    a1 = s0;                                                    // 0x006c465c: move $a1, $s0
    a2 = sp;                                                    // 0x006c4660: move $a2, $sp
    a3 = sp + 0x10;                                             // 0x006c4664: addiu $a3, $sp, 0x10
    t0 = 2;                                                     // 0x006c4668: addiu $t0, $zero, 2
    if (v0 != 0) goto label_0x6c46a0;                           // 0x006c466c: bnez $v0, 0x6c46a0
    t1 = s1;                                                    // 0x006c4670: move $t1, $s1
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x006c4674: lw $a0, 0x20($sp)
    v0 = sp + 8;                                                // 0x006c4678: addiu $v0, $sp, 8
    *(uint32_t*)((sp) + 0x14) = v0;                             // 0x006c467c: sw $v0, 0x14($sp)
    func_006c3910();  // 6c3910                                 // 0x006c4680: jal 0x6c3910
    *(uint32_t*)((sp) + 0x10) = sp;                             // 0x006c4684: sw $sp, 0x10($sp)
    a1 = 0x6e << 16;                                            // 0x006c4688: lui $a1, 0x6e
    a0 = s1;                                                    // 0x006c468c: move $a0, $s1
    if (v0 != 0) goto label_0x6c46a0;                           // 0x006c4690: bnez $v0, 0x6c46a0
    a1 = 0x006da5b8;  // a1 + -0x5a48                           // 0x006c4694: addiu $a1, $a1, -0x5a48
    func_006bc940();  // 6bc940                                 // 0x006c4698: jal 0x6bc940
    a2 = *(int32_t*)((sp) + 0x20);                              // 0x006c469c: lw $a2, 0x20($sp)
label_0x6c46a0:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006c46a0: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x006c46a4: ld $s1, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006c46a8: ld $ra, 0x40($sp)
    return;                                                     // 0x006c46ac: jr $ra
    sp = sp + 0x50;                                             // 0x006c46b0: addiu $sp, $sp, 0x50
}