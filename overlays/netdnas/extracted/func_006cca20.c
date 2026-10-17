void func_006cca20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x7c << 16;                                            // 0x006cca20: lui $v0, 0x7c
    sp = sp + -0x10;                                            // 0x006cca24: addiu $sp, $sp, -0x10
    v0 = *(int32_t*)((v0) + 0xc08);                             // 0x006cca28: lw $v0, 0xc08($v0)
    if (v0 != 0) goto label_0x6cca54;                           // 0x006cca2c: bnez $v0, 0x6cca54
    *(uint64_t*)(sp) = ra;                                      // 0x006cca30: sd $ra, 0($sp)
    a0 = 0x1a;                                                  // 0x006cca34: addiu $a0, $zero, 0x1a
    a1 = 0x87;                                                  // 0x006cca38: addiu $a1, $zero, 0x87
    a2 = 0xe;                                                   // 0x006cca3c: addiu $a2, $zero, 0xe
    a3 = 0;                                                     // 0x006cca40: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006cca44: jal 0x6d2f80
    t0 = 0;                                                     // 0x006cca48: move $t0, $zero
    goto label_0x6cca5c;                                        // 0x006cca4c: b 0x6cca5c
    v0 = 0;                                                     // 0x006cca50: move $v0, $zero
label_0x6cca54:
    /* call function at address in v0 */                        // 0x006cca54: jalr $v0
    /* nop */                                                   // 0x006cca58: nop 
label_0x6cca5c:
    ra = *(int64_t*)(sp);                                       // 0x006cca5c: ld $ra, 0($sp)
    return;                                                     // 0x006cca60: jr $ra
    sp = sp + 0x10;                                             // 0x006cca64: addiu $sp, $sp, 0x10
}