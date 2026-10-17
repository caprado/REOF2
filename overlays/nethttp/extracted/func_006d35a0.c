void func_006d35a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x1d0;                                           // 0x006d35a0: addiu $sp, $sp, -0x1d0
    *(uint64_t*)((sp) + 0x190) = s0;                            // 0x006d35a4: sd $s0, 0x190($sp)
    *(uint64_t*)((sp) + 0x1a0) = s1;                            // 0x006d35a8: sd $s1, 0x1a0($sp)
    s0 = a0;                                                    // 0x006d35ac: move $s0, $a0
    *(uint64_t*)((sp) + 0x1c0) = ra;                            // 0x006d35b0: sd $ra, 0x1c0($sp)
    func_006cd050();  // 6cd050                                 // 0x006d35b4: jal 0x6cd050
    *(uint64_t*)((sp) + 0x1b0) = s2;                            // 0x006d35b8: sd $s2, 0x1b0($sp)
    s1 = v0;                                                    // 0x006d35bc: move $s1, $v0
    v0 = *(int32_t*)((s1) + 8);                                 // 0x006d35c0: lw $v0, 8($s1)
    if (v0 == 0) goto label_0x6d3654;                           // 0x006d35c4: beqz $v0, 0x6d3654
    ra = *(int64_t*)((sp) + 0x1c0);                             // 0x006d35c8: ld $ra, 0x1c0($sp)
    if (s0 != 0) goto label_0x6d35e4;                           // 0x006d35cc: bnez $s0, 0x6d35e4
    v0 = 0x71 << 16;                                            // 0x006d35d0: lui $v0, 0x71
    func_006ded70();  // 6ded70                                 // 0x006d35d4: jal 0x6ded70
    /* nop */                                                   // 0x006d35d8: nop 
    s0 = v0;                                                    // 0x006d35dc: move $s0, $v0
    v0 = 0x71 << 16;                                            // 0x006d35e0: lui $v0, 0x71
label_0x6d35e4:
    *(uint64_t*)(sp) = s0;                                      // 0x006d35e4: sd $s0, 0($sp)
    s2 = 0x0070b1b0;  // v0 + -0x4e50                           // 0x006d35e8: addiu $s2, $v0, -0x4e50
    a0 = 9;                                                     // 0x006d35ec: addiu $a0, $zero, 9
    a1 = 1;                                                     // 0x006d35f0: addiu $a1, $zero, 1
    a2 = s2;                                                    // 0x006d35f4: move $a2, $s2
    func_006dec68();  // 6dec68                                 // 0x006d35f8: jal 0x6dec68
    a3 = 0x27c;                                                 // 0x006d35fc: addiu $a3, $zero, 0x27c
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006d3600: lw $a0, 8($s1)
    func_006d6170();  // 6d6170                                 // 0x006d3604: jal 0x6d6170
    a1 = sp;                                                    // 0x006d3608: move $a1, $sp
    a0 = *(int32_t*)((s1) + 8);                                 // 0x006d360c: lw $a0, 8($s1)
    s0 = v0;                                                    // 0x006d3610: move $s0, $v0
    v0 = *(int64_t*)((a0) + 0x30);                              // 0x006d3614: ld $v0, 0x30($a0)
    if (v0 != 0) goto label_0x6d3630;                           // 0x006d3618: bnez $v0, 0x6d3630
    a2 = s2;                                                    // 0x006d361c: move $a2, $s2
    func_006d5ff8();  // 6d5ff8                                 // 0x006d3620: jal 0x6d5ff8
    /* nop */                                                   // 0x006d3624: nop 
    *(uint32_t*)((s1) + 8) = 0;                                 // 0x006d3628: sw $zero, 8($s1)
    a2 = s2;                                                    // 0x006d362c: move $a2, $s2
label_0x6d3630:
    a0 = 0xa;                                                   // 0x006d3630: addiu $a0, $zero, 0xa
    a1 = 1;                                                     // 0x006d3634: addiu $a1, $zero, 1
    func_006dec68();  // 6dec68                                 // 0x006d3638: jal 0x6dec68
    a3 = 0x28e;                                                 // 0x006d363c: addiu $a3, $zero, 0x28e
    if (s0 == 0) goto label_0x6d3654;                           // 0x006d3640: beqz $s0, 0x6d3654
    ra = *(int64_t*)((sp) + 0x1c0);                             // 0x006d3644: ld $ra, 0x1c0($sp)
    func_006d3130();  // 6d3130                                 // 0x006d3648: jal 0x6d3130
    a0 = s0;                                                    // 0x006d364c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x1c0);                             // 0x006d3650: ld $ra, 0x1c0($sp)
label_0x6d3654:
    s2 = *(int64_t*)((sp) + 0x1b0);                             // 0x006d3654: ld $s2, 0x1b0($sp)
    s1 = *(int64_t*)((sp) + 0x1a0);                             // 0x006d3658: ld $s1, 0x1a0($sp)
    s0 = *(int64_t*)((sp) + 0x190);                             // 0x006d365c: ld $s0, 0x190($sp)
    return;                                                     // 0x006d3660: jr $ra
    sp = sp + 0x1d0;                                            // 0x006d3664: addiu $sp, $sp, 0x1d0
}