void func_006cf8d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006cf8d8: addiu $sp, $sp, -0x40
    v0 = 0x6e << 16;                                            // 0x006cf8dc: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006cf8e0: sd $s0, 0x10($sp)
    s0 = 0x6e << 16;                                            // 0x006cf8e4: lui $s0, 0x6e
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x006cf8e8: sd $s1, 0x18($sp)
    s1 = 0x6e << 16;                                            // 0x006cf8ec: lui $s1, 0x6e
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006cf8f0: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x006cf8f4: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x006cf8f8: sd $s4, 0x30($sp)
    s4 = a0;                                                    // 0x006cf8fc: move $s4, $a0
    s1 = 0x006da724;  // s1 + -0x58dc                           // 0x006cf900: addiu $s1, $s1, -0x58dc
    s0 = 0x006da728;  // s0 + -0x58d8                           // 0x006cf904: addiu $s0, $s0, -0x58d8
    a0 = 0x006e07e0;  // v0 + 0x7e0                             // 0x006cf908: addiu $a0, $v0, 0x7e0
    v0 = 0x6e << 16;                                            // 0x006cf90c: lui $v0, 0x6e
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x006cf910: sd $s3, 0x28($sp)
    s3 = a1;                                                    // 0x006cf914: move $s3, $a1
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x006cf918: sd $ra, 0x38($sp)
    a3 = 0x6e << 16;                                            // 0x006cf91c: lui $a3, 0x6e
    g_006da720 = s2;  // Global at 0x006da720                   // 0x006cf920: sw $s2, -0x58e0($v0)
    v1 = 0x6e << 16;                                            // 0x006cf924: lui $v1, 0x6e
    g_006da724 = 0;  // Global at 0x006da724                    // 0x006cf928: sw $zero, 0($s1)
    t0 = 0x6d << 16;                                            // 0x006cf92c: lui $t0, 0x6d
    g_006da728 = s4;  // Global at 0x006da728                   // 0x006cf930: sw $s4, 0($s0)
    a1 = 0x006e07e8;  // a3 + 0x7e8                             // 0x006cf934: addiu $a1, $a3, 0x7e8
    a2 = 0x006e07f0;  // v1 + 0x7f0                             // 0x006cf938: addiu $a2, $v1, 0x7f0
    t0 = 0x006cf988;  // t0 + -0x678                            // 0x006cf93c: addiu $t0, $t0, -0x678
    func_006cc4c0();  // 6cc4c0                                 // 0x006cf940: jal 0x6cc4c0
    a3 = sp;                                                    // 0x006cf944: move $a3, $sp
    a0 = s2;                                                    // 0x006cf948: move $a0, $s2
    g_006da728 = s4;  // Global at 0x006da728                   // 0x006cf94c: sw $s4, 0($s0)
    a1 = s3;                                                    // 0x006cf950: move $a1, $s3
    if (v0 < 0) goto label_0x6cf968;                            // 0x006cf954: bltz $v0, 0x6cf968
    g_006da724 = 0;  // Global at 0x006da724                    // 0x006cf958: sw $zero, 0($s1)
    func_006cceb0();  // 6cceb0                                 // 0x006cf95c: jal 0x6cceb0
    /* nop */                                                   // 0x006cf960: nop 
    *(uint32_t*)(sp) = v0;                                      // 0x006cf964: sw $v0, 0($sp)
label_0x6cf968:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006cf968: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x006cf96c: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006cf970: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x006cf974: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x006cf978: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x006cf97c: ld $ra, 0x38($sp)
    return;                                                     // 0x006cf980: jr $ra
    sp = sp + 0x40;                                             // 0x006cf984: addiu $sp, $sp, 0x40
}