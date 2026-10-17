void func_006fc440() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006fc440: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006fc444: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fc448: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006fc44c: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006fc450: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006fc454: sd $ra, 0x30($sp)
    func_006df748();  // 6df748                                 // 0x006fc458: jal 0x6df748
    s1 = a1;                                                    // 0x006fc45c: move $s1, $a1
    s0 = v0;                                                    // 0x006fc460: move $s0, $v0
    func_006de878();  // 6de878                                 // 0x006fc464: jal 0x6de878
    a0 = s0;                                                    // 0x006fc468: move $a0, $s0
    a2 = (int64_t)s1 << 0x20;                                   // 0x006fc46c: dsll32 $a2, $s1, 0
    a2 = (int64_t)a2 >> 0x20;                                   // 0x006fc470: dsra32 $a2, $a2, 0
    a0 = s0;                                                    // 0x006fc474: move $a0, $s0
    a1 = s0;                                                    // 0x006fc478: move $a1, $s0
    func_006df7b0();  // 6df7b0                                 // 0x006fc47c: jal 0x6df7b0
    a3 = 0;                                                     // 0x006fc480: move $a3, $zero
    a0 = s2;                                                    // 0x006fc484: move $a0, $s2
    func_006bed48();  // 6bed48                                 // 0x006fc488: jal 0x6bed48
    a1 = s0;                                                    // 0x006fc48c: move $a1, $s0
    s1 = v0;                                                    // 0x006fc490: move $s1, $v0
    func_006df7a8();  // 6df7a8                                 // 0x006fc494: jal 0x6df7a8
    a0 = s0;                                                    // 0x006fc498: move $a0, $s0
    v0 = s1;                                                    // 0x006fc49c: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006fc4a0: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006fc4a4: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fc4a8: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc4ac: ld $s0, 0($sp)
    return;                                                     // 0x006fc4b0: jr $ra
    sp = sp + 0x40;                                             // 0x006fc4b4: addiu $sp, $sp, 0x40
}