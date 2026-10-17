void func_001358d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001358d8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001358dc: sd $s0, 0($sp)
    s0 = 0x25 << 16;                                            // 0x001358e0: lui $s0, 0x25
    s0 = 0x002539e8;  // s0 + 0x39e8                            // 0x001358e4: addiu $s0, $s0, 0x39e8
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001358e8: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x001358ec: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001358f0: sd $ra, 0x10($sp)
    func_0010ae00();  // 10ae00                                 // 0x001358f4: jal 0x10ae00
    a0 = s0;                                                    // 0x001358f8: move $a0, $s0
    a2 = v0 + 1;                                                // 0x001358fc: addiu $a2, $v0, 1
    v0 = g_002539e8;  // Global at 0x002539e8                   // 0x00135900: lb $v0, 0($s0)
    a0 = s1;                                                    // 0x00135904: move $a0, $s1
    if (v0 != 0) goto label_0x135928;                           // 0x00135908: bnez $v0, 0x135928
    a1 = s0;                                                    // 0x0013590c: move $a1, $s0
    *(uint8_t*)(s1) = 0;                                        // 0x00135910: sb $zero, 0($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00135914: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00135918: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0013591c: ld $ra, 0x10($sp)
    return;                                                     // 0x00135920: jr $ra
    sp = sp + 0x20;                                             // 0x00135924: addiu $sp, $sp, 0x20
label_0x135928:
    s0 = *(int64_t*)(sp);                                       // 0x00135928: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0013592c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00135930: ld $ra, 0x10($sp)
    return func_00107ab8();  // Tail call                       // 0x00135934: j 0x107ab8
    sp = sp + 0x20;                                             // 0x00135938: addiu $sp, $sp, 0x20
}