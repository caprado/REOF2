void func_005d8c20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d8c20: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x005d8c24: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d8c28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d8c2c: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 4);                                 // 0x005d8c30: lbu $v1, 4($a0)
    if (v1 == v0) goto label_0x5d8cc4;                          // 0x005d8c34: beq $v1, $v0, 0x5d8cc4
    s0 = a0;                                                    // 0x005d8c38: move $s0, $a0
    v0 = 2;                                                     // 0x005d8c3c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5d8cb4;                          // 0x005d8c40: beq $v1, $v0, 0x5d8cb4
    v0 = 4;                                                     // 0x005d8c44: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5d8ca4;                          // 0x005d8c48: beq $v1, $v0, 0x5d8ca4
    /* nop */                                                   // 0x005d8c4c: nop 
    if (v1 == 0) goto label_0x5d8c60;                           // 0x005d8c50: beqz $v1, 0x5d8c60
    /* nop */                                                   // 0x005d8c54: nop 
    goto label_0x5d8cd4;                                        // 0x005d8c58: b 0x5d8cd4
    a1 = 1;                                                     // 0x005d8c5c: addiu $a1, $zero, 1
label_0x5d8c60:
    func_001ae5c0();  // 1ae5c0                                 // 0x005d8c60: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005d8c64: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005d8c68: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x005d8c6c: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x5d8c90;                           // 0x005d8c70: beqz $v0, 0x5d8c90
    a0 = s0;                                                    // 0x005d8c74: move $a0, $s0
    a0 = s0;                                                    // 0x005d8c78: move $a0, $s0
    a1 = 1;                                                     // 0x005d8c7c: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d8c80: jal 0x5d9860
    a2 = 9;                                                     // 0x005d8c84: addiu $a2, $zero, 9
    goto label_0x5d8ce0;                                        // 0x005d8c88: b 0x5d8ce0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d8c8c: ld $ra, 0x10($sp)
label_0x5d8c90:
    a1 = 1;                                                     // 0x005d8c90: addiu $a1, $zero, 1
    func_005d9860();  // 5d9860                                 // 0x005d8c94: jal 0x5d9860
    a2 = 2;                                                     // 0x005d8c98: addiu $a2, $zero, 2
    goto label_0x5d8cdc;                                        // 0x005d8c9c: b 0x5d8cdc
    /* nop */                                                   // 0x005d8ca0: nop 
label_0x5d8ca4:
    func_005d9440();  // 5d9440                                 // 0x005d8ca4: jal 0x5d9440
    /* nop */                                                   // 0x005d8ca8: nop 
    goto label_0x5d8cdc;                                        // 0x005d8cac: b 0x5d8cdc
    /* nop */                                                   // 0x005d8cb0: nop 
label_0x5d8cb4:
    func_005d9490();  // 5d9490                                 // 0x005d8cb4: jal 0x5d9490
    /* nop */                                                   // 0x005d8cb8: nop 
    goto label_0x5d8cdc;                                        // 0x005d8cbc: b 0x5d8cdc
    /* nop */                                                   // 0x005d8cc0: nop 
label_0x5d8cc4:
    func_005d95d0();  // 5d95d0                                 // 0x005d8cc4: jal 0x5d95d0
    /* nop */                                                   // 0x005d8cc8: nop 
    goto label_0x5d8cdc;                                        // 0x005d8ccc: b 0x5d8cdc
    /* nop */                                                   // 0x005d8cd0: nop 
label_0x5d8cd4:
    func_005d9860();  // 5d9860                                 // 0x005d8cd4: jal 0x5d9860
    a2 = a1;                                                    // 0x005d8cd8: move $a2, $a1
label_0x5d8cdc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d8cdc: ld $ra, 0x10($sp)
label_0x5d8ce0:
    s0 = *(vec128_t*)(sp);                                      // 0x005d8ce0: lq $s0, 0($sp)
    return;                                                     // 0x005d8ce4: jr $ra
    sp = sp + 0x20;                                             // 0x005d8ce8: addiu $sp, $sp, 0x20
}