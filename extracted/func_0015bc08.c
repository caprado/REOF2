void func_0015bc08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0015bc08: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0015bc0c: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0015bc10: move $s1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0015bc14: sd $s0, 0($sp)
    if (s1 != 0) goto label_0x15bc38;                           // 0x0015bc18: bnez $s1, 0x15bc38
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0015bc1c: sd $ra, 0x10($sp)
    a0 = 0x22 << 16;                                            // 0x0015bc20: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x0015bc24: jal 0x163410
    a0 = 0x00226fc0;  // a0 + 0x6fc0                            // 0x0015bc28: addiu $a0, $a0, 0x6fc0
    goto label_0x15bc50;                                        // 0x0015bc2c: b 0x15bc50
    v0 = 0;                                                     // 0x0015bc30: move $v0, $zero
    /* nop */                                                   // 0x0015bc34: nop 
label_0x15bc38:
    func_0015baf8();  // 15baf8                                 // 0x0015bc38: jal 0x15baf8
    /* nop */                                                   // 0x0015bc3c: nop 
    a0 = s1;                                                    // 0x0015bc40: move $a0, $s1
    func_0015bbb0();  // 15bbb0                                 // 0x0015bc44: jal 0x15bbb0
    s0 = v0;                                                    // 0x0015bc48: move $s0, $v0
    v0 = s0 + v0;                                               // 0x0015bc4c: addu $v0, $s0, $v0
label_0x15bc50:
    s0 = *(int64_t*)(sp);                                       // 0x0015bc50: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0015bc54: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0015bc58: ld $ra, 0x10($sp)
    return;                                                     // 0x0015bc5c: jr $ra
    sp = sp + 0x20;                                             // 0x0015bc60: addiu $sp, $sp, 0x20
}