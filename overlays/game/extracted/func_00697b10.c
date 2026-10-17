void func_00697b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00697b10: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00697b14: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00697b18: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00697b1c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00697b20: move $s1, $a0
    func_006b1f60();  // 6b1f60                                 // 0x00697b24: jal 0x6b1f60
    s0 = -1;                                                    // 0x00697b28: addiu $s0, $zero, -1
    if (v0 == 0) goto label_0x697b50;                           // 0x00697b2c: beqz $v0, 0x697b50
    a1 = v0;                                                    // 0x00697b30: move $a1, $v0
    func_006b2010();  // 6b2010                                 // 0x00697b34: jal 0x6b2010
    a0 = *(int8_t*)((s1) + 0x22);                               // 0x00697b38: lb $a0, 0x22($s1)
    s0 = (int64_t)v0 << 0x38;                                   // 0x00697b3c: dsll32 $s0, $v0, 0x18
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00697b40: dsra32 $s0, $s0, 0x18
    if (s0 >= 0) goto label_0x697b50;                           // 0x00697b44: bgez $s0, 0x697b50
    /* nop */                                                   // 0x00697b48: nop 
    s0 = -1;                                                    // 0x00697b4c: addiu $s0, $zero, -1
label_0x697b50:
    *(uint8_t*)((s1) + 0x40) = s0;                              // 0x00697b50: sb $s0, 0x40($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00697b54: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00697b58: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00697b5c: lq $s0, 0($sp)
    return;                                                     // 0x00697b60: jr $ra
    sp = sp + 0x30;                                             // 0x00697b64: addiu $sp, $sp, 0x30
}