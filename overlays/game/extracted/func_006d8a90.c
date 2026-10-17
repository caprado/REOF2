void func_006d8a90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d8a90: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d8a94: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d8a98: sq $s0, 0($sp)
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d8a9c: lw $v0, -0x5e74($gp)
    if (v0 != 0) goto label_0x6d8ab0;                           // 0x006d8aa0: bnez $v0, 0x6d8ab0
    s0 = *(int32_t*)(a0);                                       // 0x006d8aa4: lw $s0, 0($a0)
    func_005aeaf0();  // 5aeaf0                                 // 0x006d8aa8: jal 0x5aeaf0
    a0 = s0;                                                    // 0x006d8aac: move $a0, $s0
label_0x6d8ab0:
    a1 = g_0024b278;  // Global at 0x0024b278 (gp-0x5e78)       // 0x006d8ab0: lw $a1, -0x5e78($gp)
    v1 = 0x80 << 16;                                            // 0x006d8ab4: lui $v1, 0x80
    v1 = 0x008058f0;  // v1 + 0x58f0                            // 0x006d8ab8: addiu $v1, $v1, 0x58f0
    a2 = 1;                                                     // 0x006d8abc: addiu $a2, $zero, 1
    v0 = 0;                                                     // 0x006d8ac0: move $v0, $zero
    a0 = a1 << 2;                                               // 0x006d8ac4: sll $a0, $a1, 2
    a0 = a0 + a1;                                               // 0x006d8ac8: addu $a0, $a0, $a1
    a0 = a0 << 3;                                               // 0x006d8acc: sll $a0, $a0, 3
    a0 = a0 + a1;                                               // 0x006d8ad0: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x006d8ad4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006d8ad8: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006d8adc: lw $v1, 0($v1)
    v1 = v1 + s0;                                               // 0x006d8ae0: addu $v1, $v1, $s0
    *(uint8_t*)(v1) = a2;                                       // 0x006d8ae4: sb $a2, 0($v1)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d8ae8: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d8aec: lq $s0, 0($sp)
    return;                                                     // 0x006d8af0: jr $ra
    sp = sp + 0x20;                                             // 0x006d8af4: addiu $sp, $sp, 0x20
}