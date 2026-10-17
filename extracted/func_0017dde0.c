void func_0017dde0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017dde0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017dde4: sd $s2, 0x10($sp)
    s2 = a3;                                                    // 0x0017dde8: move $s2, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x0017ddec: sd $s0, 0($sp)
    s0 = s2 + 0x400;                                            // 0x0017ddf0: addiu $s0, $s2, 0x400
    a3 = s0;                                                    // 0x0017ddf4: move $a3, $s0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017ddf8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0017ddfc: sd $ra, 0x18($sp)
    func_0017d7b0();  // 17d7b0                                 // 0x0017de00: jal 0x17d7b0
    s1 = a0;                                                    // 0x0017de04: move $s1, $a0
    a0 = s1;                                                    // 0x0017de08: move $a0, $s1
    a1 = s0;                                                    // 0x0017de0c: move $a1, $s0
    s0 = *(int64_t*)(sp);                                       // 0x0017de10: ld $s0, 0($sp)
    a2 = s2;                                                    // 0x0017de14: move $a2, $s2
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017de18: ld $s2, 0x10($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017de1c: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017de20: ld $ra, 0x18($sp)
    return func_0017de30();  // Tail call                       // 0x0017de24: j 0x17de30
    sp = sp + 0x20;                                             // 0x0017de28: addiu $sp, $sp, 0x20
}