void func_0059c460() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059c460: addiu $sp, $sp, -0x30
    v0 = 0x68 << 16;                                            // 0x0059c464: lui $v0, 0x68
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059c468: sd $ra, 0x20($sp)
    v0 = 0x006827c0;  // v0 + 0x27c0                            // 0x0059c46c: addiu $v0, $v0, 0x27c0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c470: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059c474: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x0059c478: move $s0, $a0
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059c47c: lw $a0, -0x5d14($gp)
    v1 = a0 << 3;                                               // 0x0059c480: sll $v1, $a0, 3
    v1 = v1 - a0;                                               // 0x0059c484: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0059c488: sll $v1, $v1, 2
    s1 = v0 + v1;                                               // 0x0059c48c: addu $s1, $v0, $v1
    func_0059d9e0();  // 59d9e0                                 // 0x0059c490: jal 0x59d9e0
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x0059c494: lw $a0, 0xc($s1)
    a0 = g_0024b3dc;  // Global at 0x0024b3dc (gp-0x5d14)       // 0x0059c498: lw $a0, -0x5d14($gp)
    a1 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059c49c: lw $a1, -0x5d18($gp)
    func_0059c3f0();  // 59c3f0                                 // 0x0059c4a0: jal 0x59c3f0
    a2 = s0;                                                    // 0x0059c4a4: move $a2, $s0
    *(uint32_t*)((s1) + 0xc) = v0;                              // 0x0059c4a8: sw $v0, 0xc($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059c4ac: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c4b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c4b4: lq $s0, 0($sp)
    return;                                                     // 0x0059c4b8: jr $ra
    sp = sp + 0x30;                                             // 0x0059c4bc: addiu $sp, $sp, 0x30
}