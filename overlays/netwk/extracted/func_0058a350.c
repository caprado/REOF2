void func_0058a350() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0058a350: addiu $sp, $sp, -0x30
    at = 1 << 16;                                               // 0x0058a354: lui $at, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0058a358: sd $ra, 0x20($sp)
    v0 = 1;                                                     // 0x0058a35c: addiu $v0, $zero, 1
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058a360: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058a364: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0058a368: move $s1, $a0
    a2 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a36c: lw $a2, -0x5d74($gp)
    at = a2 + at;                                               // 0x0058a370: addu $at, $a2, $at
    v1 = *(int8_t*)((a2) + 0x186);                              // 0x0058a374: lb $v1, 0x186($a2)
    a1 = *(uint16_t*)((at) + -0x276c);                          // 0x0058a378: lhu $a1, -0x276c($at)
    a0 = a1 << 1;                                               // 0x0058a37c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x0058a380: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x0058a384: sll $a0, $a0, 3
    a0 = a0 - a1;                                               // 0x0058a388: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0058a38c: sll $a0, $a0, 2
    a0 = a2 + a0;                                               // 0x0058a390: addu $a0, $a2, $a0
    if (v1 != v0) goto label_0x58a3b0;                          // 0x0058a394: bne $v1, $v0, 0x58a3b0
    s0 = a0 + 0x24e0;                                           // 0x0058a398: addiu $s0, $a0, 0x24e0
    at = 1 << 16;                                               // 0x0058a39c: lui $at, 1
    v0 = *(int32_t*)(s1);                                       // 0x0058a3a0: lw $v0, 0($s1)
    at = a2 + at;                                               // 0x0058a3a4: addu $at, $a2, $at
    v1 = *(uint16_t*)((at) + -0x272e);                          // 0x0058a3a8: lhu $v1, -0x272e($at)
    *(uint16_t*)(v0) = v1;                                      // 0x0058a3ac: sh $v1, 0($v0)
label_0x58a3b0:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a3b0: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058a3b4: lui $at, 1
    at = a0 + at;                                               // 0x0058a3b8: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x272e);                          // 0x0058a3bc: lhu $v1, -0x272e($at)
    at = 1 << 16;                                               // 0x0058a3c0: lui $at, 1
    at = a0 + at;                                               // 0x0058a3c4: addu $at, $a0, $at
    v0 = *(uint16_t*)((at) + -0x2732);                          // 0x0058a3c8: lhu $v0, -0x2732($at)
    at = 1 << 16;                                               // 0x0058a3cc: lui $at, 1
    v0 = v1 - v0;                                               // 0x0058a3d0: subu $v0, $v1, $v0
    at = a0 + at;                                               // 0x0058a3d4: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x2738) = v0;                          // 0x0058a3d8: sh $v0, -0x2738($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a3dc: lw $v1, -0x5d74($gp)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x0058a3e0: lw $v0, 0x1c($v1)
    v0 = v0 + v1;                                               // 0x0058a3e4: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0x20) = 0;                               // 0x0058a3e8: sb $zero, 0x20($v0)
    func_0058a1b0();  // 58a1b0                                 // 0x0058a3ec: jal 0x58a1b0
    a0 = *(int32_t*)(s1);                                       // 0x0058a3f0: lw $a0, 0($s1)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a3f4: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058a3f8: ori $at, $zero, 0xd8ce
    a1 = s1;                                                    // 0x0058a3fc: move $a1, $s1
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x0058a400: sw $zero, 0x1c($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a404: lw $v0, -0x5d74($gp)
    func_00584a00();  // 584a00                                 // 0x0058a408: jal 0x584a00
    a0 = v0 + at;                                               // 0x0058a40c: addu $a0, $v0, $at
    func_005847a0();  // 5847a0                                 // 0x0058a410: jal 0x5847a0
    a0 = s1;                                                    // 0x0058a414: move $a0, $s1
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x0058a418: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8ce;                                            // 0x0058a41c: ori $at, $zero, 0xd8ce
    func_005837c0();  // 5837c0                                 // 0x0058a420: jal 0x5837c0
    a0 = v0 + at;                                               // 0x0058a424: addu $a0, $v0, $at
    func_005869e0();  // 5869e0                                 // 0x0058a428: jal 0x5869e0
    a0 = s0;                                                    // 0x0058a42c: move $a0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0058a430: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058a434: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058a438: lq $s0, 0($sp)
    return;                                                     // 0x0058a43c: jr $ra
    sp = sp + 0x30;                                             // 0x0058a440: addiu $sp, $sp, 0x30
}