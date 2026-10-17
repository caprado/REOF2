void func_00662ce0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00662ce0: addiu $sp, $sp, -0x10
    v1 = a0 & 0xff;                                             // 0x00662ce4: andi $v1, $a0, 0xff
    v0 = 0xff;                                                  // 0x00662ce8: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x662d10;                          // 0x00662cec: bne $v1, $v0, 0x662d10
    *(uint64_t*)(sp) = ra;                                      // 0x00662cf0: sd $ra, 0($sp)
    a0 = 0x36 << 16;                                            // 0x00662cf4: lui $a0, 0x36
    a1 = 0;                                                     // 0x00662cf8: move $a1, $zero
    a0 = 0x00362c40;  // a0 + 0x2c40                            // 0x00662cfc: addiu $a0, $a0, 0x2c40
    func_00107c70();  // 107c70                                 // 0x00662d00: jal 0x107c70
    a2 = 0x28;                                                  // 0x00662d04: addiu $a2, $zero, 0x28
    goto label_0x662d30;                                        // 0x00662d08: b 0x662d30
    ra = *(int64_t*)(sp);                                       // 0x00662d0c: ld $ra, 0($sp)
label_0x662d10:
    v0 = 0x36 << 16;                                            // 0x00662d10: lui $v0, 0x36
    v1 = v1 << 2;                                               // 0x00662d14: sll $v1, $v1, 2
    v0 = 0x00362c40;  // v0 + 0x2c40                            // 0x00662d18: addiu $v0, $v0, 0x2c40
    a1 = 0;                                                     // 0x00662d1c: move $a1, $zero
    a0 = v0 + v1;                                               // 0x00662d20: addu $a0, $v0, $v1
    func_00107c70();  // 107c70                                 // 0x00662d24: jal 0x107c70
    a2 = 4;                                                     // 0x00662d28: addiu $a2, $zero, 4
    ra = *(int64_t*)(sp);                                       // 0x00662d2c: ld $ra, 0($sp)
label_0x662d30:
    return;                                                     // 0x00662d30: jr $ra
    sp = sp + 0x10;                                             // 0x00662d34: addiu $sp, $sp, 0x10
}