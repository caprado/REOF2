void func_0059c640() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059c640: addiu $sp, $sp, -0x30
    v1 = 0x68 << 16;                                            // 0x0059c644: lui $v1, 0x68
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059c648: sd $ra, 0x20($sp)
    v1 = 0x00683080;  // v1 + 0x3080                            // 0x0059c64c: addiu $v1, $v1, 0x3080
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059c650: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059c654: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0059c658: move $s1, $a1
    s0 = a0;                                                    // 0x0059c65c: move $s0, $a0
    goto label_0x59c6c4;                                        // 0x0059c660: b 0x59c6c4
    g_0024b424 = v1;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c664: sw $v1, -0x5ccc($gp)
label_0x59c668:
    a1 = g_0024b3d8;  // Global at 0x0024b3d8 (gp-0x5d18)       // 0x0059c668: lw $a1, -0x5d18($gp)
    a3 = 0x69 << 16;                                            // 0x0059c66c: lui $a3, 0x69
    a0 = s0;                                                    // 0x0059c670: move $a0, $s0
    a2 = s1;                                                    // 0x0059c674: move $a2, $s1
    func_0059cc80();  // 59cc80                                 // 0x0059c678: jal 0x59cc80
    a3 = 0x006950a0;  // a3 + 0x50a0                            // 0x0059c67c: addiu $a3, $a3, 0x50a0
    v1 = g_0024b424;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c680: lw $v1, -0x5ccc($gp)
    a0 = 0x69 << 16;                                            // 0x0059c684: lui $a0, 0x69
    a0 = 0x006950a0;  // a0 + 0x50a0                            // 0x0059c688: addiu $a0, $a0, 0x50a0
    a2 = v0;                                                    // 0x0059c68c: move $a2, $v0
    func_0059d4a0();  // 59d4a0                                 // 0x0059c690: jal 0x59d4a0
    a1 = v1 + 1;                                                // 0x0059c694: addiu $a1, $v1, 1
    v1 = g_0024b424;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c698: lw $v1, -0x5ccc($gp)
    a0 = s1;                                                    // 0x0059c69c: move $a0, $s1
    *(uint8_t*)(v1) = v0;                                       // 0x0059c6a0: sb $v0, 0($v1)
    v1 = g_0024b424;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c6a4: lw $v1, -0x5ccc($gp)
    v1 = v1 + 1;                                                // 0x0059c6a8: addiu $v1, $v1, 1
    g_0024b424 = v1;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c6ac: sw $v1, -0x5ccc($gp)
    v1 = g_0024b424;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c6b0: lw $v1, -0x5ccc($gp)
    v0 = v1 + v0;                                               // 0x0059c6b4: addu $v0, $v1, $v0
    func_0059c8c0();  // 59c8c0                                 // 0x0059c6b8: jal 0x59c8c0
    g_0024b424 = v0;  // Global at 0x0024b424 (gp-0x5ccc)       // 0x0059c6bc: sw $v0, -0x5ccc($gp)
    s1 = v0;                                                    // 0x0059c6c0: move $s1, $v0
label_0x59c6c4:
    if (s1 != 0) goto label_0x59c668;                           // 0x0059c6c4: bnez $s1, 0x59c668
    /* nop */                                                   // 0x0059c6c8: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059c6cc: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059c6d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059c6d4: lq $s0, 0($sp)
    return;                                                     // 0x0059c6d8: jr $ra
    sp = sp + 0x30;                                             // 0x0059c6dc: addiu $sp, $sp, 0x30
}