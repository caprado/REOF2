void func_0071d218() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    return func_07b3f55c();  // Tail call                       // 0x0071d218: j 0x7b3f55c
    goto label_0x71d24c;                                        // 0x0071d21c: b 0x71d24c
    /* nop */                                                   // 0x0071d220: nop 
    func_00028334();  // 28334                                  // 0x0071d224: jal 0x28334
    *(uint8_t*)((s2) + 0xa09) = t2;                             // 0x0071d228: sb $t2, 0xa09($s2)
    t4 = s0 + t7;                                               // 0x0071d22c: add $t4, $s0, $t7
    func_031a4e8c();  // 31a4e8c                                // 0x0071d230: jal 0x31a4e8c
    a1 = t1 + t6;                                               // 0x0071d234: add $a1, $t1, $t6
    v0 = *(int32_t*)((s2) + 0x1bfd);                            // 0x0071d238: lw $v0, 0x1bfd($s2)
    s4 = sp ^ 0xc8a3;                                           // 0x0071d23c: xori $s4, $sp, 0xc8a3
    VPU_VF1 = *(vec128_t*)0xffffd9e1;  // Load 128-bit vector   // 0x0071d240: lqc2 $vf1, -0x261f($zero)
    s4 = sp ^ 0xc90b;                                           // 0x0071d244: xori $s4, $sp, 0xc90b
    /* nop */                                                   // 0x0071d248: nop 
label_0x71d24c:
    v0 = 0x72 << 16;                                            // 0x0071d24c: lui $v0, 0x72
    v0 = 0x0071d23c;  // v0 + -0x2dc4                           // 0x0071d250: addiu $v0, $v0, -0x2dc4
    a0 = 0x72 << 16;                                            // 0x0071d254: lui $a0, 0x72
    a0 = 0x0071d21c;  // a0 + -0x2de4                           // 0x0071d258: addiu $a0, $a0, -0x2de4
    a3 = g_0071d240;  // Global at 0x0071d240                   // 0x0071d25c: lw $a3, 4($v0)
    a1 = g_0071d244;  // Global at 0x0071d244                   // 0x0071d260: lw $a1, 8($v0)
    func_00714f00();  // 714f00                                 // 0x0071d264: jal 0x714f00
    a2 = g_0071d23c;  // Global at 0x0071d23c                   // 0x0071d268: lw $a2, 0($v0)
    v0 = 0;                                                     // 0x0071d26c: move $v0, $zero
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0071d270: ld $s0, 0x40($sp)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x0071d274: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0071d278: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x0071d27c: ld $s3, 0x58($sp)
    s4 = *(int64_t*)((sp) + 0x60);                              // 0x0071d280: ld $s4, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x0071d284: ld $ra, 0x68($sp)
    return;                                                     // 0x0071d288: jr $ra
    sp = sp + 0x70;                                             // 0x0071d28c: addiu $sp, $sp, 0x70
}