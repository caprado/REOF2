void func_006d0880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006d0880: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x006d0884: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d0888: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006d088c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x006d0890: move $s1, $a1
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d0894: slt $v0, $s0, $s1
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x006d0898: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x006d089c: sd $s4, 0x20($sp)
    s4 = a3;                                                    // 0x006d08a0: move $s4, $a3
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x006d08a4: sd $s5, 0x28($sp)
    s5 = a2;                                                    // 0x006d08a8: move $s5, $a2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006d08ac: sd $s2, 0x10($sp)
    s3 = t0;                                                    // 0x006d08b0: move $s3, $t0
    if (v0 == 0) goto label_0x6d08f8;                           // 0x006d08b4: beqz $v0, 0x6d08f8
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006d08b8: sd $ra, 0x30($sp)
    s2 = 0xa951 << 16;                                          // 0x006d08bc: lui $s2, 0xa951
    s2 = 0xa95128c3;  // s2 | 0x28c3                            // 0x006d08c0: ori $s2, $s2, 0x28c3
    a0 = s0 - s5;                                               // 0x006d08c4: subu $a0, $s0, $s5
label_0x6d08c8:
    a1 = s4;                                                    // 0x006d08c8: move $a1, $s4
    func_006cff38();  // 6cff38                                 // 0x006d08cc: jal 0x6cff38
    a2 = s3;                                                    // 0x006d08d0: move $a2, $s3
    if (v0 <= 0) { s0 = s0 + 4; goto label_0x6d08ec; }          // 0x006d08d4: blezl $v0, 0x6d08ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006d08d8: addiu $s0, $s0, 4
    v0 = *(int32_t*)(s0);                                       // 0x006d08dc: lw $v0, 0($s0)
    v0 = v0 ^ s2;                                               // 0x006d08e0: xor $v0, $v0, $s2
    *(uint32_t*)(s0) = v0;                                      // 0x006d08e4: sw $v0, 0($s0)
    s0 = s0 + 4;                                                // 0x006d08e8: addiu $s0, $s0, 4
label_0x6d08ec:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x006d08ec: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x6d08c8;                           // 0x006d08f0: bnez $v0, 0x6d08c8
    a0 = s0 - s5;                                               // 0x006d08f4: subu $a0, $s0, $s5
label_0x6d08f8:
    s0 = *(int64_t*)(sp);                                       // 0x006d08f8: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006d08fc: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006d0900: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006d0904: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x006d0908: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x006d090c: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x006d0910: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006d0914: ld $ra, 0x30($sp)
    return;                                                     // 0x006d0918: jr $ra
    sp = sp + 0x40;                                             // 0x006d091c: addiu $sp, $sp, 0x40
}