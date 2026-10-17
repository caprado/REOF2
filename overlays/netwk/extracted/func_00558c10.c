void func_00558c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00558c10: addiu $sp, $sp, -0x20
    a2 = a0;                                                    // 0x00558c14: move $a2, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00558c18: sd $ra, 0x10($sp)
    a0 = 1;                                                     // 0x00558c1c: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x00558c20: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x00558c24: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x00558c28: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x00558c2c: move $s0, $v0
    v0 = -1;                                                    // 0x00558c30: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x558c94;                          // 0x00558c34: beq $s0, $v0, 0x558c94
    /* nop */                                                   // 0x00558c38: nop 
    func_00558cb0();  // 558cb0                                 // 0x00558c3c: jal 0x558cb0
    /* nop */                                                   // 0x00558c40: nop 
    func_00558d20();  // 558d20                                 // 0x00558c44: jal 0x558d20
    /* nop */                                                   // 0x00558c48: nop 
    func_00558d90();  // 558d90                                 // 0x00558c4c: jal 0x558d90
    /* nop */                                                   // 0x00558c50: nop 
    func_00558e00();  // 558e00                                 // 0x00558c54: jal 0x558e00
    /* nop */                                                   // 0x00558c58: nop 
    func_00558e70();  // 558e70                                 // 0x00558c5c: jal 0x558e70
    /* nop */                                                   // 0x00558c60: nop 
    func_00558ec0();  // 558ec0                                 // 0x00558c64: jal 0x558ec0
    /* nop */                                                   // 0x00558c68: nop 
    func_00558f30();  // 558f30                                 // 0x00558c6c: jal 0x558f30
    /* nop */                                                   // 0x00558c70: nop 
    a0 = s0 << 3;                                               // 0x00558c74: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x00558c78: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x00558c7c: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x00558c80: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x00558c84: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00558c88: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x00558c8c: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x00558c90: move $v0, $s0
label_0x558c94:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00558c94: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00558c98: lq $s0, 0($sp)
    return;                                                     // 0x00558c9c: jr $ra
    sp = sp + 0x20;                                             // 0x00558ca0: addiu $sp, $sp, 0x20
}