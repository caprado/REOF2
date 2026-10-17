void func_006fcd38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fcd38: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fcd3c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fcd40: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fcd44: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006fcd48: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fcd4c: sd $ra, 0x30($sp)
    func_006e0918();  // 6e0918                                 // 0x006fcd50: jal 0x6e0918
    s1 = a1;                                                    // 0x006fcd54: move $s1, $a1
    s0 = v0;                                                    // 0x006fcd58: move $s0, $v0
    func_006dfa48();  // 6dfa48                                 // 0x006fcd5c: jal 0x6dfa48
    a0 = s0;                                                    // 0x006fcd60: move $a0, $s0
    a2 = (int64_t)s1 << 0x20;                                   // 0x006fcd64: dsll32 $a2, $s1, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006fcd68: dsra32 $a2, $a2, 0
    a0 = s0;                                                    // 0x006fcd6c: move $a0, $s0
    a1 = s0;                                                    // 0x006fcd70: move $a1, $s0
    func_006e0980();  // 6e0980                                 // 0x006fcd74: jal 0x6e0980
    a3 = 0;                                                     // 0x006fcd78: move $a3, $zero
    a0 = s2;                                                    // 0x006fcd7c: move $a0, $s2
    func_006bef68();  // 6bef68                                 // 0x006fcd80: jal 0x6bef68
    a1 = s0;                                                    // 0x006fcd84: move $a1, $s0
    s1 = v0;                                                    // 0x006fcd88: move $s1, $v0
    func_006e0978();  // 6e0978                                 // 0x006fcd8c: jal 0x6e0978
    a0 = s0;                                                    // 0x006fcd90: move $a0, $s0
    v0 = s1;                                                    // 0x006fcd94: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fcd98: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fcd9c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fcda0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fcda4: ld $s0, 0($sp)
    return;                                                     // 0x006fcda8: jr $ra
    sp = sp + 0x40;                                             // 0x006fcdac: addiu $sp, $sp, 0x40
}