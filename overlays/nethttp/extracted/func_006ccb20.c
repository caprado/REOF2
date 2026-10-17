void func_006ccb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x71 << 16;                                            // 0x006ccb20: lui $v0, 0x71
    sp = sp + -0x10;                                            // 0x006ccb24: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + -0xb1c);                            // 0x006ccb28: lw $v0, -0xb1c($v0)
    if (v0 != 0) goto label_0x6ccb54;                           // 0x006ccb2c: bnez $v0, 0x6ccb54
    *(uint64_t*)(sp) = ra;                                      // 0x006ccb30: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006ccb34: addiu $a0, $zero, 0x1a
    a1 = 0x8b;                                                  // 0x006ccb38: addiu $a1, $zero, 0x8b
    a2 = 0xe;                                                   // 0x006ccb3c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006ccb40: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ccb44: jal 0x6d3230
    t0 = 0;                                                     // 0x006ccb48: move $t0, $zero
    goto label_0x6ccb5c;                                        // 0x006ccb4c: b 0x6ccb5c
    v0 = 0;                                                     // 0x006ccb50: move $v0, $zero
label_0x6ccb54:
    /* call function at address in v0 */                        // 0x006ccb54: jalr $v0
    /* nop */                                                   // 0x006ccb58: nop 
label_0x6ccb5c:
    ra = *(int64_t*)(sp);                                       // 0x006ccb5c: ld $ra, 0($sp)
    return;                                                     // 0x006ccb60: jr $ra
    sp = sp + 0x10;                                             // 0x006ccb64: addiu $sp, $sp, 0x10
}