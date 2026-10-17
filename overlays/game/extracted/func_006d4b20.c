void func_006d4b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006d4b20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006d4b24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d4b28: sq $s0, 0($sp)
    func_006d4bb0();  // 6d4bb0                                 // 0x006d4b2c: jal 0x6d4bb0
    s0 = a0;                                                    // 0x006d4b30: move $s0, $a0
    v0 = v0 & 0xff;                                             // 0x006d4b34: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x6d4b9c;                           // 0x006d4b38: bnez $v0, 0x6d4b9c
    /* nop */                                                   // 0x006d4b3c: nop 
    v0 = 5;                                                     // 0x006d4b40: addiu $v0, $zero, 5
    a0 = 1;                                                     // 0x006d4b44: addiu $a0, $zero, 1
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x006d4b48: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x006d4b4c: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006d4b50: sb $zero, 0xa($s0)
    func_001ae5c0();  // 1ae5c0                                 // 0x006d4b54: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006d4b58: sb $zero, 0xb($s0)
    v0 = v0 & 0xffff;                                           // 0x006d4b5c: andi $v0, $v0, 0xffff
    v1 = 0x0024a2f8;  // gp-0x6df8                              // 0x006d4b60: addiu $v1, $gp, -0x6df8
    a0 = v0 & 3;                                                // 0x006d4b64: andi $a0, $v0, 3
    a0 = a0 << 1;                                               // 0x006d4b68: sll $a0, $a0, 1
    v0 = 0;                                                     // 0x006d4b6c: move $v0, $zero
    v1 = v1 + a0;                                               // 0x006d4b70: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x006d4b74: lh $v1, 0($v1)
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006d4b78: sh $v1, 0xe($s0)
    a0 = *(int16_t*)((s0) + 0xe);                               // 0x006d4b7c: lh $a0, 0xe($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006d4b80: lbu $v1, -0x5f20($gp)
    lo = a0 / v1; hi = a0 % v1;                                 // 0x006d4b84: div $zero, $a0, $v1
    /* nop */                                                   // 0x006d4b88: nop 
    /* nop */                                                   // 0x006d4b8c: nop 
    v1 = lo;                                                    // 0x006d4b90: mflo $v1
    goto label_0x6d4ba0;                                        // 0x006d4b94: b 0x6d4ba0
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006d4b98: sh $v1, 0xe($s0)
label_0x6d4b9c:
    v0 = 1;                                                     // 0x006d4b9c: addiu $v0, $zero, 1
label_0x6d4ba0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006d4ba0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d4ba4: lq $s0, 0($sp)
    return;                                                     // 0x006d4ba8: jr $ra
    sp = sp + 0x20;                                             // 0x006d4bac: addiu $sp, $sp, 0x20
}