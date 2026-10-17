void func_00586480() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00586480: addiu $sp, $sp, -0x10
    a1 = 0;                                                     // 0x00586484: move $a1, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x00586488: sd $ra, 0($sp)
    a2 = 0x40c;                                                 // 0x0058648c: addiu $a2, $zero, 0x40c
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00586490: lw $v0, -0x5d74($gp)
    func_00107c70();  // 107c70                                 // 0x00586494: jal 0x107c70
    a0 = v0 + 0x2e4;                                            // 0x00586498: addiu $a0, $v0, 0x2e4
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058649c: lw $v1, -0x5d74($gp)
    a1 = 0x100;                                                 // 0x005864a0: addiu $a1, $zero, 0x100
    a0 = 0x1e;                                                  // 0x005864a4: addiu $a0, $zero, 0x1e
    *(uint16_t*)((v1) + 0x4e8) = a1;                            // 0x005864a8: sh $a1, 0x4e8($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005864ac: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0x6ee) = a0;                            // 0x005864b0: sh $a0, 0x6ee($v1)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005864b4: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0x6ec) = a0;                            // 0x005864b8: sh $a0, 0x6ec($v1)
    ra = *(int64_t*)(sp);                                       // 0x005864bc: ld $ra, 0($sp)
    return;                                                     // 0x005864c0: jr $ra
    sp = sp + 0x10;                                             // 0x005864c4: addiu $sp, $sp, 0x10
}