void func_0015faf0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0015faf0: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x0015faf4: sd $s0, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = ra;                             // 0x0015faf8: sd $ra, 0x48($sp)
    func_0015fc80();  // 15fc80                                 // 0x0015fafc: jal 0x15fc80
    s0 = a0;                                                    // 0x0015fb00: move $s0, $a0
    a1 = sp;                                                    // 0x0015fb04: move $a1, $sp
    if (v0 != 0) goto label_0x15fb28;                           // 0x0015fb08: bnez $v0, 0x15fb28
    a0 = s0;                                                    // 0x0015fb0c: move $a0, $s0
    a0 = 0x22 << 16;                                            // 0x0015fb10: lui $a0, 0x22
    func_00163410();  // 163410                                 // 0x0015fb14: jal 0x163410
    a0 = 0x00227d38;  // a0 + 0x7d38                            // 0x0015fb18: addiu $a0, $a0, 0x7d38
    goto label_0x15fb34;                                        // 0x0015fb1c: b 0x15fb34
    v0 = -1;                                                    // 0x0015fb20: addiu $v0, $zero, -1
    /* nop */                                                   // 0x0015fb24: nop 
label_0x15fb28:
    func_0015fb60();  // 15fb60                                 // 0x0015fb28: jal 0x15fb60
    /* nop */                                                   // 0x0015fb2c: nop 
    v0 = *(int32_t*)((sp) + 0x28);                              // 0x0015fb30: lw $v0, 0x28($sp)
label_0x15fb34:
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x0015fb34: ld $s0, 0x40($sp)
    ra = *(int64_t*)((sp) + 0x48);                              // 0x0015fb38: ld $ra, 0x48($sp)
    return;                                                     // 0x0015fb3c: jr $ra
    sp = sp + 0x50;                                             // 0x0015fb40: addiu $sp, $sp, 0x50
}