void func_005d0be0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d0be0: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005d0be4: lui $at, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d0be8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d0bec: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x8e4) = 0;                              // 0x005d0bf0: sb $zero, 0x8e4($a0)
    *(uint8_t*)((a0) + 0x8e5) = 0;                              // 0x005d0bf4: sb $zero, 0x8e5($a0)
    v1 = *(uint16_t*)((a0) + 0x1048);                           // 0x005d0bf8: lhu $v1, 0x1048($a0)
    v0 = g_0062d878;  // Global at 0x0062d878                   // 0x005d0bfc: lbu $v0, -0x2788($at)
    if (v0 == v1) goto label_0x5d0c74;                          // 0x005d0c00: beq $v0, $v1, 0x5d0c74
    s0 = a0;                                                    // 0x005d0c04: move $s0, $a0
    v0 = v1 + -1;                                               // 0x005d0c08: addiu $v0, $v1, -1
    func_005522f0();  // 5522f0                                 // 0x005d0c0c: jal 0x5522f0
    a0 = v0 & 0xffff;                                           // 0x005d0c10: andi $a0, $v0, 0xffff
    a0 = v0 & 0xff;                                             // 0x005d0c14: andi $a0, $v0, 0xff
    if (a0 == 0) goto label_0x5d0c74;                           // 0x005d0c18: beqz $a0, 0x5d0c74
    at = 0x31 << 16;                                            // 0x005d0c1c: lui $at, 0x31
    v0 = a0 & 0xff;                                             // 0x005d0c20: andi $v0, $a0, 0xff
    v1 = g_003131a0;  // Global at 0x003131a0                   // 0x005d0c24: lbu $v1, 0x31a0($at)
    if (v0 != v1) goto label_0x5d0c5c;                          // 0x005d0c28: bne $v0, $v1, 0x5d0c5c
    /* nop */                                                   // 0x005d0c2c: nop 
    at = 0x31 << 16;                                            // 0x005d0c30: lui $at, 0x31
    v0 = g_003131a1;  // Global at 0x003131a1                   // 0x005d0c34: lbu $v0, 0x31a1($at)
    if (v0 > 0) goto label_0x5d0c48;                            // 0x005d0c38: bgtz $v0, 0x5d0c48
    v0 = 1;                                                     // 0x005d0c3c: addiu $v0, $zero, 1
    goto label_0x5d0cd8;                                        // 0x005d0c40: b 0x5d0cd8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d0c44: ld $ra, 0x10($sp)
label_0x5d0c48:
    *(uint8_t*)((s0) + 0x8e4) = v1;                             // 0x005d0c48: sb $v1, 0x8e4($s0)
    at = 0x31 << 16;                                            // 0x005d0c4c: lui $at, 0x31
    v0 = g_003131a1;  // Global at 0x003131a1                   // 0x005d0c50: lbu $v0, 0x31a1($at)
    goto label_0x5d0c74;                                        // 0x005d0c54: b 0x5d0c74
    *(uint8_t*)((s0) + 0x8e5) = v0;                             // 0x005d0c58: sb $v0, 0x8e5($s0)
label_0x5d0c5c:
    *(uint8_t*)((s0) + 0x8e4) = a0;                             // 0x005d0c5c: sb $a0, 0x8e4($s0)
    v0 = *(uint16_t*)((s0) + 0x1048);                           // 0x005d0c60: lhu $v0, 0x1048($s0)
    v0 = v0 + -1;                                               // 0x005d0c64: addiu $v0, $v0, -1
    func_00552330();  // 552330                                 // 0x005d0c68: jal 0x552330
    a0 = v0 & 0xffff;                                           // 0x005d0c6c: andi $a0, $v0, 0xffff
    *(uint8_t*)((s0) + 0x8e5) = v0;                             // 0x005d0c70: sb $v0, 0x8e5($s0)
label_0x5d0c74:
    v0 = *(uint16_t*)((s0) + 0x1048);                           // 0x005d0c74: lhu $v0, 0x1048($s0)
    v0 = v0 + -1;                                               // 0x005d0c78: addiu $v0, $v0, -1
    func_005521b0();  // 5521b0                                 // 0x005d0c7c: jal 0x5521b0
    a0 = v0 & 0xffff;                                           // 0x005d0c80: andi $a0, $v0, 0xffff
    v1 = (int64_t)v0 << 0x38;                                   // 0x005d0c84: dsll32 $v1, $v0, 0x18
    a0 = 2;                                                     // 0x005d0c88: addiu $a0, $zero, 2
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005d0c8c: dsra32 $v1, $v1, 0x18
    if (v1 != a0) goto label_0x5d0cb0;                          // 0x005d0c90: bne $v1, $a0, 0x5d0cb0
    at = 0x31 << 16;                                            // 0x005d0c94: lui $at, 0x31
    v1 = g_003137b1;  // Global at 0x003137b1                   // 0x005d0c98: lbu $v1, 0x37b1($at)
    if (v1 == a0) goto label_0x5d0cd4;                          // 0x005d0c9c: beq $v1, $a0, 0x5d0cd4
    v0 = 0;                                                     // 0x005d0ca0: move $v0, $zero
    v0 = 4;                                                     // 0x005d0ca4: addiu $v0, $zero, 4
    goto label_0x5d0cd4;                                        // 0x005d0ca8: b 0x5d0cd4
    if (v1 == 0) v0 = a0;                                       // 0x005d0cac: movz $v0, $a0, $v1
label_0x5d0cb0:
    v0 = 1;                                                     // 0x005d0cb0: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x5d0cd0;                          // 0x005d0cb4: bne $v1, $v0, 0x5d0cd0
    at = 0x31 << 16;                                            // 0x005d0cb8: lui $at, 0x31
    v0 = g_003137b1;  // Global at 0x003137b1                   // 0x005d0cbc: lbu $v0, 0x37b1($at)
    if (v0 != a0) goto label_0x5d0cd0;                          // 0x005d0cc0: bne $v0, $a0, 0x5d0cd0
    v0 = 3;                                                     // 0x005d0cc4: addiu $v0, $zero, 3
    goto label_0x5d0cd4;                                        // 0x005d0cc8: b 0x5d0cd4
    /* nop */                                                   // 0x005d0ccc: nop 
label_0x5d0cd0:
    v0 = 0;                                                     // 0x005d0cd0: move $v0, $zero
label_0x5d0cd4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d0cd4: ld $ra, 0x10($sp)
label_0x5d0cd8:
    s0 = *(vec128_t*)(sp);                                      // 0x005d0cd8: lq $s0, 0($sp)
    return;                                                     // 0x005d0cdc: jr $ra
    sp = sp + 0x20;                                             // 0x005d0ce0: addiu $sp, $sp, 0x20
}