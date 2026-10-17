void func_00598450() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00598450: addiu $sp, $sp, -0x40
    v0 = -1;                                                    // 0x00598454: addiu $v0, $zero, -1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00598458: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059845c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00598460: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00598464: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00598468: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0059846c: move $s1, $a1
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00598470: lw $v1, -0x6728($gp)
    if (v1 != v0) goto label_0x598484;                          // 0x00598474: bne $v1, $v0, 0x598484
    s0 = a2;                                                    // 0x00598478: move $s0, $a2
    goto label_0x5984a8;                                        // 0x0059847c: b 0x5984a8
    v0 = -3;                                                    // 0x00598480: addiu $v0, $zero, -3
label_0x598484:
    func_005984c0();  // 5984c0                                 // 0x00598484: jal 0x5984c0
    a3 = g_0024b3e4;  // Global at 0x0024b3e4 (gp-0x5d0c)       // 0x00598488: lw $a3, -0x5d0c($gp)
    if (v0 != 0) goto label_0x5984a4;                           // 0x0059848c: bnez $v0, 0x5984a4
    a0 = s2;                                                    // 0x00598490: move $a0, $s2
    a1 = s1;                                                    // 0x00598494: move $a1, $s1
    a2 = s0;                                                    // 0x00598498: move $a2, $s0
    func_005984c0();  // 5984c0                                 // 0x0059849c: jal 0x5984c0
    a3 = 0;                                                     // 0x005984a0: move $a3, $zero
label_0x5984a4:
    v0 = 1;                                                     // 0x005984a4: addiu $v0, $zero, 1
label_0x5984a8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005984a8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005984ac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005984b0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005984b4: lq $s0, 0($sp)
    return;                                                     // 0x005984b8: jr $ra
    sp = sp + 0x40;                                             // 0x005984bc: addiu $sp, $sp, 0x40
}