void func_00586cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00586cc0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00586cc4: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00586cc8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00586ccc: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00586cd0: move $s2, $a0
    s1 = a1;                                                    // 0x00586cd4: move $s1, $a1
    func_00588c60();  // 588c60                                 // 0x00586cd8: jal 0x588c60
    *(vec128_t*)(sp) = s0;                                      // 0x00586cdc: sq $s0, 0($sp)
    s0 = *(int32_t*)(v0);                                       // 0x00586ce0: lw $s0, 0($v0)
    at = 0x49 << 16;                                            // 0x00586ce4: lui $at, 0x49
    v0 = g_00491366;  // Global at 0x00491366                   // 0x00586ce8: lbu $v0, 0x1366($at)
    v0 = v0 & 1;                                                // 0x00586cec: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x586d00;                           // 0x00586cf0: beqz $v0, 0x586d00
    /* nop */                                                   // 0x00586cf4: nop 
    goto label_0x586db8;                                        // 0x00586cf8: b 0x586db8
    v0 = 2;                                                     // 0x00586cfc: addiu $v0, $zero, 2
label_0x586d00:
    v0 = 0x200 << 16;                                           // 0x00586d00: lui $v0, 0x200
    v0 = s0 & v0;                                               // 0x00586d04: and $v0, $s0, $v0
    if (v0 == 0) goto label_0x586d50;                           // 0x00586d08: beqz $v0, 0x586d50
    a0 = s1;                                                    // 0x00586d0c: move $a0, $s1
    func_005c5e00();  // 5c5e00                                 // 0x00586d10: jal 0x5c5e00
    a1 = 0x1a3;                                                 // 0x00586d14: addiu $a1, $zero, 0x1a3
    v0 = v0 & 0xff;                                             // 0x00586d18: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x586d34;                           // 0x00586d1c: beqz $v0, 0x586d34
    /* nop */                                                   // 0x00586d20: nop 
    v0 = *(int16_t*)((s2) + 0x24);                              // 0x00586d24: lh $v0, 0x24($s2)
    v0 = v0 + -2;                                               // 0x00586d28: addiu $v0, $v0, -2
    goto label_0x586d40;                                        // 0x00586d2c: b 0x586d40
    *(uint16_t*)((s2) + 0x24) = v0;                             // 0x00586d30: sh $v0, 0x24($s2)
label_0x586d34:
    v0 = *(int16_t*)((s2) + 0x24);                              // 0x00586d34: lh $v0, 0x24($s2)
    v0 = v0 + -4;                                               // 0x00586d38: addiu $v0, $v0, -4
    *(uint16_t*)((s2) + 0x24) = v0;                             // 0x00586d3c: sh $v0, 0x24($s2)
label_0x586d40:
    v0 = *(int16_t*)((s2) + 0x24);                              // 0x00586d40: lh $v0, 0x24($s2)
    if (v0 > 0) goto label_0x586d50;                            // 0x00586d44: bgtz $v0, 0x586d50
    v0 = 1;                                                     // 0x00586d48: addiu $v0, $zero, 1
    *(uint16_t*)((s2) + 0x24) = v0;                             // 0x00586d4c: sh $v0, 0x24($s2)
label_0x586d50:
    v0 = *(int16_t*)((s2) + 0x24);                              // 0x00586d50: lh $v0, 0x24($s2)
    at = (v0 < 2) ? 1 : 0;                                      // 0x00586d54: slti $at, $v0, 2
    if (at == 0) goto label_0x586d8c;                           // 0x00586d58: beqz $at, 0x586d8c
    v0 = 0x100 << 16;                                           // 0x00586d5c: lui $v0, 0x100
    v0 = 8 << 16;                                               // 0x00586d60: lui $v0, 8
    v0 = s0 & v0;                                               // 0x00586d64: and $v0, $s0, $v0
    if (v0 == 0) goto label_0x586d88;                           // 0x00586d68: beqz $v0, 0x586d88
    /* nop */                                                   // 0x00586d6c: nop 
    *(uint16_t*)((s2) + 0x24) = 0;                              // 0x00586d70: sh $zero, 0x24($s2)
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x00586d74: lbu $a0, 2($s2)
    func_00589360();  // 589360                                 // 0x00586d78: jal 0x589360
    a1 = s1;                                                    // 0x00586d7c: move $a1, $s1
    goto label_0x586db8;                                        // 0x00586d80: b 0x586db8
    v0 = 3;                                                     // 0x00586d84: addiu $v0, $zero, 3
label_0x586d88:
    v0 = 0x100 << 16;                                           // 0x00586d88: lui $v0, 0x100
label_0x586d8c:
    v0 = s0 & v0;                                               // 0x00586d8c: and $v0, $s0, $v0
    if (v0 == 0) goto label_0x586da0;                           // 0x00586d90: beqz $v0, 0x586da0
    v0 = 0x10 << 16;                                            // 0x00586d94: lui $v0, 0x10
    goto label_0x586db8;                                        // 0x00586d98: b 0x586db8
    v0 = 1;                                                     // 0x00586d9c: addiu $v0, $zero, 1
label_0x586da0:
    v0 = s0 & v0;                                               // 0x00586da0: and $v0, $s0, $v0
    if (v0 == 0) goto label_0x586db4;                           // 0x00586da4: beqz $v0, 0x586db4
    /* nop */                                                   // 0x00586da8: nop 
    goto label_0x586db8;                                        // 0x00586dac: b 0x586db8
    v0 = 1;                                                     // 0x00586db0: addiu $v0, $zero, 1
label_0x586db4:
    v0 = 2;                                                     // 0x00586db4: addiu $v0, $zero, 2
label_0x586db8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00586db8: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00586dbc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00586dc0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00586dc4: lq $s0, 0($sp)
    return;                                                     // 0x00586dc8: jr $ra
    sp = sp + 0x40;                                             // 0x00586dcc: addiu $sp, $sp, 0x40
}