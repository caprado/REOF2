void func_005c5a20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c5a20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c5a24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c5a28: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005c5a2c: move $s0, $a0
    func_001c16e0();  // 1c16e0                                 // 0x005c5a30: jal 0x1c16e0
    a0 = 0;                                                     // 0x005c5a34: move $a0, $zero
    a0 = 0x75 << 16;                                            // 0x005c5a38: lui $a0, 0x75
    a1 = v0;                                                    // 0x005c5a3c: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x005c5a40: jal 0x10ac68
    a0 = 0x00755c40;  // a0 + 0x5c40                            // 0x005c5a44: addiu $a0, $a0, 0x5c40
    a1 = s0 & 0xff;                                             // 0x005c5a48: andi $a1, $s0, 0xff
    v1 = 0x39 << 16;                                            // 0x005c5a4c: lui $v1, 0x39
    a0 = a1 << 4;                                               // 0x005c5a50: sll $a0, $a1, 4
    v1 = 0x00397b46;  // v1 + 0x7b46                            // 0x005c5a54: addiu $v1, $v1, 0x7b46
    a0 = a0 - a1;                                               // 0x005c5a58: subu $a0, $a0, $a1
    v0 = 0x2cf4;                                                // 0x005c5a5c: addiu $v0, $zero, 0x2cf4
    a0 = a0 << 2;                                               // 0x005c5a60: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x005c5a64: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x005c5a68: lhu $v1, 0($v1)
    if (v1 == v0) goto label_0x5c5a94;                          // 0x005c5a6c: beq $v1, $v0, 0x5c5a94
    a0 = 1;                                                     // 0x005c5a70: addiu $a0, $zero, 1
    v0 = 0x2b02;                                                // 0x005c5a74: addiu $v0, $zero, 0x2b02
    if (v1 == v0) goto label_0x5c5a90;                          // 0x005c5a78: beq $v1, $v0, 0x5c5a90
    v0 = 0x3201;                                                // 0x005c5a7c: addiu $v0, $zero, 0x3201
    if (v1 == v0) goto label_0x5c5a90;                          // 0x005c5a80: beq $v1, $v0, 0x5c5a90
    /* nop */                                                   // 0x005c5a84: nop 
    goto label_0x5c5ab0;                                        // 0x005c5a88: b 0x5c5ab0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c5a8c: ld $ra, 0x10($sp)
label_0x5c5a90:
    a0 = 1;                                                     // 0x005c5a90: addiu $a0, $zero, 1
label_0x5c5a94:
    func_001c16e0();  // 1c16e0                                 // 0x005c5a94: jal 0x1c16e0
    /* nop */                                                   // 0x005c5a98: nop 
    a0 = 0x75 << 16;                                            // 0x005c5a9c: lui $a0, 0x75
    a1 = v0;                                                    // 0x005c5aa0: move $a1, $v0
    func_0010ac68();  // 10ac68                                 // 0x005c5aa4: jal 0x10ac68
    a0 = 0x00755c40;  // a0 + 0x5c40                            // 0x005c5aa8: addiu $a0, $a0, 0x5c40
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c5aac: ld $ra, 0x10($sp)
label_0x5c5ab0:
    v0 = 0x75 << 16;                                            // 0x005c5ab0: lui $v0, 0x75
    s0 = *(vec128_t*)(sp);                                      // 0x005c5ab4: lq $s0, 0($sp)
    v0 = 0x00755c40;  // v0 + 0x5c40                            // 0x005c5ab8: addiu $v0, $v0, 0x5c40
    return;                                                     // 0x005c5abc: jr $ra
    sp = sp + 0x20;                                             // 0x005c5ac0: addiu $sp, $sp, 0x20
}