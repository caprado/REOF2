void func_0019e780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0019e780: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x0019e784: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0019e788: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0019e78c: sq $s0, 0($sp)
    g_0024ac68 = 0;  // Global at 0x0024ac68 (gp-0x6488)        // 0x0019e790: sw $zero, -0x6488($gp)
    s0 = 0;                                                     // 0x0019e794: move $s0, $zero
    g_0024acb0 = v0;  // Global at 0x0024acb0 (gp-0x6440)       // 0x0019e798: sw $v0, -0x6440($gp)
label_0x19e79c:
    v0 = 0x29 << 16;                                            // 0x0019e79c: lui $v0, 0x29
    v1 = s0 << 3;                                               // 0x0019e7a0: sll $v1, $s0, 3
    v0 = 0x0028c480;  // v0 + -0x3b80                           // 0x0019e7a4: addiu $v0, $v0, -0x3b80
    a1 = 0;                                                     // 0x0019e7a8: move $a1, $zero
    a0 = v0 + v1;                                               // 0x0019e7ac: addu $a0, $v0, $v1
    func_0018d9e0();  // 18d9e0                                 // 0x0019e7b0: jal 0x18d9e0
    a2 = 8;                                                     // 0x0019e7b4: addiu $a2, $zero, 8
    s0 = s0 + 1;                                                // 0x0019e7b8: addiu $s0, $s0, 1
    v0 = (s0 < 6) ? 1 : 0;                                      // 0x0019e7bc: slti $v0, $s0, 6
    if (v0 != 0) goto label_0x19e79c;                           // 0x0019e7c0: bnez $v0, 0x19e79c
    /* nop */                                                   // 0x0019e7c4: nop 
    g_0024ac70 = 0;  // Global at 0x0024ac70 (gp-0x6480)        // 0x0019e7c8: sw $zero, -0x6480($gp)
    s0 = 0;                                                     // 0x0019e7cc: move $s0, $zero
    g_0024ac74 = 0;  // Global at 0x0024ac74 (gp-0x647c)        // 0x0019e7d0: sw $zero, -0x647c($gp)
    v1 = s0 << 3;                                               // 0x0019e7d4: sll $v1, $s0, 3
label_0x19e7d8:
    v0 = 0x29 << 16;                                            // 0x0019e7d8: lui $v0, 0x29
    v1 = v1 - s0;                                               // 0x0019e7dc: subu $v1, $v1, $s0
    v0 = 0x0028c4b0;  // v0 + -0x3b50                           // 0x0019e7e0: addiu $v0, $v0, -0x3b50
    v1 = v1 << 2;                                               // 0x0019e7e4: sll $v1, $v1, 2
    a1 = 0;                                                     // 0x0019e7e8: move $a1, $zero
    a2 = 0x1c;                                                  // 0x0019e7ec: addiu $a2, $zero, 0x1c
    func_0018d9e0();  // 18d9e0                                 // 0x0019e7f0: jal 0x18d9e0
    a0 = v0 + v1;                                               // 0x0019e7f4: addu $a0, $v0, $v1
    s0 = s0 + 1;                                                // 0x0019e7f8: addiu $s0, $s0, 1
    v1 = (s0 < 0x200) ? 1 : 0;                                  // 0x0019e7fc: slti $v1, $s0, 0x200
    if (v1 != 0) goto label_0x19e7d8;                           // 0x0019e800: bnez $v1, 0x19e7d8
    v1 = s0 << 3;                                               // 0x0019e804: sll $v1, $s0, 3
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0019e808: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0019e80c: lq $s0, 0($sp)
    return;                                                     // 0x0019e810: jr $ra
    sp = sp + 0x20;                                             // 0x0019e814: addiu $sp, $sp, 0x20
}