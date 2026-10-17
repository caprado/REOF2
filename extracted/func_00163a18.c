void func_00163a18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00163a18: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x00163a1c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x00163a20: sd $ra, 8($sp)
    func_0012b2d0();  // 12b2d0                                 // 0x00163a24: jal 0x12b2d0
    s0 = a0;                                                    // 0x00163a28: move $s0, $a0
    v1 = 1;                                                     // 0x00163a2c: addiu $v1, $zero, 1
    a0 = s0;                                                    // 0x00163a30: move $a0, $s0
    if (v0 != v1) goto label_0x163a48;                          // 0x00163a34: bne $v0, $v1, 0x163a48
    a1 = 0;                                                     // 0x00163a38: move $a1, $zero
    func_00163b68();  // 163b68                                 // 0x00163a3c: jal 0x163b68
    /* nop */                                                   // 0x00163a40: nop 
    a1 = v0;                                                    // 0x00163a44: move $a1, $v0
label_0x163a48:
    s0 = *(int64_t*)(sp);                                       // 0x00163a48: ld $s0, 0($sp)
    v0 = a1;                                                    // 0x00163a4c: move $v0, $a1
    ra = *(int64_t*)((sp) + 8);                                 // 0x00163a50: ld $ra, 8($sp)
    return;                                                     // 0x00163a54: jr $ra
    sp = sp + 0x10;                                             // 0x00163a58: addiu $sp, $sp, 0x10
}