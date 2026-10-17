void func_0034c880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x420;                                           // 0x0034c880: addiu $sp, $sp, -0x420
    at = 0x31 << 16;                                            // 0x0034c884: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0034c888: sd $ra, 0x10($sp)
    a0 = sp + 0x20;                                             // 0x0034c88c: addiu $a0, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x0034c890: sq $s0, 0($sp)
    a1 = 0;                                                     // 0x0034c894: move $a1, $zero
    v1 = g_00313806;  // Global at 0x00313806                   // 0x0034c898: lhu $v1, 0x3806($at)
    a2 = 0x400;                                                 // 0x0034c89c: addiu $a2, $zero, 0x400
    v0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034c8a0: lw $v0, -0x6094($gp)
    func_00107c70();  // 107c70                                 // 0x0034c8a4: jal 0x107c70
    *(uint32_t*)((v0) + 0x18) = v1;                             // 0x0034c8a8: sw $v1, 0x18($v0)
    a0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034c8ac: lw $a0, -0x6094($gp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x0034c8b0: lw $v1, 0xc($a0)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x0034c8b4: lw $v0, 0x24($a0)
    v0 = v1 + v0;                                               // 0x0034c8b8: addu $v0, $v1, $v0
    *(uint32_t*)((a0) + 0x10) = v0;                             // 0x0034c8bc: sw $v0, 0x10($a0)
    a0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034c8c0: lw $a0, -0x6094($gp)
    v1 = *(int32_t*)((a0) + 0xc);                               // 0x0034c8c4: lw $v1, 0xc($a0)
    v0 = *(int32_t*)((a0) + 0x24);                              // 0x0034c8c8: lw $v0, 0x24($a0)
    v0 = v1 + v0;                                               // 0x0034c8cc: addu $v0, $v1, $v0
    v0 = v0 + 0xc0;                                             // 0x0034c8d0: addiu $v0, $v0, 0xc0
    *(uint32_t*)((a0) + 0x14) = v0;                             // 0x0034c8d4: sw $v0, 0x14($a0)
    s0 = g_0024b050;  // Global at 0x0024b050 (gp-0x60a0)       // 0x0034c8d8: lw $s0, -0x60a0($gp)
    at = (s0 < 0x1c1) ? 1 : 0;                                  // 0x0034c8dc: slti $at, $s0, 0x1c1
    if (at != 0) goto label_0x34c8ec;                           // 0x0034c8e0: bnez $at, 0x34c8ec
    /* nop */                                                   // 0x0034c8e4: nop 
    s0 = 0x1c0;                                                 // 0x0034c8e8: addiu $s0, $zero, 0x1c0
label_0x34c8ec:
    v0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034c8ec: lw $v0, -0x6094($gp)
    a1 = sp + 0x20;                                             // 0x0034c8f0: addiu $a1, $sp, 0x20
    t0 = g_0024b04c;  // Global at 0x0024b04c (gp-0x60a4)       // 0x0034c8f4: lw $t0, -0x60a4($gp)
    a3 = 0;                                                     // 0x0034c8f8: move $a3, $zero
    a2 = *(int32_t*)((v0) + 0x18);                              // 0x0034c8fc: lw $a2, 0x18($v0)
    a0 = *(int32_t*)((v0) + 0xc);                               // 0x0034c900: lw $a0, 0xc($v0)
    func_0034c390();  // 34c390                                 // 0x0034c904: jal 0x34c390
    t1 = s0;                                                    // 0x0034c908: move $t1, $s0
    at = 0x31 << 16;                                            // 0x0034c90c: lui $at, 0x31
    v0 = 3;                                                     // 0x0034c910: addiu $v0, $zero, 3
    v1 = g_003137dc;  // Global at 0x003137dc                   // 0x0034c914: lbu $v1, 0x37dc($at)
    if (v1 != v0) goto label_0x34c978;                          // 0x0034c918: bne $v1, $v0, 0x34c978
    at = 0x29 << 16;                                            // 0x0034c91c: lui $at, 0x29
    a0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034c920: lw $a0, -0x6094($gp)
    a1 = 0;                                                     // 0x0034c924: move $a1, $zero
    v1 = g_0024b04c;  // Global at 0x0024b04c (gp-0x60a4)       // 0x0034c928: lw $v1, -0x60a4($gp)
    a2 = 0;                                                     // 0x0034c92c: move $a2, $zero
    v0 = g_0024b050;  // Global at 0x0024b050 (gp-0x60a0)       // 0x0034c930: lw $v0, -0x60a0($gp)
    a3 = 1;                                                     // 0x0034c934: addiu $a3, $zero, 1
    a0 = *(int32_t*)((a0) + 0x10);                              // 0x0034c938: lw $a0, 0x10($a0)
    t0 = v1 << 1;                                               // 0x0034c93c: sll $t0, $v1, 1
    func_0034c5c0();  // 34c5c0                                 // 0x0034c940: jal 0x34c5c0
    t1 = v0 << 1;                                               // 0x0034c944: sll $t1, $v0, 1
    a0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034c948: lw $a0, -0x6094($gp)
    a1 = 0;                                                     // 0x0034c94c: move $a1, $zero
    v1 = g_0024b04c;  // Global at 0x0024b04c (gp-0x60a4)       // 0x0034c950: lw $v1, -0x60a4($gp)
    a2 = 0;                                                     // 0x0034c954: move $a2, $zero
    v0 = g_0024b050;  // Global at 0x0024b050 (gp-0x60a0)       // 0x0034c958: lw $v0, -0x60a0($gp)
    a3 = 1;                                                     // 0x0034c95c: addiu $a3, $zero, 1
    a0 = *(int32_t*)((a0) + 0x14);                              // 0x0034c960: lw $a0, 0x14($a0)
    t0 = v1 << 1;                                               // 0x0034c964: sll $t0, $v1, 1
    func_0034c5c0();  // 34c5c0                                 // 0x0034c968: jal 0x34c5c0
    t1 = v0 << 1;                                               // 0x0034c96c: sll $t1, $v0, 1
    goto label_0x34c9f0;                                        // 0x0034c970: b 0x34c9f0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034c974: ld $ra, 0x10($sp)
label_0x34c978:
    v1 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034c978: lw $v1, -0x6094($gp)
    v0 = g_0028ff80;  // Global at 0x0028ff80                   // 0x0034c97c: lw $v0, -0x80($at)
    v0 = v0 - s0;                                               // 0x0034c980: subu $v0, $v0, $s0
    if (v0 >= 0) goto label_0x34c994;                           // 0x0034c984: bgez $v0, 0x34c994
    a2 = v0 >> 1;                                               // 0x0034c988: sra $a2, $v0, 1
    v0 = v0 + 1;                                                // 0x0034c98c: addiu $v0, $v0, 1
    a2 = v0 >> 1;                                               // 0x0034c990: sra $a2, $v0, 1
label_0x34c994:
    at = 0x29 << 16;                                            // 0x0034c994: lui $at, 0x29
    a0 = *(int32_t*)((v1) + 0x10);                              // 0x0034c998: lw $a0, 0x10($v1)
    t0 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x0034c99c: lw $t0, -0x84($at)
    a1 = 0;                                                     // 0x0034c9a0: move $a1, $zero
    a3 = 1;                                                     // 0x0034c9a4: addiu $a3, $zero, 1
    func_0034c5c0();  // 34c5c0                                 // 0x0034c9a8: jal 0x34c5c0
    t1 = s0;                                                    // 0x0034c9ac: move $t1, $s0
    at = 0x29 << 16;                                            // 0x0034c9b0: lui $at, 0x29
    v1 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034c9b4: lw $v1, -0x6094($gp)
    v0 = g_0028ff80;  // Global at 0x0028ff80                   // 0x0034c9b8: lw $v0, -0x80($at)
    v0 = v0 - s0;                                               // 0x0034c9bc: subu $v0, $v0, $s0
    if (v0 >= 0) goto label_0x34c9d0;                           // 0x0034c9c0: bgez $v0, 0x34c9d0
    a2 = v0 >> 1;                                               // 0x0034c9c4: sra $a2, $v0, 1
    v0 = v0 + 1;                                                // 0x0034c9c8: addiu $v0, $v0, 1
    a2 = v0 >> 1;                                               // 0x0034c9cc: sra $a2, $v0, 1
label_0x34c9d0:
    at = 0x29 << 16;                                            // 0x0034c9d0: lui $at, 0x29
    a0 = *(int32_t*)((v1) + 0x14);                              // 0x0034c9d4: lw $a0, 0x14($v1)
    t0 = g_0028ff7c;  // Global at 0x0028ff7c                   // 0x0034c9d8: lw $t0, -0x84($at)
    t1 = s0;                                                    // 0x0034c9dc: move $t1, $s0
    a1 = 0;                                                     // 0x0034c9e0: move $a1, $zero
    func_0034c5c0();  // 34c5c0                                 // 0x0034c9e4: jal 0x34c5c0
    a3 = 1;                                                     // 0x0034c9e8: addiu $a3, $zero, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0034c9ec: ld $ra, 0x10($sp)
label_0x34c9f0:
    s0 = *(vec128_t*)(sp);                                      // 0x0034c9f0: lq $s0, 0($sp)
    return;                                                     // 0x0034c9f4: jr $ra
    sp = sp + 0x420;                                            // 0x0034c9f8: addiu $sp, $sp, 0x420
}