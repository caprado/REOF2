void func_005779d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005779d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005779d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005779d8: sq $s1, 0x10($sp)
    func_001ae8d0();  // 1ae8d0                                 // 0x005779dc: jal 0x1ae8d0
    *(vec128_t*)(sp) = s0;                                      // 0x005779e0: sq $s0, 0($sp)
    a0 = 0xd;                                                   // 0x005779e4: addiu $a0, $zero, 0xd
    func_001aefd0();  // 1aefd0                                 // 0x005779e8: jal 0x1aefd0
    a1 = 0;                                                     // 0x005779ec: move $a1, $zero
    a0 = 0x5f;                                                  // 0x005779f0: addiu $a0, $zero, 0x5f
    func_001aefd0();  // 1aefd0                                 // 0x005779f4: jal 0x1aefd0
    a1 = 4;                                                     // 0x005779f8: addiu $a1, $zero, 4
    a0 = 0x60;                                                  // 0x005779fc: addiu $a0, $zero, 0x60
    func_001aefd0();  // 1aefd0                                 // 0x00577a00: jal 0x1aefd0
    a1 = 0;                                                     // 0x00577a04: move $a1, $zero
    a0 = 0x5e;                                                  // 0x00577a08: addiu $a0, $zero, 0x5e
    func_001aefd0();  // 1aefd0                                 // 0x00577a0c: jal 0x1aefd0
    a1 = 0x32;                                                  // 0x00577a10: addiu $a1, $zero, 0x32
    a0 = 0x63;                                                  // 0x00577a14: addiu $a0, $zero, 0x63
    func_001aefd0();  // 1aefd0                                 // 0x00577a18: jal 0x1aefd0
    a1 = 1 << 16;                                               // 0x00577a1c: lui $a1, 1
    a0 = 0x6c;                                                  // 0x00577a20: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00577a24: jal 0x1aefd0
    a1 = 0;                                                     // 0x00577a28: move $a1, $zero
    s0 = g_0024b378;  // Global at 0x0024b378 (gp-0x5d78)       // 0x00577a2c: lw $s0, -0x5d78($gp)
    s1 = 0x67 << 16;                                            // 0x00577a30: lui $s1, 0x67
    goto label_0x577a50;                                        // 0x00577a34: b 0x577a50
    s1 = 0x00671a50;  // s1 + 0x1a50                            // 0x00577a38: addiu $s1, $s1, 0x1a50
label_0x577a3c:
    v0 = *(int32_t*)(s1);                                       // 0x00577a3c: lw $v0, 0($s1)
    /* call function at address in v0 */                        // 0x00577a40: jalr $v0
    /* nop */                                                   // 0x00577a44: nop 
    s0 = s0 + -1;                                               // 0x00577a48: addiu $s0, $s0, -1
    s1 = s1 + 4;                                                // 0x00577a4c: addiu $s1, $s1, 4
label_0x577a50:
    /* nop */                                                   // 0x00577a50: nop 
    if (s0 != 0) goto label_0x577a3c;                           // 0x00577a54: bnez $s0, 0x577a3c
    /* nop */                                                   // 0x00577a58: nop 
    a0 = 0x6c;                                                  // 0x00577a5c: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00577a60: jal 0x1aefd0
    a1 = 1;                                                     // 0x00577a64: addiu $a1, $zero, 1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00577a68: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00577a6c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00577a70: lq $s0, 0($sp)
    return;                                                     // 0x00577a74: jr $ra
    sp = sp + 0x30;                                             // 0x00577a78: addiu $sp, $sp, 0x30
}