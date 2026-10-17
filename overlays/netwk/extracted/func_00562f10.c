void func_00562f10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00562f10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x00562f14: sd $ra, 0($sp)
    func_00563140();  // 563140                                 // 0x00562f18: jal 0x563140
    /* nop */                                                   // 0x00562f1c: nop 
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x00562f20: lw $a0, -0x5d94($gp)
    v1 = 0xa;                                                   // 0x00562f24: addiu $v1, $zero, 0xa
    a0 = *(uint8_t*)((a0) + 0x2e);                              // 0x00562f28: lbu $a0, 0x2e($a0)
    if (a0 == v1) goto label_0x562f54;                          // 0x00562f2c: beq $a0, $v1, 0x562f54
    v1 = 8;                                                     // 0x00562f30: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x562f44;                          // 0x00562f34: beq $a0, $v1, 0x562f44
    /* nop */                                                   // 0x00562f38: nop 
    goto label_0x562f60;                                        // 0x00562f3c: b 0x562f60
    ra = *(int64_t*)(sp);                                       // 0x00562f40: ld $ra, 0($sp)
label_0x562f44:
    func_00565640();  // 565640                                 // 0x00562f44: jal 0x565640
    /* nop */                                                   // 0x00562f48: nop 
    goto label_0x562f5c;                                        // 0x00562f4c: b 0x562f5c
    /* nop */                                                   // 0x00562f50: nop 
label_0x562f54:
    func_00569040();  // 569040                                 // 0x00562f54: jal 0x569040
    /* nop */                                                   // 0x00562f58: nop 
label_0x562f5c:
    ra = *(int64_t*)(sp);                                       // 0x00562f5c: ld $ra, 0($sp)
label_0x562f60:
    return;                                                     // 0x00562f60: jr $ra
    sp = sp + 0x10;                                             // 0x00562f64: addiu $sp, $sp, 0x10
}