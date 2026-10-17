void func_006c98e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006c98e0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c98e4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c98e8: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006c98ec: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006c98f0: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x006c98f4: move $s1, $a2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006c98f8: sd $ra, 0x30($sp)
    func_00104ef8();  // 104ef8                                 // 0x006c98fc: jal 0x104ef8
    s0 = a1;                                                    // 0x006c9900: move $s0, $a1
    *(uint32_t*)(v0) = 0;                                       // 0x006c9904: sw $zero, 0($v0)
    a1 = s0;                                                    // 0x006c9908: move $a1, $s0
    a2 = s1;                                                    // 0x006c990c: move $a2, $s1
    func_00118fd0();  // 118fd0                                 // 0x006c9910: jal 0x118fd0
    a0 = *(int32_t*)((s2) + 0x1c);                              // 0x006c9914: lw $a0, 0x1c($s2)
    s0 = v0;                                                    // 0x006c9918: move $s0, $v0
    func_006c29e0();  // 6c29e0                                 // 0x006c991c: jal 0x6c29e0
    a0 = s2;                                                    // 0x006c9920: move $a0, $s2
    if (s0 > 0) goto label_0x6c9948;                            // 0x006c9924: bgtz $s0, 0x6c9948
    v0 = s0;                                                    // 0x006c9928: move $v0, $s0
    func_006f64b8();  // 6f64b8                                 // 0x006c992c: jal 0x6f64b8
    a0 = s0;                                                    // 0x006c9930: move $a0, $s0
    if (v0 == 0) goto label_0x6c9948;                           // 0x006c9934: beqz $v0, 0x6c9948
    v0 = s0;                                                    // 0x006c9938: move $v0, $s0
    func_006c29b8();  // 6c29b8                                 // 0x006c993c: jal 0x6c29b8
    a0 = s2;                                                    // 0x006c9940: move $a0, $s2
    v0 = s0;                                                    // 0x006c9944: move $v0, $s0
label_0x6c9948:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006c9948: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c994c: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c9950: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c9954: ld $s0, 0($sp)
    return;                                                     // 0x006c9958: jr $ra
    sp = sp + 0x40;                                             // 0x006c995c: addiu $sp, $sp, 0x40
}