void func_0034ca00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0034ca00: addiu $sp, $sp, -0x50
    at = 0x31 << 16;                                            // 0x0034ca04: lui $at, 0x31
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0034ca08: sd $ra, 0x40($sp)
    v1 = 2;                                                     // 0x0034ca0c: addiu $v1, $zero, 2
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0034ca10: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0034ca14: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0034ca18: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0034ca1c: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0034ca20: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0034ca24: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0034ca28: move $s1, $a2
    a0 = g_003137f5;  // Global at 0x003137f5                   // 0x0034ca2c: lbu $a0, 0x37f5($at)
    if (a0 != v1) goto label_0x34cb38;                          // 0x0034ca30: bne $a0, $v1, 0x34cb38
    s0 = a3;                                                    // 0x0034ca34: move $s0, $a3
    a0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034ca38: lw $a0, -0x6094($gp)
    at = 0x31 << 16;                                            // 0x0034ca3c: lui $at, 0x31
    v1 = g_00313806;  // Global at 0x00313806                   // 0x0034ca40: lhu $v1, 0x3806($at)
    a0 = *(int32_t*)((a0) + 0x18);                              // 0x0034ca44: lw $a0, 0x18($a0)
    if (a0 == v1) goto label_0x34ca5c;                          // 0x0034ca48: beq $a0, $v1, 0x34ca5c
    v1 = 1;                                                     // 0x0034ca4c: addiu $v1, $zero, 1
    func_0034c880();  // 34c880                                 // 0x0034ca50: jal 0x34c880
    /* nop */                                                   // 0x0034ca54: nop 
    v1 = 1;                                                     // 0x0034ca58: addiu $v1, $zero, 1
label_0x34ca5c:
    if (s0 == v1) goto label_0x34cb38;                          // 0x0034ca5c: beq $s0, $v1, 0x34cb38
    /* nop */                                                   // 0x0034ca60: nop 
    if (s3 == 0) goto label_0x34caf0;                           // 0x0034ca64: beqz $s3, 0x34caf0
    /* nop */                                                   // 0x0034ca68: nop 
    v1 = g_0024b050;  // Global at 0x0024b050 (gp-0x60a0)       // 0x0034ca6c: lw $v1, -0x60a0($gp)
    v0 = 0x1e0;                                                 // 0x0034ca70: addiu $v0, $zero, 0x1e0
    if (v1 != v0) goto label_0x34ca80;                          // 0x0034ca74: bne $v1, $v0, 0x34ca80
    /* nop */                                                   // 0x0034ca78: nop 
    s3 = s3 + 0x400;                                            // 0x0034ca7c: addiu $s3, $s3, 0x400
label_0x34ca80:
    v0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034ca80: lw $v0, -0x6094($gp)
    a2 = s2;                                                    // 0x0034ca84: move $a2, $s2
    g_0024b058 = s3;  // Global at 0x0024b058 (gp-0x6098)       // 0x0034ca88: sw $s3, -0x6098($gp)
    a3 = s1;                                                    // 0x0034ca8c: move $a3, $s1
    a0 = *(int32_t*)((v0) + 0x20);                              // 0x0034ca90: lw $a0, 0x20($v0)
    func_0034c540();  // 34c540                                 // 0x0034ca94: jal 0x34c540
    a1 = s3;                                                    // 0x0034ca98: move $a1, $s3
    at = 0x29 << 16;                                            // 0x0034ca9c: lui $at, 0x29
    v0 = 0 & 1;                                                 // 0x0034caa0: andi $v0, $zero, 1
    a2 = g_0029033c;  // Global at 0x0029033c                   // 0x0034caa4: lw $a2, 0x33c($at)
    v1 = v0 << 6;                                               // 0x0034caa8: sll $v1, $v0, 6
    v0 = -0x41;                                                 // 0x0034caac: addiu $v0, $zero, -0x41
    a0 = 0;                                                     // 0x0034cab0: move $a0, $zero
    a1 = *(uint8_t*)(a2);                                       // 0x0034cab4: lbu $a1, 0($a2)
    v0 = a1 & v0;                                               // 0x0034cab8: and $v0, $a1, $v0
    v0 = v0 | v1;                                               // 0x0034cabc: or $v0, $v0, $v1
    func_00114560();  // 114560                                 // 0x0034cac0: jal 0x114560
    *(uint8_t*)(a2) = v0;                                       // 0x0034cac4: sb $v0, 0($a2)
    func_0018d4c0();  // 18d4c0                                 // 0x0034cac8: jal 0x18d4c0
    /* nop */                                                   // 0x0034cacc: nop 
    v0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cad0: lw $v0, -0x6094($gp)
    at = 0x29 << 16;                                            // 0x0034cad4: lui $at, 0x29
    a1 = *(int32_t*)((v0) + 0xc);                               // 0x0034cad8: lw $a1, 0xc($v0)
    func_001033b0();  // 1033b0                                 // 0x0034cadc: jal 0x1033b0
    a0 = g_0029033c;  // Global at 0x0029033c                   // 0x0034cae0: lw $a0, 0x33c($at)
    a0 = 0;                                                     // 0x0034cae4: move $a0, $zero
    func_00113130();  // 113130                                 // 0x0034cae8: jal 0x113130
    a1 = 0;                                                     // 0x0034caec: move $a1, $zero
label_0x34caf0:
    v1 = g_0024b058;  // Global at 0x0024b058 (gp-0x6098)       // 0x0034caf0: lw $v1, -0x6098($gp)
    if (v1 == 0) goto label_0x34cb38;                           // 0x0034caf4: beqz $v1, 0x34cb38
    /* nop */                                                   // 0x0034caf8: nop 
    v1 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cafc: lw $v1, -0x6094($gp)
    v0 = *(int32_t*)((v1) + 0x1c);                              // 0x0034cb00: lw $v0, 0x1c($v1)
    if (v0 == 0) goto label_0x34cb14;                           // 0x0034cb04: beqz $v0, 0x34cb14
    /* nop */                                                   // 0x0034cb08: nop 
    goto label_0x34cb18;                                        // 0x0034cb0c: b 0x34cb18
    s0 = *(int32_t*)((v1) + 0x10);                              // 0x0034cb10: lw $s0, 0x10($v1)
label_0x34cb14:
    s0 = *(int32_t*)((v1) + 0x14);                              // 0x0034cb14: lw $s0, 0x14($v1)
label_0x34cb18:
    func_0018d4c0();  // 18d4c0                                 // 0x0034cb18: jal 0x18d4c0
    /* nop */                                                   // 0x0034cb1c: nop 
    func_00193e90();  // 193e90                                 // 0x0034cb20: jal 0x193e90
    a0 = s0;                                                    // 0x0034cb24: move $a0, $s0
    a0 = g_0024b05c;  // Global at 0x0024b05c (gp-0x6094)       // 0x0034cb28: lw $a0, -0x6094($gp)
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x0034cb2c: lw $v1, 0x1c($a0)
    v1 = v1 ^ 1;                                                // 0x0034cb30: xori $v1, $v1, 1
    *(uint32_t*)((a0) + 0x1c) = v1;                             // 0x0034cb34: sw $v1, 0x1c($a0)
label_0x34cb38:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0034cb38: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0034cb3c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0034cb40: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0034cb44: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0034cb48: lq $s0, 0($sp)
    return;                                                     // 0x0034cb4c: jr $ra
    sp = sp + 0x50;                                             // 0x0034cb50: addiu $sp, $sp, 0x50
}