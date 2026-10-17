void func_00562e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00562e20: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00562e24: sd $ra, 0($sp)
    func_00563140();  // 563140                                 // 0x00562e28: jal 0x563140
    /* nop */                                                   // 0x00562e2c: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562e30: lw $a0, -0x5d94($gp)
    v1 = 0xa;                                                   // 0x00562e34: addiu $v1, $zero, 0xa
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x00562e38: lbu $a0, 0x2e($a0)
    if (a0 == v1) goto label_0x562e64;                          // 0x00562e3c: beq $a0, $v1, 0x562e64
    v1 = 8;                                                     // 0x00562e40: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x562e54;                          // 0x00562e44: beq $a0, $v1, 0x562e54
    /* nop */                                                   // 0x00562e48: nop 
    goto label_0x562e70;                                        // 0x00562e4c: b 0x562e70
    ra = *(int64_t*)(sp);                                       // 0x00562e50: ld $ra, 0($sp)
label_0x562e54:
    func_00565640();  // 565640                                 // 0x00562e54: jal 0x565640
    /* nop */                                                   // 0x00562e58: nop 
    goto label_0x562e6c;                                        // 0x00562e5c: b 0x562e6c
    /* nop */                                                   // 0x00562e60: nop 
label_0x562e64:
    func_0056d840();  // 56d840                                 // 0x00562e64: jal 0x56d840
    /* nop */                                                   // 0x00562e68: nop 
label_0x562e6c:
    ra = *(int64_t*)(sp);                                       // 0x00562e6c: ld $ra, 0($sp)
label_0x562e70:
    return;                                                     // 0x00562e70: jr $ra
    sp = sp + 0x10;                                             // 0x00562e74: addiu $sp, $sp, 0x10
}