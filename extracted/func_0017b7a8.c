void func_0017b7a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017b7a8: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0017b7ac: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0017b7b0: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017b7b4: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0017b7b8: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017b7bc: sd $s2, 0x10($sp)
    a1 = a3;                                                    // 0x0017b7c0: move $a1, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017b7c4: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0017b7c8: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017b7cc: sd $ra, 0x20($sp)
    a0 = s0;                                                    // 0x0017b7d0: move $a0, $s0
    *(uint32_t*)((s0) + 0x44) = t1;                             // 0x0017b7d4: sw $t1, 0x44($s0)
    a2 = t0;                                                    // 0x0017b7d8: move $a2, $t0
    func_0017d200();  // 17d200                                 // 0x0017b7dc: jal 0x17d200
    *(uint32_t*)((s0) + 0x48) = t2;                             // 0x0017b7e0: sw $t2, 0x48($s0)
    func_0017cf10();  // 17cf10                                 // 0x0017b7e4: jal 0x17cf10
    a0 = s1;                                                    // 0x0017b7e8: move $a0, $s1
    a0 = s1;                                                    // 0x0017b7ec: move $a0, $s1
    a1 = 0x11;                                                  // 0x0017b7f0: addiu $a1, $zero, 0x11
    func_0017cf08();  // 17cf08                                 // 0x0017b7f4: jal 0x17cf08
    s2 = v0;                                                    // 0x0017b7f8: move $s2, $v0
    a0 = s1;                                                    // 0x0017b7fc: move $a0, $s1
    a1 = s0;                                                    // 0x0017b800: move $a1, $s0
    func_0017b830();  // 17b830                                 // 0x0017b804: jal 0x17b830
    a2 = s3;                                                    // 0x0017b808: move $a2, $s3
    a0 = s1;                                                    // 0x0017b80c: move $a0, $s1
    a1 = s2;                                                    // 0x0017b810: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017b814: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017b818: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017b81c: ld $s1, 8($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017b820: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017b824: ld $ra, 0x20($sp)
    return func_0017cf08();  // Tail call                       // 0x0017b828: j 0x17cf08
    sp = sp + 0x30;                                             // 0x0017b82c: addiu $sp, $sp, 0x30
}