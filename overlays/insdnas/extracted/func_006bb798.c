void func_006bb798() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bb798: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006bb79c: sd $s0, 0($sp)
    s0 = t0;                                                    // 0x006bb7a0: move $s0, $t0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bb7a4: sd $s2, 0x10($sp)
    s2 = a2;                                                    // 0x006bb7a8: move $s2, $a2
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bb7ac: sd $s3, 0x18($sp)
    s3 = a1;                                                    // 0x006bb7b0: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006bb7b4: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x006bb7b8: move $s4, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bb7bc: sd $s1, 8($sp)
    s1 = a3;                                                    // 0x006bb7c0: move $s1, $a3
    t0 = 0;                                                     // 0x006bb7c4: move $t0, $zero
    a0 = 0;                                                     // 0x006bb7c8: move $a0, $zero
    a1 = s0;                                                    // 0x006bb7cc: move $a1, $s0
    a2 = 0;                                                     // 0x006bb7d0: move $a2, $zero
    a3 = s4;                                                    // 0x006bb7d4: move $a3, $s4
    t1 = s3;                                                    // 0x006bb7d8: move $t1, $s3
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x006bb7dc: sd $ra, 0x28($sp)
    func_006bbe08();  // 6bbe08                                 // 0x006bb7e0: jal 0x6bbe08
    t2 = s2;                                                    // 0x006bb7e4: move $t2, $s2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bb82c; } // 0x006bb7e8: bnezl $v0, 0x6bb82c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb7ec: ld $s0, 0($sp)
    func_006c8dc8();  // 6c8dc8                                 // 0x006bb7f0: jal 0x6c8dc8
    a0 = *(int32_t*)(s0);                                       // 0x006bb7f4: lw $a0, 0($s0)
    v1 = v0;                                                    // 0x006bb7f8: move $v1, $v0
    v0 = 0x803;                                                 // 0x006bb7fc: addiu $v0, $zero, 0x803
    a0 = v1;                                                    // 0x006bb800: move $a0, $v1
    if (v1 == 0) goto label_0x6bb828;                           // 0x006bb804: beqz $v1, 0x6bb828
    *(uint32_t*)(s1) = v1;                                      // 0x006bb808: sw $v1, 0($s1)
    a1 = s0;                                                    // 0x006bb80c: move $a1, $s0
    a3 = s4;                                                    // 0x006bb810: move $a3, $s4
    a2 = *(int32_t*)(a1);                                       // 0x006bb814: lw $a2, 0($a1)
    t1 = s3;                                                    // 0x006bb818: move $t1, $s3
    t2 = s2;                                                    // 0x006bb81c: move $t2, $s2
    func_006bbe08();  // 6bbe08                                 // 0x006bb820: jal 0x6bbe08
    t0 = 0;                                                     // 0x006bb824: move $t0, $zero
label_0x6bb828:
    s0 = *(int64_t*)(sp);                                       // 0x006bb828: ld $s0, 0($sp)
label_0x6bb82c:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bb82c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bb830: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bb834: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006bb838: ld $s4, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x006bb83c: ld $ra, 0x28($sp)
    return;                                                     // 0x006bb840: jr $ra
    sp = sp + 0x30;                                             // 0x006bb844: addiu $sp, $sp, 0x30
}