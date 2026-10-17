void func_00584a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00584a30: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00584a34: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00584a38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00584a3c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00584a40: move $s0, $a0
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584a44: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00584a48: lb $v1, 0x186($a0)
    if (v1 != v0) goto label_0x584a6c;                          // 0x00584a4c: bne $v1, $v0, 0x584a6c
    at = 1 << 16;                                               // 0x00584a50: lui $at, 1
    v0 = *(int32_t*)(s0);                                       // 0x00584a54: lw $v0, 0($s0)
    at = a0 + at;                                               // 0x00584a58: addu $at, $a0, $at
    v1 = a1 & 0xffff;                                           // 0x00584a5c: andi $v1, $a1, 0xffff
    a0 = *(uint16_t*)((at) + -0x273c);                          // 0x00584a60: lhu $a0, -0x273c($at)
    v1 = a0 + v1;                                               // 0x00584a64: addu $v1, $a0, $v1
    *(uint16_t*)(v0) = v1;                                      // 0x00584a68: sh $v1, 0($v0)
label_0x584a6c:
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584a6c: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x00584a70: ori $at, $zero, 0xd8bc
    a1 = s0;                                                    // 0x00584a74: move $a1, $s0
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x00584a78: sw $zero, 0x1c($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584a7c: lw $v0, -0x5d74($gp)
    func_00584a00();  // 584a00                                 // 0x00584a80: jal 0x584a00
    a0 = v0 + at;                                               // 0x00584a84: addu $a0, $v0, $at
    func_005847a0();  // 5847a0                                 // 0x00584a88: jal 0x5847a0
    a0 = s0;                                                    // 0x00584a8c: move $a0, $s0
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584a90: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x00584a94: ori $at, $zero, 0xd8bc
    func_005837c0();  // 5837c0                                 // 0x00584a98: jal 0x5837c0
    a0 = v0 + at;                                               // 0x00584a9c: addu $a0, $v0, $at
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00584aa0: lw $v0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00584aa4: lui $at, 1
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00584aa8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00584aac: lq $s0, 0($sp)
    at = v0 + at;                                               // 0x00584ab0: addu $at, $v0, $at
    a0 = *(uint16_t*)((v0) + 0x12);                             // 0x00584ab4: lhu $a0, 0x12($v0)
    v1 = *(uint16_t*)((at) + -0x273c);                          // 0x00584ab8: lhu $v1, -0x273c($at)
    at = 1 << 16;                                               // 0x00584abc: lui $at, 1
    v1 = a0 + v1;                                               // 0x00584ac0: addu $v1, $a0, $v1
    at = v0 + at;                                               // 0x00584ac4: addu $at, $v0, $at
    v0 = *(uint16_t*)((at) + -0x2744);                          // 0x00584ac8: lhu $v0, -0x2744($at)
    v0 = v0 + v1;                                               // 0x00584acc: addu $v0, $v0, $v1
    v0 = v0 & 0xffff;                                           // 0x00584ad0: andi $v0, $v0, 0xffff
    return;                                                     // 0x00584ad4: jr $ra
    sp = sp + 0x20;                                             // 0x00584ad8: addiu $sp, $sp, 0x20
}