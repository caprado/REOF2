void func_006c3aa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006c3aa8: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006c3aac: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006c3ab0: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c3ab4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006c3ab8: sd $ra, 0x10($sp)
    s0 = *(int32_t*)(s1);                                       // 0x006c3abc: lw $s0, 0($s1)
    if (s0 == 0) goto label_0x6c3af8;                           // 0x006c3ac0: beqz $s0, 0x6c3af8
    a0 = s0;                                                    // 0x006c3ac4: move $a0, $s0
    func_006c3bf0();  // 6c3bf0                                 // 0x006c3ac8: jal 0x6c3bf0
    /* nop */                                                   // 0x006c3acc: nop 
    if (v0 != 0) { *(uint32_t*)(s1) = 0; goto label_0x6c3af8; } // 0x006c3ad0: bnezl $v0, 0x6c3af8
    /* (delay slot executed only when the branch above is taken) */  // 0x006c3ad4: sw $zero, 0($s1)
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x006c3ad8: sw $zero, 0x2c($s0)
    func_006b5d18();  // 6b5d18                                 // 0x006c3adc: jal 0x6b5d18
    a0 = s0 + 0x14;                                             // 0x006c3ae0: addiu $a0, $s0, 0x14
    func_006bcc48();  // 6bcc48                                 // 0x006c3ae4: jal 0x6bcc48
    a0 = s0;                                                    // 0x006c3ae8: move $a0, $s0
    func_006c8e58();  // 6c8e58                                 // 0x006c3aec: jal 0x6c8e58
    a0 = s0;                                                    // 0x006c3af0: move $a0, $s0
    *(uint32_t*)(s1) = 0;                                       // 0x006c3af4: sw $zero, 0($s1)
label_0x6c3af8:
    s0 = *(int64_t*)(sp);                                       // 0x006c3af8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006c3afc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006c3b00: ld $ra, 0x10($sp)
    return;                                                     // 0x006c3b04: jr $ra
    sp = sp + 0x20;                                             // 0x006c3b08: addiu $sp, $sp, 0x20
}