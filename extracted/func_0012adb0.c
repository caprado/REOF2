void func_0012adb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0012adb0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0012adb4: sd $s0, 0x30($sp)
    s0 = a0;                                                    // 0x0012adb8: move $s0, $a0
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0012adbc: sd $s1, 0x38($sp)
    s1 = 0;                                                     // 0x0012adc0: move $s1, $zero
    if (s0 == 0) goto label_0x12adfc;                           // 0x0012adc4: beqz $s0, 0x12adfc
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0012adc8: sd $ra, 0x40($sp)
    func_001141e0();  // 1141e0                                 // 0x0012adcc: jal 0x1141e0
    a1 = sp;                                                    // 0x0012add0: move $a1, $sp
    a0 = s0;                                                    // 0x0012add4: move $a0, $s0
    v1 = *(int32_t*)(sp);                                       // 0x0012add8: lw $v1, 0($sp)
    v0 = 8;                                                     // 0x0012addc: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x12adf0;                          // 0x0012ade0: beq $v1, $v0, 0x12adf0
    a1 = 0xc;                                                   // 0x0012ade4: addiu $a1, $zero, 0xc
    if (v1 != a1) goto label_0x12ae00;                          // 0x0012ade8: bne $v1, $a1, 0x12ae00
    v0 = s1;                                                    // 0x0012adec: move $v0, $s1
label_0x12adf0:
    func_00114270();  // 114270                                 // 0x0012adf0: jal 0x114270
    /* nop */                                                   // 0x0012adf4: nop 
    s1 = v0;                                                    // 0x0012adf8: move $s1, $v0
label_0x12adfc:
    v0 = s1;                                                    // 0x0012adfc: move $v0, $s1
label_0x12ae00:
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0012ae00: ld $s0, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0012ae04: ld $s1, 0x38($sp)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0012ae08: ld $ra, 0x40($sp)
    return;                                                     // 0x0012ae0c: jr $ra
    sp = sp + 0x50;                                             // 0x0012ae10: addiu $sp, $sp, 0x50
}