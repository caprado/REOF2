void func_006fbea8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006fbea8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006fbeac: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fbeb0: sd $s2, 0x20($sp)
    s3 = a1;                                                    // 0x006fbeb4: move $s3, $a1
    *(uint64_t*)(sp) = s0;                                      // 0x006fbeb8: sd $s0, 0($sp)
    s2 = a0;                                                    // 0x006fbebc: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006fbec0: sd $ra, 0x40($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fbec4: sd $s1, 0x10($sp)
    v0 = *(int32_t*)(s2);                                       // 0x006fbec8: lw $v0, 0($s2)
    if (v0 <= 0) goto label_0x6fbf18;                           // 0x006fbecc: blez $v0, 0x6fbf18
    s0 = 0;                                                     // 0x006fbed0: move $s0, $zero
    v1 = *(int32_t*)((s2) + 4);                                 // 0x006fbed4: lw $v1, 4($s2)
label_0x6fbed8:
    v0 = s0 << 2;                                               // 0x006fbed8: sll $v0, $s0, 2
    v0 = v0 + v1;                                               // 0x006fbedc: addu $v0, $v0, $v1
    s1 = *(int32_t*)(v0);                                       // 0x006fbee0: lw $s1, 0($v0)
    func_006fbc88();  // 6fbc88                                 // 0x006fbee4: jal 0x6fbc88
    a0 = s1;                                                    // 0x006fbee8: move $a0, $s1
    a0 = v0;                                                    // 0x006fbeec: move $a0, $v0
    func_006fbca8();  // 6fbca8                                 // 0x006fbef0: jal 0x6fbca8
    a1 = s3;                                                    // 0x006fbef4: move $a1, $s3
    if (v0 != 0) { v0 = *(int32_t*)(s2); goto label_0x6fbf08; } // 0x006fbef8: bnezl $v0, 0x6fbf08
    /* (delay slot executed only when the branch above is taken) */  // 0x006fbefc: lw $v0, 0($s2)
    goto label_0x6fbf1c;                                        // 0x006fbf00: b 0x6fbf1c
    v0 = s1;                                                    // 0x006fbf04: move $v0, $s1
label_0x6fbf08:
    s0 = s0 + 1;                                                // 0x006fbf08: addiu $s0, $s0, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006fbf0c: slt $v0, $s0, $v0
    if (v0 != 0) { v1 = *(int32_t*)((s2) + 4); goto label_0x6fbed8; }  // 0x006fbf10: bnezl $v0, 0x6fbed8
    /* (delay slot executed only when the branch above is taken) */  // 0x006fbf14: lw $v1, 4($s2)
label_0x6fbf18:
    v0 = 0;                                                     // 0x006fbf18: move $v0, $zero
label_0x6fbf1c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006fbf1c: ld $ra, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006fbf20: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fbf24: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fbf28: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fbf2c: ld $s0, 0($sp)
    return;                                                     // 0x006fbf30: jr $ra
    sp = sp + 0x50;                                             // 0x006fbf34: addiu $sp, $sp, 0x50
}