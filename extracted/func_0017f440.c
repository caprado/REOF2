void func_0017f440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0017f440: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0017f444: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x0017f448: sd $s0, 0($sp)
    s1 = a2;                                                    // 0x0017f44c: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0017f450: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x0017f454: move $s0, $a0
    func_0017f160();  // 17f160                                 // 0x0017f458: jal 0x17f160
    FPU_F12 = *(float*)((s1) + 8);  // Load float               // 0x0017f45c: lwc1 $f12, 8($s1)
    FPU_F12 = *(float*)((s1) + 4);  // Load float               // 0x0017f460: lwc1 $f12, 4($s1)
    a0 = s0;                                                    // 0x0017f464: move $a0, $s0
    func_0017f348();  // 17f348                                 // 0x0017f468: jal 0x17f348
    a1 = s0;                                                    // 0x0017f46c: move $a1, $s0
    a0 = s0;                                                    // 0x0017f470: move $a0, $s0
    FPU_F12 = *(float*)(s1);  // Load float                     // 0x0017f474: lwc1 $f12, 0($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0017f478: ld $ra, 0x20($sp)
    a1 = a0;                                                    // 0x0017f47c: move $a1, $a0
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0017f480: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017f484: ld $s0, 0($sp)
    return func_0017f250();  // Tail call                       // 0x0017f488: j 0x17f250
    sp = sp + 0x30;                                             // 0x0017f48c: addiu $sp, $sp, 0x30
}