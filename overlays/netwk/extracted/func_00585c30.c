void func_00585c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00585c30: addiu $sp, $sp, -0x20
    v0 = 1;                                                     // 0x00585c34: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00585c38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00585c3c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00585c40: move $s0, $a0
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585c44: lw $a0, -0x5d74($gp)
    v1 = *(int8_t*)((a0) + 0x186);                              // 0x00585c48: lb $v1, 0x186($a0)
    if (v1 != v0) goto label_0x585c64;                          // 0x00585c4c: bne $v1, $v0, 0x585c64
    at = 1 << 16;                                               // 0x00585c50: lui $at, 1
    v0 = *(int32_t*)(s0);                                       // 0x00585c54: lw $v0, 0($s0)
    at = a0 + at;                                               // 0x00585c58: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x2740);                          // 0x00585c5c: lhu $v1, -0x2740($at)
    *(uint16_t*)(v0) = v1;                                      // 0x00585c60: sh $v1, 0($v0)
label_0x585c64:
    a0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585c64: lw $a0, -0x5d74($gp)
    at = 1 << 16;                                               // 0x00585c68: lui $at, 1
    at = a0 + at;                                               // 0x00585c6c: addu $at, $a0, $at
    v1 = *(uint16_t*)((at) + -0x2740);                          // 0x00585c70: lhu $v1, -0x2740($at)
    at = 1 << 16;                                               // 0x00585c74: lui $at, 1
    at = a0 + at;                                               // 0x00585c78: addu $at, $a0, $at
    v0 = *(uint16_t*)((at) + -0x2744);                          // 0x00585c7c: lhu $v0, -0x2744($at)
    at = 1 << 16;                                               // 0x00585c80: lui $at, 1
    v0 = v1 - v0;                                               // 0x00585c84: subu $v0, $v1, $v0
    at = a0 + at;                                               // 0x00585c88: addu $at, $a0, $at
    *(uint16_t*)((at) + -0x2738) = v0;                          // 0x00585c8c: sh $v0, -0x2738($at)
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585c90: lw $v1, -0x5d74($gp)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x00585c94: lw $v0, 0x1c($v1)
    v0 = v0 + v1;                                               // 0x00585c98: addu $v0, $v0, $v1
    *(uint8_t*)((v0) + 0x20) = 0;                               // 0x00585c9c: sb $zero, 0x20($v0)
    func_005846d0();  // 5846d0                                 // 0x00585ca0: jal 0x5846d0
    a0 = *(int32_t*)(s0);                                       // 0x00585ca4: lw $a0, 0($s0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585ca8: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x00585cac: ori $at, $zero, 0xd8bc
    a1 = s0;                                                    // 0x00585cb0: move $a1, $s0
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x00585cb4: sw $zero, 0x1c($v0)
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585cb8: lw $v0, -0x5d74($gp)
    func_00584a00();  // 584a00                                 // 0x00585cbc: jal 0x584a00
    a0 = v0 + at;                                               // 0x00585cc0: addu $a0, $v0, $at
    func_005847a0();  // 5847a0                                 // 0x00585cc4: jal 0x5847a0
    a0 = s0;                                                    // 0x00585cc8: move $a0, $s0
    v0 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x00585ccc: lw $v0, -0x5d74($gp)
    at = 0 | 0xd8bc;                                            // 0x00585cd0: ori $at, $zero, 0xd8bc
    func_005837c0();  // 5837c0                                 // 0x00585cd4: jal 0x5837c0
    a0 = v0 + at;                                               // 0x00585cd8: addu $a0, $v0, $at
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00585cdc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00585ce0: lq $s0, 0($sp)
    return;                                                     // 0x00585ce4: jr $ra
    sp = sp + 0x20;                                             // 0x00585ce8: addiu $sp, $sp, 0x20
}