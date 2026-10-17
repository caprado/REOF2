void func_006bcd08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006bcd08: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bcd0c: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006bcd10: move $s2, $a2
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bcd14: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x006bcd18: move $s1, $a0
    a0 = s2;                                                    // 0x006bcd1c: move $a0, $s2
    *(uint64_t*)(sp) = s0;                                      // 0x006bcd20: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006bcd24: sd $ra, 0x18($sp)
    func_006c8dc8();  // 6c8dc8                                 // 0x006bcd28: jal 0x6c8dc8
    s0 = a1;                                                    // 0x006bcd2c: move $s0, $a1
    a0 = s1;                                                    // 0x006bcd30: move $a0, $s1
    v1 = v0;                                                    // 0x006bcd34: move $v1, $v0
    v0 = 0x206;                                                 // 0x006bcd38: addiu $v0, $zero, 0x206
    a1 = s0;                                                    // 0x006bcd3c: move $a1, $s0
    a2 = s2;                                                    // 0x006bcd40: move $a2, $s2
    if (v1 == 0) goto label_0x6bcd68;                           // 0x006bcd44: beqz $v1, 0x6bcd68
    *(uint32_t*)(s0) = v1;                                      // 0x006bcd48: sw $v1, 0($s0)
    s0 = *(int64_t*)(sp);                                       // 0x006bcd4c: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bcd50: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bcd54: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bcd58: ld $ra, 0x18($sp)
    return func_006bcdd8();  // Tail call                       // 0x006bcd5c: j 0x6bcdd8
    sp = sp + 0x20;                                             // 0x006bcd60: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x006bcd64: nop 
label_0x6bcd68:
    s0 = *(int64_t*)(sp);                                       // 0x006bcd68: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bcd6c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bcd70: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bcd74: ld $ra, 0x18($sp)
    return;                                                     // 0x006bcd78: jr $ra
    sp = sp + 0x20;                                             // 0x006bcd7c: addiu $sp, $sp, 0x20
}