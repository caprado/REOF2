void func_006d8b00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d8b00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d8b04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d8b08: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d8b0c: sq $s0, 0($sp)
    v0 = g_0024b27c;  // Global at 0x0024b27c (gp-0x5e74)       // 0x006d8b10: lw $v0, -0x5e74($gp)
    s0 = *(uint16_t*)((a0) + 4);                                // 0x006d8b14: lhu $s0, 4($a0)
    if (v0 != 0) goto label_0x6d8b74;                           // 0x006d8b18: bnez $v0, 0x6d8b74
    s1 = *(int32_t*)(a0);                                       // 0x006d8b1c: lw $s1, 0($a0)
    a0 = s1 & 0xff;                                             // 0x006d8b20: andi $a0, $s1, 0xff
    func_005509b0();  // 5509b0                                 // 0x006d8b24: jal 0x5509b0
    a1 = 0;                                                     // 0x006d8b28: move $a1, $zero
    if (v0 != 0) goto label_0x6d8b3c;                           // 0x006d8b2c: bnez $v0, 0x6d8b3c
    /* nop */                                                   // 0x006d8b30: nop 
    goto label_0x6d8b78;                                        // 0x006d8b34: b 0x6d8b78
    v0 = 0;                                                     // 0x006d8b38: move $v0, $zero
label_0x6d8b3c:
    a0 = *(uint8_t*)((v0) + 0x30);                              // 0x006d8b3c: lbu $a0, 0x30($v0)
    if (a0 != 0) goto label_0x6d8b50;                           // 0x006d8b40: bnez $a0, 0x6d8b50
    v1 = 2;                                                     // 0x006d8b44: addiu $v1, $zero, 2
    goto label_0x6d8b74;                                        // 0x006d8b48: b 0x6d8b74
    *(uint16_t*)((v0) + 0x66) = s0;                             // 0x006d8b4c: sh $s0, 0x66($v0)
label_0x6d8b50:
    if (a0 != v1) goto label_0x6d8b74;                          // 0x006d8b50: bne $a0, $v1, 0x6d8b74
    /* nop */                                                   // 0x006d8b54: nop 
    *(uint16_t*)((v0) + 0x66) = s0;                             // 0x006d8b58: sh $s0, 0x66($v0)
    a0 = s1 & 0xff;                                             // 0x006d8b5c: andi $a0, $s1, 0xff
    s0 = (int64_t)s0 << 0x30;                                   // 0x006d8b60: dsll32 $s0, $s0, 0x10
    a1 = 1;                                                     // 0x006d8b64: addiu $a1, $zero, 1
    func_005509b0();  // 5509b0                                 // 0x006d8b68: jal 0x5509b0
    s0 = (int64_t)s0 >> 0x30;                                   // 0x006d8b6c: dsra32 $s0, $s0, 0x10
    *(uint16_t*)((v0) + 0x66) = s0;                             // 0x006d8b70: sh $s0, 0x66($v0)
label_0x6d8b74:
    v0 = 0;                                                     // 0x006d8b74: move $v0, $zero
label_0x6d8b78:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d8b78: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d8b7c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d8b80: lq $s0, 0($sp)
    return;                                                     // 0x006d8b84: jr $ra
    sp = sp + 0x30;                                             // 0x006d8b88: addiu $sp, $sp, 0x30
}