void func_00587dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00587dc0: addiu $sp, $sp, -0x40
    v1 = 0x19a;                                                 // 0x00587dc4: addiu $v1, $zero, 0x19a
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00587dc8: sd $ra, 0x30($sp)
    v0 = 0;                                                     // 0x00587dcc: move $v0, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00587dd0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00587dd4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00587dd8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00587ddc: move $s1, $a0
    a0 = *(uint16_t*)((a0) + 6);                                // 0x00587de0: lhu $a0, 6($a0)
    if (a0 == v1) goto label_0x587df4;                          // 0x00587de4: beq $a0, $v1, 0x587df4
    s0 = a1;                                                    // 0x00587de8: move $s0, $a1
    goto label_0x587e90;                                        // 0x00587dec: b 0x587e90
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00587df0: ld $ra, 0x30($sp)
label_0x587df4:
    s2 = (int64_t)a2 << 0x30;                                   // 0x00587df4: dsll32 $s2, $a2, 0x10
    s2 = (int64_t)s2 >> 0x30;                                   // 0x00587df8: dsra32 $s2, $s2, 0x10
    if (s2 < 0) goto label_0x587e8c;                            // 0x00587dfc: bltz $s2, 0x587e8c
    a1 = a2;                                                    // 0x00587e00: move $a1, $a2
    func_00589570();  // 589570                                 // 0x00587e04: jal 0x589570
    a0 = s0;                                                    // 0x00587e08: move $a0, $s0
    v1 = 0x17;                                                  // 0x00587e0c: addiu $v1, $zero, 0x17
    if (s2 != v1) goto label_0x587e20;                          // 0x00587e10: bne $s2, $v1, 0x587e20
    v0 = 1;                                                     // 0x00587e14: addiu $v0, $zero, 1
    goto label_0x587e44;                                        // 0x00587e18: b 0x587e44
    *(uint16_t*)((s0) + 0x24) = 0;                              // 0x00587e1c: sh $zero, 0x24($s0)
label_0x587e20:
    v1 = 0xa0;                                                  // 0x00587e20: addiu $v1, $zero, 0xa0
    if (s2 != v1) goto label_0x587e44;                          // 0x00587e24: bne $s2, $v1, 0x587e44
    /* nop */                                                   // 0x00587e28: nop 
    at = 0x31 << 16;                                            // 0x00587e2c: lui $at, 0x31
    a0 = 0x12c;                                                 // 0x00587e30: addiu $a0, $zero, 0x12c
    a1 = g_003137ac;  // Global at 0x003137ac                   // 0x00587e34: lbu $a1, 0x37ac($at)
    v1 = 0x258;                                                 // 0x00587e38: addiu $v1, $zero, 0x258
    if (a1 == 0) a0 = v1;                                       // 0x00587e3c: movz $a0, $v1, $a1
    *(uint16_t*)((s0) + 0x26) = a0;                             // 0x00587e40: sh $a0, 0x26($s0)
label_0x587e44:
    at = 0x49 << 16;                                            // 0x00587e44: lui $at, 0x49
    v1 = g_00491366;  // Global at 0x00491366                   // 0x00587e48: lbu $v1, 0x1366($at)
    v1 = v1 & 1;                                                // 0x00587e4c: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x587e68;                           // 0x00587e50: beqz $v1, 0x587e68
    /* nop */                                                   // 0x00587e54: nop 
    v1 = *(int16_t*)((s0) + 0x24);                              // 0x00587e58: lh $v1, 0x24($s0)
    if (v1 > 0) goto label_0x587e68;                            // 0x00587e5c: bgtz $v1, 0x587e68
    v1 = 1;                                                     // 0x00587e60: addiu $v1, $zero, 1
    *(uint16_t*)((s0) + 0x24) = v1;                             // 0x00587e64: sh $v1, 0x24($s0)
label_0x587e68:
    v1 = *(int16_t*)((s1) + 0x24);                              // 0x00587e68: lh $v1, 0x24($s1)
    v1 = v1 + -1;                                               // 0x00587e6c: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x24) = v1;                             // 0x00587e70: sh $v1, 0x24($s1)
    v1 = *(int16_t*)((s1) + 0x24);                              // 0x00587e74: lh $v1, 0x24($s1)
    if (v1 > 0) goto label_0x587e8c;                            // 0x00587e78: bgtz $v1, 0x587e8c
    /* nop */                                                   // 0x00587e7c: nop 
    func_005860c0();  // 5860c0                                 // 0x00587e80: jal 0x5860c0
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x00587e84: lbu $a0, 2($s1)
    v0 = 2;                                                     // 0x00587e88: addiu $v0, $zero, 2
label_0x587e8c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00587e8c: ld $ra, 0x30($sp)
label_0x587e90:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00587e90: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00587e94: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587e98: lq $s0, 0($sp)
    return;                                                     // 0x00587e9c: jr $ra
    sp = sp + 0x40;                                             // 0x00587ea0: addiu $sp, $sp, 0x40
}