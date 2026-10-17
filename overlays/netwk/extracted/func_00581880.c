void func_00581880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00581880: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00581884: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00581888: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0058188c: move $s0, $a1
    func_00586340();  // 586340                                 // 0x00581890: jal 0x586340
    a0 = s0;                                                    // 0x00581894: move $a0, $s0
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00581898: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x0058189c: lui $at, 1
    at = a0 + at;                                               // 0x005818a0: addu $at, $a0, $at
    v0 = *(uint8_t*)((at) + -0x276e);                           // 0x005818a4: lbu $v0, -0x276e($at)
    if (v0 == 0) goto label_0x5818e0;                           // 0x005818a8: beqz $v0, 0x5818e0
    at = 1 << 16;                                               // 0x005818ac: lui $at, 1
    at = a0 + at;                                               // 0x005818b0: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x276c);                          // 0x005818b4: lhu $v1, -0x276c($at)
    v0 = v1 << 1;                                               // 0x005818b8: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x005818bc: addu $v0, $v0, $v1
    v0 = v0 << 3;                                               // 0x005818c0: sll $v0, $v0, 3
    v0 = v0 - v1;                                               // 0x005818c4: subu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x005818c8: sll $v0, $v0, 2
    v1 = v0 + a0;                                               // 0x005818cc: addu $v1, $v0, $a0
    v0 = *(uint8_t*)((v1) + 0x2530);                            // 0x005818d0: lbu $v0, 0x2530($v1)
    v0 = v0 | 1;                                                // 0x005818d4: ori $v0, $v0, 1
    goto label_0x5818ec;                                        // 0x005818d8: b 0x5818ec
    *(uint8_t*)((v1) + 0x2530) = v0;                            // 0x005818dc: sb $v0, 0x2530($v1)
label_0x5818e0:
    v0 = *(uint8_t*)((a0) + 0x18b);                             // 0x005818e0: lbu $v0, 0x18b($a0)
    v0 = v0 | 1;                                                // 0x005818e4: ori $v0, $v0, 1
    *(uint8_t*)((a0) + 0x18b) = v0;                             // 0x005818e8: sb $v0, 0x18b($a0)
label_0x5818ec:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005818ec: lw $v0, -0x5d74($gp)
    v1 = 1;                                                     // 0x005818f0: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x005818f4: move $a0, $s0
    func_00586340();  // 586340                                 // 0x005818f8: jal 0x586340
    *(uint8_t*)((v0) + 0x18c) = v1;                             // 0x005818fc: sb $v1, 0x18c($v0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00581900: ld $ra, 0x10($sp)
    v0 = 0;                                                     // 0x00581904: move $v0, $zero
    s0 = *(vec128_t*)(sp);                                      // 0x00581908: lq $s0, 0($sp)
    return;                                                     // 0x0058190c: jr $ra
    sp = sp + 0x20;                                             // 0x00581910: addiu $sp, $sp, 0x20
}