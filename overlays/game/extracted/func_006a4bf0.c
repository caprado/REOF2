void func_006a4bf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a4bf0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a4bf4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a4bf8: sq $s0, 0($sp)
    func_00600450();  // 600450                                 // 0x006a4bfc: jal 0x600450
    s0 = a0;                                                    // 0x006a4c00: move $s0, $a0
    if (v0 != 0) goto label_0x6a4c28;                           // 0x006a4c04: bnez $v0, 0x6a4c28
    v1 = 1;                                                     // 0x006a4c08: addiu $v1, $zero, 1
    func_006a4c70();  // 6a4c70                                 // 0x006a4c0c: jal 0x6a4c70
    a0 = s0;                                                    // 0x006a4c10: move $a0, $s0
    a0 = s0;                                                    // 0x006a4c14: move $a0, $s0
    func_006005d0();  // 6005d0                                 // 0x006a4c18: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x006a4c1c: addiu $a1, $s0, 0x10c0
    goto label_0x6a4c60;                                        // 0x006a4c20: b 0x6a4c60
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a4c24: ld $ra, 0x10($sp)
label_0x6a4c28:
    if (v0 != v1) goto label_0x6a4c3c;                          // 0x006a4c28: bne $v0, $v1, 0x6a4c3c
    /* nop */                                                   // 0x006a4c2c: nop 
    v0 = 3;                                                     // 0x006a4c30: addiu $v0, $zero, 3
    goto label_0x6a4c50;                                        // 0x006a4c34: b 0x6a4c50
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006a4c38: sb $v0, 0xfeb($s0)
label_0x6a4c3c:
    v0 = 4;                                                     // 0x006a4c3c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006a4c40: sb $v0, 0xfeb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006a4c44: sh $zero, 0x540($s0)
    func_00600f60();  // 600f60                                 // 0x006a4c48: jal 0x600f60
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x006a4c4c: lbu $a0, 0xfd1($s0)
label_0x6a4c50:
    a0 = s0;                                                    // 0x006a4c50: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x006a4c54: jal 0x663d10
    a1 = 0;                                                     // 0x006a4c58: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a4c5c: ld $ra, 0x10($sp)
label_0x6a4c60:
    s0 = *(vec128_t*)(sp);                                      // 0x006a4c60: lq $s0, 0($sp)
    return;                                                     // 0x006a4c64: jr $ra
    sp = sp + 0x20;                                             // 0x006a4c68: addiu $sp, $sp, 0x20
}