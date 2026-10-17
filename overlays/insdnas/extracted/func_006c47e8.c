void func_006c47e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006c47e8: addiu $sp, $sp, -0x10
    a1 = 1;                                                     // 0x006c47ec: addiu $a1, $zero, 1
    *(uint64_t*)(sp) = s0;                                      // 0x006c47f0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006c47f4: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006c47f8: sd $ra, 8($sp)
    func_006c4830();  // 6c4830                                 // 0x006c47fc: jal 0x6c4830
    a0 = *(int32_t*)(s0);                                       // 0x006c4800: lw $a0, 0($s0)
    v0 = *(int32_t*)(s0);                                       // 0x006c4804: lw $v0, 0($s0)
    func_006c8e58();  // 6c8e58                                 // 0x006c4808: jal 0x6c8e58
    a0 = *(int32_t*)((v0) + 8);                                 // 0x006c480c: lw $a0, 8($v0)
    func_006c8e58();  // 6c8e58                                 // 0x006c4810: jal 0x6c8e58
    a0 = *(int32_t*)(s0);                                       // 0x006c4814: lw $a0, 0($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006c4818: sw $zero, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006c481c: ld $ra, 8($sp)
    v0 = 0;                                                     // 0x006c4820: move $v0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x006c4824: ld $s0, 0($sp)
    return;                                                     // 0x006c4828: jr $ra
    sp = sp + 0x10;                                             // 0x006c482c: addiu $sp, $sp, 0x10
}