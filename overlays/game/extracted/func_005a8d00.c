void func_005a8d00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005a8d00: addiu $sp, $sp, -0x50
    at = 0x47 << 16;                                            // 0x005a8d04: lui $at, 0x47
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a8d08: sd $ra, 0x40($sp)
    v0 = -1;                                                    // 0x005a8d0c: addiu $v0, $zero, -1
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a8d10: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a8d14: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a8d18: sq $s1, 0x10($sp)
    s2 = 0x47 << 16;                                            // 0x005a8d1c: lui $s2, 0x47
    *(vec128_t*)(sp) = s0;                                      // 0x005a8d20: sq $s0, 0($sp)
    v1 = g_00475074;  // Global at 0x00475074                   // 0x005a8d24: lw $v1, 0x5074($at)
    if (v1 == v0) goto label_0x5a8d50;                          // 0x005a8d28: beq $v1, $v0, 0x5a8d50
    s2 = 0x004747e0;  // s2 + 0x47e0                            // 0x005a8d2c: addiu $s2, $s2, 0x47e0
    a1 = 0;                                                     // 0x005a8d30: move $a1, $zero
label_0x5a8d34:
    a0 = *(int32_t*)((s2) + 0x894);                             // 0x005a8d34: lw $a0, 0x894($s2)
    v0 = a1 << 2;                                               // 0x005a8d38: sll $v0, $a1, 2
    v1 = s2 + v0;                                               // 0x005a8d3c: addu $v1, $s2, $v0
    a1 = a1 + 1;                                                // 0x005a8d40: addiu $a1, $a1, 1
    v0 = (a1 < 0x80) ? 1 : 0;                                   // 0x005a8d44: slti $v0, $a1, 0x80
    if (v0 != 0) goto label_0x5a8d34;                           // 0x005a8d48: bnez $v0, 0x5a8d34
    *(uint32_t*)((v1) + 0x920) = a0;                            // 0x005a8d4c: sw $a0, 0x920($v1)
label_0x5a8d50:
    func_001b7a70();  // 1b7a70                                 // 0x005a8d50: jal 0x1b7a70
    a0 = 0x64;                                                  // 0x005a8d54: addiu $a0, $zero, 0x64
    if (v0 == 0) goto label_0x5a8d90;                           // 0x005a8d58: beqz $v0, 0x5a8d90
    s0 = 0;                                                     // 0x005a8d5c: move $s0, $zero
    at = 0x31 << 16;                                            // 0x005a8d60: lui $at, 0x31
    v0 = 1;                                                     // 0x005a8d64: addiu $v0, $zero, 1
    v1 = g_003137ba;  // Global at 0x003137ba                   // 0x005a8d68: lhu $v1, 0x37ba($at)
    if (v1 != v0) goto label_0x5a8d8c;                          // 0x005a8d6c: bne $v1, $v0, 0x5a8d8c
    at = 0x31 << 16;                                            // 0x005a8d70: lui $at, 0x31
    v0 = 0x19;                                                  // 0x005a8d74: addiu $v0, $zero, 0x19
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x005a8d78: lhu $v1, 0x37bc($at)
    if (v1 != v0) goto label_0x5a8d8c;                          // 0x005a8d7c: bne $v1, $v0, 0x5a8d8c
    /* nop */                                                   // 0x005a8d80: nop 
    func_00674640();  // 674640                                 // 0x005a8d84: jal 0x674640
    /* nop */                                                   // 0x005a8d88: nop 
label_0x5a8d8c:
    s0 = 0;                                                     // 0x005a8d8c: move $s0, $zero
label_0x5a8d90:
    v0 = s0 << 1;                                               // 0x005a8d90: sll $v0, $s0, 1
label_0x5a8d94:
    v0 = v0 + s0;                                               // 0x005a8d94: addu $v0, $v0, $s0
    v0 = v0 << 5;                                               // 0x005a8d98: sll $v0, $v0, 5
    s1 = s2 + v0;                                               // 0x005a8d9c: addu $s1, $s2, $v0
    v0 = *(uint8_t*)((s1) + 0x4f4b);                            // 0x005a8da0: lbu $v0, 0x4f4b($s1)
    if (v0 == 0) goto label_0x5a8df0;                           // 0x005a8da4: beqz $v0, 0x5a8df0
    s3 = s1 + 0x4f4b;                                           // 0x005a8da8: addiu $s3, $s1, 0x4f4b
    v0 = *(uint8_t*)((s1) + 0x4f43);                            // 0x005a8dac: lbu $v0, 0x4f43($s1)
    if (v0 != 0) goto label_0x5a8df0;                           // 0x005a8db0: bnez $v0, 0x5a8df0
    a0 = s0 & 0xff;                                             // 0x005a8db4: andi $a0, $s0, 0xff
    func_00691260();  // 691260                                 // 0x005a8db8: jal 0x691260
    /* nop */                                                   // 0x005a8dbc: nop 
    *(uint8_t*)(s3) = 0;                                        // 0x005a8dc0: sb $zero, 0($s3)
    v0 = 0x80;                                                  // 0x005a8dc4: addiu $v0, $zero, 0x80
    v1 = *(uint8_t*)((s1) + 0x4f55);                            // 0x005a8dc8: lbu $v1, 0x4f55($s1)
    if (v1 == v0) goto label_0x5a8ddc;                          // 0x005a8dcc: beq $v1, $v0, 0x5a8ddc
    a0 = s1 + 0x4f55;                                           // 0x005a8dd0: addiu $a0, $s1, 0x4f55
    if (v1 != 0) goto label_0x5a8de8;                           // 0x005a8dd4: bnez $v1, 0x5a8de8
    /* nop */                                                   // 0x005a8dd8: nop 
label_0x5a8ddc:
    v0 = 0x28;                                                  // 0x005a8ddc: addiu $v0, $zero, 0x28
    goto label_0x5a8df0;                                        // 0x005a8de0: b 0x5a8df0
    *(uint16_t*)((s1) + 0x4f56) = v0;                           // 0x005a8de4: sh $v0, 0x4f56($s1)
label_0x5a8de8:
    *(uint16_t*)((s1) + 0x4f56) = 0;                            // 0x005a8de8: sh $zero, 0x4f56($s1)
    *(uint8_t*)(a0) = 0;                                        // 0x005a8dec: sb $zero, 0($a0)
label_0x5a8df0:
    s0 = s0 + 1;                                                // 0x005a8df0: addiu $s0, $s0, 1
    v0 = (s0 < 0x10) ? 1 : 0;                                   // 0x005a8df4: slti $v0, $s0, 0x10
    if (v0 != 0) goto label_0x5a8d94;                           // 0x005a8df8: bnez $v0, 0x5a8d94
    v0 = s0 << 1;                                               // 0x005a8dfc: sll $v0, $s0, 1
    func_005a8a90();  // 5a8a90                                 // 0x005a8e00: jal 0x5a8a90
    /* nop */                                                   // 0x005a8e04: nop 
    a1 = 0x1f;                                                  // 0x005a8e08: addiu $a1, $zero, 0x1f
    a0 = 0x47 << 16;                                            // 0x005a8e0c: lui $a0, 0x47
    a0 = 0x004747e0;  // a0 + 0x47e0                            // 0x005a8e10: addiu $a0, $a0, 0x47e0
label_0x5a8e14:
    v1 = a1 << 1;                                               // 0x005a8e14: sll $v1, $a1, 1
    v1 = a0 + v1;                                               // 0x005a8e18: addu $v1, $a0, $v1
    a1 = a1 + -1;                                               // 0x005a8e1c: addiu $a1, $a1, -1
    *(uint16_t*)((v1) + 0x4f00) = 0;                            // 0x005a8e20: sh $zero, 0x4f00($v1)
    /* nop */                                                   // 0x005a8e24: nop 
    if (a1 >= 0) goto label_0x5a8e14;                           // 0x005a8e28: bgez $a1, 0x5a8e14
    /* nop */                                                   // 0x005a8e2c: nop 
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a8e30: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a8e34: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a8e38: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a8e3c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a8e40: lq $s0, 0($sp)
    return;                                                     // 0x005a8e44: jr $ra
    sp = sp + 0x50;                                             // 0x005a8e48: addiu $sp, $sp, 0x50
}