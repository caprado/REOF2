void func_0017acd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017acd0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0017acd4: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0017acd8: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017acdc: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0017ace0: move $s1, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017ace4: sd $s2, 0x10($sp)
    a1 = a3;                                                    // 0x0017ace8: move $a1, $a3
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0017acec: sd $s3, 0x18($sp)
    s3 = a2;                                                    // 0x0017acf0: move $s3, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017acf4: sd $ra, 0x20($sp)
    a0 = s0;                                                    // 0x0017acf8: move $a0, $s0
    *(uint32_t*)((s0) + 0x44) = t1;                             // 0x0017acfc: sw $t1, 0x44($s0)
    a2 = t0;                                                    // 0x0017ad00: move $a2, $t0
    func_0017d200();  // 17d200                                 // 0x0017ad04: jal 0x17d200
    *(uint32_t*)((s0) + 0x48) = t2;                             // 0x0017ad08: sw $t2, 0x48($s0)
    func_0017cf10();  // 17cf10                                 // 0x0017ad0c: jal 0x17cf10
    a0 = s1;                                                    // 0x0017ad10: move $a0, $s1
    a0 = s1;                                                    // 0x0017ad14: move $a0, $s1
    a1 = 0x11;                                                  // 0x0017ad18: addiu $a1, $zero, 0x11
    func_0017cf08();  // 17cf08                                 // 0x0017ad1c: jal 0x17cf08
    s2 = v0;                                                    // 0x0017ad20: move $s2, $v0
    a0 = s1;                                                    // 0x0017ad24: move $a0, $s1
    a1 = s0;                                                    // 0x0017ad28: move $a1, $s0
    func_0017a5d8();  // 17a5d8                                 // 0x0017ad2c: jal 0x17a5d8
    a2 = s3;                                                    // 0x0017ad30: move $a2, $s3
    a0 = s1;                                                    // 0x0017ad34: move $a0, $s1
    a1 = s2;                                                    // 0x0017ad38: move $a1, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017ad3c: ld $s2, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017ad40: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017ad44: ld $s1, 8($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0017ad48: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017ad4c: ld $ra, 0x20($sp)
    return func_0017cf08();  // Tail call                       // 0x0017ad50: j 0x17cf08
    sp = sp + 0x30;                                             // 0x0017ad54: addiu $sp, $sp, 0x30
}