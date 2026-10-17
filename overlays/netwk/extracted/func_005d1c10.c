void func_005d1c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d1c10: addiu $sp, $sp, -0x10
    v1 = 4;                                                     // 0x005d1c14: addiu $v1, $zero, 4
    *(uint64_t*)(sp) = ra;                                      // 0x005d1c18: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 0xf);                                // 0x005d1c1c: lb $a1, 0xf($a0)
    if (a1 == v1) goto label_0x5d1c94;                          // 0x005d1c20: beq $a1, $v1, 0x5d1c94
    v1 = 3;                                                     // 0x005d1c24: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5d1c84;                          // 0x005d1c28: beq $a1, $v1, 0x5d1c84
    /* nop */                                                   // 0x005d1c2c: nop 
    v1 = 2;                                                     // 0x005d1c30: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5d1c74;                          // 0x005d1c34: beq $a1, $v1, 0x5d1c74
    v1 = 1;                                                     // 0x005d1c38: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5d1c64;                          // 0x005d1c3c: beq $a1, $v1, 0x5d1c64
    /* nop */                                                   // 0x005d1c40: nop 
    if (a1 == 0) goto label_0x5d1c54;                           // 0x005d1c44: beqz $a1, 0x5d1c54
    /* nop */                                                   // 0x005d1c48: nop 
    goto label_0x5d1ca0;                                        // 0x005d1c4c: b 0x5d1ca0
    ra = *(int64_t*)(sp);                                       // 0x005d1c50: ld $ra, 0($sp)
label_0x5d1c54:
    func_005d1cb0();  // 5d1cb0                                 // 0x005d1c54: jal 0x5d1cb0
    /* nop */                                                   // 0x005d1c58: nop 
    goto label_0x5d1c9c;                                        // 0x005d1c5c: b 0x5d1c9c
    /* nop */                                                   // 0x005d1c60: nop 
label_0x5d1c64:
    func_005d1da0();  // 5d1da0                                 // 0x005d1c64: jal 0x5d1da0
    /* nop */                                                   // 0x005d1c68: nop 
    goto label_0x5d1c9c;                                        // 0x005d1c6c: b 0x5d1c9c
    /* nop */                                                   // 0x005d1c70: nop 
label_0x5d1c74:
    func_005d1f00();  // 5d1f00                                 // 0x005d1c74: jal 0x5d1f00
    /* nop */                                                   // 0x005d1c78: nop 
    goto label_0x5d1c9c;                                        // 0x005d1c7c: b 0x5d1c9c
    /* nop */                                                   // 0x005d1c80: nop 
label_0x5d1c84:
    func_005d2140();  // 5d2140                                 // 0x005d1c84: jal 0x5d2140
    /* nop */                                                   // 0x005d1c88: nop 
    goto label_0x5d1c9c;                                        // 0x005d1c8c: b 0x5d1c9c
    /* nop */                                                   // 0x005d1c90: nop 
label_0x5d1c94:
    func_005d2560();  // 5d2560                                 // 0x005d1c94: jal 0x5d2560
    /* nop */                                                   // 0x005d1c98: nop 
label_0x5d1c9c:
    ra = *(int64_t*)(sp);                                       // 0x005d1c9c: ld $ra, 0($sp)
label_0x5d1ca0:
    return;                                                     // 0x005d1ca0: jr $ra
    sp = sp + 0x10;                                             // 0x005d1ca4: addiu $sp, $sp, 0x10
}