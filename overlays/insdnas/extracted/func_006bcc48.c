void func_006bcc48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006bcc48: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006bcc4c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006bcc50: sd $ra, 8($sp)
    func_006bcc70();  // 6bcc70                                 // 0x006bcc54: jal 0x6bcc70
    s0 = a0;                                                    // 0x006bcc58: move $s0, $a0
    ra = *(int64_t*)((sp) + 8);                                 // 0x006bcc5c: ld $ra, 8($sp)
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006bcc60: lw $a0, 8($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006bcc64: ld $s0, 0($sp)
    return func_006c8e58();  // Tail call                       // 0x006bcc68: j 0x6c8e58
    sp = sp + 0x10;                                             // 0x006bcc6c: addiu $sp, $sp, 0x10
}