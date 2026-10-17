void func_00688890() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00688890: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00688894: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00688898: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068889c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x006888a0: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006888a4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006888a8: sq $s0, 0($sp)
    v1 = g_0024b1ac;  // Global at 0x0024b1ac (gp-0x5f44)       // 0x006888ac: lb $v1, -0x5f44($gp)
    v1 = (v1 < 0xf) ? 1 : 0;                                    // 0x006888b0: slti $v1, $v1, 0xf
    if (v1 != 0) goto label_0x6888c4;                           // 0x006888b4: bnez $v1, 0x6888c4
    s2 = a1;                                                    // 0x006888b8: move $s2, $a1
    goto label_0x68892c;                                        // 0x006888bc: b 0x68892c
    v0 = 0;                                                     // 0x006888c0: move $v0, $zero
label_0x6888c4:
    a0 = 0x39 << 16;                                            // 0x006888c4: lui $a0, 0x39
    s1 = 1;                                                     // 0x006888c8: addiu $s1, $zero, 1
    goto label_0x688920;                                        // 0x006888cc: b 0x688920
    a0 = 0x00396e10;  // a0 + 0x6e10                            // 0x006888d0: addiu $a0, $a0, 0x6e10
label_0x6888d4:
    s0 = a0 + v1;                                               // 0x006888d4: addu $s0, $a0, $v1
    v1 = *(int8_t*)(s0);                                        // 0x006888d8: lb $v1, 0($s0)
    if (v1 != 0) goto label_0x68891c;                           // 0x006888dc: bnez $v1, 0x68891c
    /* nop */                                                   // 0x006888e0: nop 
    a0 = s0;                                                    // 0x006888e4: move $a0, $s0
    a1 = 0;                                                     // 0x006888e8: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x006888ec: jal 0x107c70
    a2 = 0x40;                                                  // 0x006888f0: addiu $a2, $zero, 0x40
    v1 = 1;                                                     // 0x006888f4: addiu $v1, $zero, 1
    v0 = s0;                                                    // 0x006888f8: move $v0, $s0
    *(uint8_t*)(s0) = v1;                                       // 0x006888fc: sb $v1, 0($s0)
    *(uint8_t*)((s0) + 1) = s3;                                 // 0x00688900: sb $s3, 1($s0)
    *(uint8_t*)((s0) + 2) = s2;                                 // 0x00688904: sb $s2, 2($s0)
    *(uint8_t*)((s0) + 3) = s1;                                 // 0x00688908: sb $s1, 3($s0)
    v1 = g_0024b1ac;  // Global at 0x0024b1ac (gp-0x5f44)       // 0x0068890c: lb $v1, -0x5f44($gp)
    v1 = v1 + 1;                                                // 0x00688910: addiu $v1, $v1, 1
    goto label_0x68892c;                                        // 0x00688914: b 0x68892c
    g_0024b1ac = v1;  // Global at 0x0024b1ac (gp-0x5f44)       // 0x00688918: sb $v1, -0x5f44($gp)
label_0x68891c:
    s1 = s1 + 1;                                                // 0x0068891c: addiu $s1, $s1, 1
label_0x688920:
    v1 = (s1 < 0x10) ? 1 : 0;                                   // 0x00688920: slti $v1, $s1, 0x10
    if (v1 != 0) goto label_0x6888d4;                           // 0x00688924: bnez $v1, 0x6888d4
    v1 = s1 << 6;                                               // 0x00688928: sll $v1, $s1, 6
label_0x68892c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0068892c: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00688930: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00688934: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00688938: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068893c: lq $s0, 0($sp)
    return;                                                     // 0x00688940: jr $ra
    sp = sp + 0x50;                                             // 0x00688944: addiu $sp, $sp, 0x50
}