void func_0012ad48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0012ad48: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0012ad4c: sd $s0, 0x30($sp)
    s0 = a0;                                                    // 0x0012ad50: move $s0, $a0
    if (s0 == 0) goto label_0x12ad88;                           // 0x0012ad54: beqz $s0, 0x12ad88
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x0012ad58: sd $ra, 0x38($sp)
    func_001141e0();  // 1141e0                                 // 0x0012ad5c: jal 0x1141e0
    a1 = sp;                                                    // 0x0012ad60: move $a1, $sp
    a0 = s0;                                                    // 0x0012ad64: move $a0, $s0
    v1 = *(int32_t*)(sp);                                       // 0x0012ad68: lw $v1, 0($sp)
    v0 = 4;                                                     // 0x0012ad6c: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x12ad80;                          // 0x0012ad70: beq $v1, $v0, 0x12ad80
    a1 = 0xc;                                                   // 0x0012ad74: addiu $a1, $zero, 0xc
    if (v1 != a1) goto label_0x12ad8c;                          // 0x0012ad78: bne $v1, $a1, 0x12ad8c
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0012ad7c: ld $s0, 0x30($sp)
label_0x12ad80:
    func_00114210();  // 114210                                 // 0x0012ad80: jal 0x114210
    /* nop */                                                   // 0x0012ad84: nop 
label_0x12ad88:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0012ad88: ld $s0, 0x30($sp)
label_0x12ad8c:
    ra = *(int64_t*)((sp) + 0x38);                              // 0x0012ad8c: ld $ra, 0x38($sp)
    return;                                                     // 0x0012ad90: jr $ra
    sp = sp + 0x40;                                             // 0x0012ad94: addiu $sp, $sp, 0x40
}