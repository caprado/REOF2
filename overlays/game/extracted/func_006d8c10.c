void func_006d8c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d8c10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d8c14: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006d8c18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006d8c1c: sq $s0, 0($sp)
    s1 = *(uint16_t*)((a0) + 4);                                // 0x006d8c20: lhu $s1, 4($a0)
    s0 = *(uint8_t*)((a0) + 8);                                 // 0x006d8c24: lbu $s0, 8($a0)
    func_00550920();  // 550920                                 // 0x006d8c28: jal 0x550920
    a0 = *(uint8_t*)(a0);                                       // 0x006d8c2c: lbu $a0, 0($a0)
    if (v0 != 0) goto label_0x6d8c40;                           // 0x006d8c30: bnez $v0, 0x6d8c40
    /* nop */                                                   // 0x006d8c34: nop 
    goto label_0x6d8c58;                                        // 0x006d8c38: b 0x6d8c58
    v0 = 0;                                                     // 0x006d8c3c: move $v0, $zero
label_0x6d8c40:
    v1 = *(uint8_t*)((v0) + 0x30);                              // 0x006d8c40: lbu $v1, 0x30($v0)
    if (v1 != 0) goto label_0x6d8c54;                           // 0x006d8c44: bnez $v1, 0x6d8c54
    /* nop */                                                   // 0x006d8c48: nop 
    *(uint16_t*)((v0) + 0x66) = s1;                             // 0x006d8c4c: sh $s1, 0x66($v0)
    *(uint8_t*)((v0) + 0x72) = s0;                              // 0x006d8c50: sb $s0, 0x72($v0)
label_0x6d8c54:
    v0 = 0;                                                     // 0x006d8c54: move $v0, $zero
label_0x6d8c58:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d8c58: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006d8c5c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006d8c60: lq $s0, 0($sp)
    return;                                                     // 0x006d8c64: jr $ra
    sp = sp + 0x30;                                             // 0x006d8c68: addiu $sp, $sp, 0x30
}