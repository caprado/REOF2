void func_006e0918() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006e0918: addiu $sp, $sp, -0x30
    a0 = 0xc;                                                   // 0x006e091c: addiu $a0, $zero, 0xc
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006e0920: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006e0924: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006e0928: sd $ra, 0x20($sp)
    func_006e0128();  // 6e0128                                 // 0x006e092c: jal 0x6e0128
    s1 = 0;                                                     // 0x006e0930: move $s1, $zero
    s0 = v0;                                                    // 0x006e0934: move $s0, $v0
    if (s0 == 0) goto label_0x6e0960;                           // 0x006e0938: beqz $s0, 0x6e0960
    v0 = s1;                                                    // 0x006e093c: move $v0, $s1
    func_006dfa48();  // 6dfa48                                 // 0x006e0940: jal 0x6dfa48
    a0 = s0;                                                    // 0x006e0944: move $a0, $s0
    s1 = v0;                                                    // 0x006e0948: move $s1, $v0
    if (s1 != 0) goto label_0x6e0960;                           // 0x006e094c: bnez $s1, 0x6e0960
    v0 = s1;                                                    // 0x006e0950: move $v0, $s1
    func_006e0178();  // 6e0178                                 // 0x006e0954: jal 0x6e0178
    a0 = s0;                                                    // 0x006e0958: move $a0, $s0
    v0 = s1;                                                    // 0x006e095c: move $v0, $s1
label_0x6e0960:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006e0960: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006e0964: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006e0968: ld $s0, 0($sp)
    return;                                                     // 0x006e096c: jr $ra
    sp = sp + 0x30;                                             // 0x006e0970: addiu $sp, $sp, 0x30
}