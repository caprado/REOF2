void func_0070aec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0070aec0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0070aec4: sd $s0, 0x30($sp)
    s0 = a1;                                                    // 0x0070aec8: move $s0, $a1
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0070aecc: sd $s2, 0x40($sp)
    s2 = a0;                                                    // 0x0070aed0: move $s2, $a0
    a1 = a2;                                                    // 0x0070aed4: move $a1, $a2
    a0 = sp;                                                    // 0x0070aed8: move $a0, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0070aedc: sd $s1, 0x38($sp)
    s1 = a3;                                                    // 0x0070aee0: move $s1, $a3
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0070aee4: sd $ra, 0x48($sp)
    func_0070ad20();  // 70ad20                                 // 0x0070aee8: jal 0x70ad20
    *(uint32_t*)((sp) + 0x24) = 0;                              // 0x0070aeec: sw $zero, 0x24($sp)
    t0 = sp;                                                    // 0x0070aef0: move $t0, $sp
    t1 = sp + 0x20;                                             // 0x0070aef4: addiu $t1, $sp, 0x20
    a0 = s2;                                                    // 0x0070aef8: move $a0, $s2
    a1 = s0;                                                    // 0x0070aefc: move $a1, $s0
    a2 = 0;                                                     // 0x0070af00: move $a2, $zero
    t2 = s1;                                                    // 0x0070af04: move $t2, $s1
    a3 = 0;                                                     // 0x0070af08: move $a3, $zero
    func_007094e8();  // 7094e8                                 // 0x0070af0c: jal 0x7094e8
    t3 = sp + 0x24;                                             // 0x0070af10: addiu $t3, $sp, 0x24
    s0 = v0;                                                    // 0x0070af14: move $s0, $v0
    v0 = *(int32_t*)((sp) + 0x24);                              // 0x0070af18: lw $v0, 0x24($sp)
    if (v0 == 0) goto label_0x70af2c;                           // 0x0070af1c: beqz $v0, 0x70af2c
    a0 = v0;                                                    // 0x0070af20: move $a0, $v0
    func_007143c0();  // 7143c0                                 // 0x0070af24: jal 0x7143c0
    /* nop */                                                   // 0x0070af28: nop 
label_0x70af2c:
    func_0070ad60();  // 70ad60                                 // 0x0070af2c: jal 0x70ad60
    a0 = sp;                                                    // 0x0070af30: move $a0, $sp
    v0 = s0;                                                    // 0x0070af34: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0070af38: ld $s1, 0x38($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0070af3c: ld $s0, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0070af40: ld $s2, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0070af44: ld $ra, 0x48($sp)
    return;                                                     // 0x0070af48: jr $ra
    sp = sp + 0x50;                                             // 0x0070af4c: addiu $sp, $sp, 0x50
}