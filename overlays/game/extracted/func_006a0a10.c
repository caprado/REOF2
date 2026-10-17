void func_006a0a10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006a0a10: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006a0a14: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006a0a18: sq $s0, 0($sp)
    func_00600450();  // 600450                                 // 0x006a0a1c: jal 0x600450
    s0 = a0;                                                    // 0x006a0a20: move $s0, $a0
    if (v0 != 0) goto label_0x6a0a48;                           // 0x006a0a24: bnez $v0, 0x6a0a48
    v1 = 1;                                                     // 0x006a0a28: addiu $v1, $zero, 1
    func_006a0a90();  // 6a0a90                                 // 0x006a0a2c: jal 0x6a0a90
    a0 = s0;                                                    // 0x006a0a30: move $a0, $s0
    a0 = s0;                                                    // 0x006a0a34: move $a0, $s0
    func_006005d0();  // 6005d0                                 // 0x006a0a38: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x006a0a3c: addiu $a1, $s0, 0x10c0
    goto label_0x6a0a80;                                        // 0x006a0a40: b 0x6a0a80
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a0a44: ld $ra, 0x10($sp)
label_0x6a0a48:
    if (v0 != v1) goto label_0x6a0a5c;                          // 0x006a0a48: bne $v0, $v1, 0x6a0a5c
    /* nop */                                                   // 0x006a0a4c: nop 
    v0 = 3;                                                     // 0x006a0a50: addiu $v0, $zero, 3
    goto label_0x6a0a70;                                        // 0x006a0a54: b 0x6a0a70
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006a0a58: sb $v0, 0xfeb($s0)
label_0x6a0a5c:
    v0 = 4;                                                     // 0x006a0a5c: addiu $v0, $zero, 4
    *(uint8_t*)((s0) + 0xfeb) = v0;                             // 0x006a0a60: sb $v0, 0xfeb($s0)
    *(uint16_t*)((s0) + 0x540) = 0;                             // 0x006a0a64: sh $zero, 0x540($s0)
    func_00600f60();  // 600f60                                 // 0x006a0a68: jal 0x600f60
    a0 = *(uint8_t*)((s0) + 0xfd1);                             // 0x006a0a6c: lbu $a0, 0xfd1($s0)
label_0x6a0a70:
    a0 = s0;                                                    // 0x006a0a70: move $a0, $s0
    func_00663d10();  // 663d10                                 // 0x006a0a74: jal 0x663d10
    a1 = 0;                                                     // 0x006a0a78: move $a1, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006a0a7c: ld $ra, 0x10($sp)
label_0x6a0a80:
    s0 = *(vec128_t*)(sp);                                      // 0x006a0a80: lq $s0, 0($sp)
    return;                                                     // 0x006a0a84: jr $ra
    sp = sp + 0x20;                                             // 0x006a0a88: addiu $sp, $sp, 0x20
}