void func_005a9b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a9b80: addiu $sp, $sp, -0x20
    v1 = 3;                                                     // 0x005a9b84: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a9b88: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a9b8c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005a9b90: move $s0, $a0
    a0 = *(int8_t*)((a0) + 0x10);                               // 0x005a9b94: lb $a0, 0x10($a0)
    if (a0 == v1) goto label_0x5a9c38;                          // 0x005a9b98: beq $a0, $v1, 0x5a9c38
    v1 = 2;                                                     // 0x005a9b9c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x5a9c10;                          // 0x005a9ba0: beq $a0, $v1, 0x5a9c10
    /* nop */                                                   // 0x005a9ba4: nop 
    v1 = 1;                                                     // 0x005a9ba8: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x5a9be4;                          // 0x005a9bac: beq $a0, $v1, 0x5a9be4
    /* nop */                                                   // 0x005a9bb0: nop 
    if (a0 == 0) goto label_0x5a9bc4;                           // 0x005a9bb4: beqz $a0, 0x5a9bc4
    /* nop */                                                   // 0x005a9bb8: nop 
    goto label_0x5a9c44;                                        // 0x005a9bbc: b 0x5a9c44
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a9bc0: ld $ra, 0x10($sp)
label_0x5a9bc4:
    v0 = a0 + 1;                                                // 0x005a9bc4: addiu $v0, $a0, 1
    a1 = s0 + 0x5e4;                                            // 0x005a9bc8: addiu $a1, $s0, 0x5e4
    a0 = 0x14;                                                  // 0x005a9bcc: addiu $a0, $zero, 0x14
    func_005504f0();  // 5504f0                                 // 0x005a9bd0: jal 0x5504f0
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a9bd4: sb $v0, 0x10($s0)
    v1 = 0x2e;                                                  // 0x005a9bd8: addiu $v1, $zero, 0x2e
    goto label_0x5a9c40;                                        // 0x005a9bdc: b 0x5a9c40
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a9be0: sh $v1, 0x16($s0)
label_0x5a9be4:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005a9be4: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005a9be8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005a9bec: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005a9bf0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005a9bf4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5a9c40;                           // 0x005a9bf8: bgez $v1, 0x5a9c40
    /* nop */                                                   // 0x005a9bfc: nop 
    v1 = *(int8_t*)((s0) + 0x10);                               // 0x005a9c00: lb $v1, 0x10($s0)
    v1 = v1 + 1;                                                // 0x005a9c04: addiu $v1, $v1, 1
    goto label_0x5a9c40;                                        // 0x005a9c08: b 0x5a9c40
    *(uint8_t*)((s0) + 0x10) = v1;                              // 0x005a9c0c: sb $v1, 0x10($s0)
label_0x5a9c10:
    v0 = a0 + 1;                                                // 0x005a9c10: addiu $v0, $a0, 1
    func_0054de20();  // 54de20                                 // 0x005a9c14: jal 0x54de20
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a9c18: sb $v0, 0x10($s0)
    v0 = 0x13;                                                  // 0x005a9c1c: addiu $v0, $zero, 0x13
    a0 = 0x5b << 16;                                            // 0x005a9c20: lui $a0, 0x5b
    a0 = 0x005aa9d0;  // a0 + -0x5630                           // 0x005a9c24: addiu $a0, $a0, -0x5630
    func_0055acd0();  // 55acd0                                 // 0x005a9c28: jal 0x55acd0
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005a9c2c: sb $v0, 0x42b($s0)
    goto label_0x5a9c40;                                        // 0x005a9c30: b 0x5a9c40
    /* nop */                                                   // 0x005a9c34: nop 
label_0x5a9c38:
    func_0054de40();  // 54de40                                 // 0x005a9c38: jal 0x54de40
    /* nop */                                                   // 0x005a9c3c: nop 
label_0x5a9c40:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a9c40: ld $ra, 0x10($sp)
label_0x5a9c44:
    s0 = *(vec128_t*)(sp);                                      // 0x005a9c44: lq $s0, 0($sp)
    return;                                                     // 0x005a9c48: jr $ra
    sp = sp + 0x20;                                             // 0x005a9c4c: addiu $sp, $sp, 0x20
}