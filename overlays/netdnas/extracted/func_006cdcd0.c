void func_006cdcd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cdcd0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006cdcd4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cdcd8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006cdcdc: move $s0, $a0
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdce0: lw $a0, 0x1c($s0)
    if (a0 == 0) goto label_0x6cdcf8;                           // 0x006cdce4: beqz $a0, 0x6cdcf8
    /* nop */                                                   // 0x006cdce8: nop 
    func_006d4e30();  // 6d4e30                                 // 0x006cdcec: jal 0x6d4e30
    /* nop */                                                   // 0x006cdcf0: nop 
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006cdcf4: sw $zero, 0x1c($s0)
label_0x6cdcf8:
    func_006d4d60();  // 6d4d60                                 // 0x006cdcf8: jal 0x6d4d60
    /* nop */                                                   // 0x006cdcfc: nop 
    if (v0 != 0) goto label_0x6cdd10;                           // 0x006cdd00: bnez $v0, 0x6cdd10
    *(uint32_t*)((s0) + 0x1c) = v0;                             // 0x006cdd04: sw $v0, 0x1c($s0)
    goto label_0x6cdd30;                                        // 0x006cdd08: b 0x6cdd30
    a1 = 0x2715;                                                // 0x006cdd0c: addiu $a1, $zero, 0x2715
label_0x6cdd10:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006cdd10: lw $v1, 4($s0)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006cdd14: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x006cdd18: jalr $v0
    /* nop */                                                   // 0x006cdd1c: nop 
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x006cdd20: lw $v1, 0x1c($s0)
    a1 = 0x2711;                                                // 0x006cdd24: addiu $a1, $zero, 0x2711
    if (v0 != 0) a1 = 0;                                        // 0x006cdd28: movn $a1, $zero, $v0
    *(uint32_t*)(v1) = v0;                                      // 0x006cdd2c: sw $v0, 0($v1)
label_0x6cdd30:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cdd30: ld $ra, 0x10($sp)
    v0 = a1;                                                    // 0x006cdd34: move $v0, $a1
    s0 = *(int64_t*)(sp);                                       // 0x006cdd38: ld $s0, 0($sp)
    return;                                                     // 0x006cdd3c: jr $ra
    sp = sp + 0x20;                                             // 0x006cdd40: addiu $sp, $sp, 0x20
}