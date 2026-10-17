void func_006b3958() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006b3958: addiu $sp, $sp, -0x20
    t1 = a2;                                                    // 0x006b395c: move $t1, $a2
    *(uint64_t*)(sp) = s0;                                      // 0x006b3960: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006b3964: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006b3968: sd $s1, 8($sp)
    s1 = s0 + 0x10;                                             // 0x006b396c: addiu $s1, $s0, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b3970: sd $ra, 0x10($sp)
    t2 = a3;                                                    // 0x006b3974: move $t2, $a3
    a2 = 0;                                                     // 0x006b3978: move $a2, $zero
    a3 = a1;                                                    // 0x006b397c: move $a3, $a1
    t0 = *(int32_t*)((s0) + 0x2c);                              // 0x006b3980: lw $t0, 0x2c($s0)
    func_006b5900();  // 6b5900                                 // 0x006b3984: jal 0x6b5900
    a1 = s1;                                                    // 0x006b3988: move $a1, $s1
    if (v0 == 0) { *(uint32_t*)((s0) + 8) = s1; goto label_0x6b3994; }  // 0x006b398c: beqzl $v0, 0x6b3994
    /* (delay slot executed only when the branch above is taken) */  // 0x006b3990: sw $s1, 8($s0)
label_0x6b3994:
    s0 = *(int64_t*)(sp);                                       // 0x006b3994: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006b3998: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b399c: ld $ra, 0x10($sp)
    return;                                                     // 0x006b39a0: jr $ra
    sp = sp + 0x20;                                             // 0x006b39a4: addiu $sp, $sp, 0x20
}