void func_006bb848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006bb848: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006bb84c: sd $s0, 0($sp)
    s0 = t1;                                                    // 0x006bb850: move $s0, $t1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006bb854: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x006bb858: move $s2, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006bb85c: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x006bb860: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006bb864: sd $s4, 0x20($sp)
    s4 = a0;                                                    // 0x006bb868: move $s4, $a0
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006bb86c: sd $s5, 0x28($sp)
    s5 = a1;                                                    // 0x006bb870: move $s5, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006bb874: sd $s1, 8($sp)
    s1 = t0;                                                    // 0x006bb878: move $s1, $t0
    a1 = s0;                                                    // 0x006bb87c: move $a1, $s0
    a2 = 0;                                                     // 0x006bb880: move $a2, $zero
    a3 = s4;                                                    // 0x006bb884: move $a3, $s4
    t0 = s5;                                                    // 0x006bb888: move $t0, $s5
    a0 = 0;                                                     // 0x006bb88c: move $a0, $zero
    t1 = s3;                                                    // 0x006bb890: move $t1, $s3
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006bb894: sd $ra, 0x30($sp)
    func_006bbe08();  // 6bbe08                                 // 0x006bb898: jal 0x6bbe08
    t2 = s2;                                                    // 0x006bb89c: move $t2, $s2
    if (v0 != 0) { s0 = *(int64_t*)(sp); goto label_0x6bb8e4; } // 0x006bb8a0: bnezl $v0, 0x6bb8e4
    /* (delay slot executed only when the branch above is taken) */  // 0x006bb8a4: ld $s0, 0($sp)
    func_006c8dc8();  // 6c8dc8                                 // 0x006bb8a8: jal 0x6c8dc8
    a0 = *(int32_t*)(s0);                                       // 0x006bb8ac: lw $a0, 0($s0)
    v1 = v0;                                                    // 0x006bb8b0: move $v1, $v0
    v0 = 0x803;                                                 // 0x006bb8b4: addiu $v0, $zero, 0x803
    a0 = v1;                                                    // 0x006bb8b8: move $a0, $v1
    if (v1 == 0) goto label_0x6bb8e0;                           // 0x006bb8bc: beqz $v1, 0x6bb8e0
    *(uint32_t*)(s1) = v1;                                      // 0x006bb8c0: sw $v1, 0($s1)
    a1 = s0;                                                    // 0x006bb8c4: move $a1, $s0
    a3 = s4;                                                    // 0x006bb8c8: move $a3, $s4
    a2 = *(int32_t*)(a1);                                       // 0x006bb8cc: lw $a2, 0($a1)
    t0 = s5;                                                    // 0x006bb8d0: move $t0, $s5
    t1 = s3;                                                    // 0x006bb8d4: move $t1, $s3
    func_006bbe08();  // 6bbe08                                 // 0x006bb8d8: jal 0x6bbe08
    t2 = s2;                                                    // 0x006bb8dc: move $t2, $s2
label_0x6bb8e0:
    s0 = *(int64_t*)(sp);                                       // 0x006bb8e0: ld $s0, 0($sp)
label_0x6bb8e4:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bb8e4: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bb8e8: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006bb8ec: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006bb8f0: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006bb8f4: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006bb8f8: ld $ra, 0x30($sp)
    return;                                                     // 0x006bb8fc: jr $ra
    sp = sp + 0x40;                                             // 0x006bb900: addiu $sp, $sp, 0x40
}