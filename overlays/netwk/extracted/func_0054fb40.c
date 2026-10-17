void func_0054fb40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054fb40: addiu $sp, $sp, -0x40
    v1 = 2;                                                     // 0x0054fb44: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054fb48: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054fb4c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054fb50: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054fb54: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x0054fb58: lb $a1, 4($a0)
    s1 = *(int32_t*)((a0) + 0x10);                              // 0x0054fb5c: lw $s1, 0x10($a0)
    if (a1 == v1) goto label_0x54fce0;                          // 0x0054fb60: beq $a1, $v1, 0x54fce0
    s2 = a0;                                                    // 0x0054fb64: move $s2, $a0
    v1 = 1;                                                     // 0x0054fb68: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x54fbd4;                          // 0x0054fb6c: beq $a1, $v1, 0x54fbd4
    /* nop */                                                   // 0x0054fb70: nop 
    if (a1 == 0) goto label_0x54fb84;                           // 0x0054fb74: beqz $a1, 0x54fb84
    a0 = a1 + 1;                                                // 0x0054fb78: addiu $a0, $a1, 1
    goto label_0x54fcec;                                        // 0x0054fb7c: b 0x54fcec
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054fb80: ld $ra, 0x30($sp)
label_0x54fb84:
    v1 = 0x16;                                                  // 0x0054fb84: addiu $v1, $zero, 0x16
    *(uint8_t*)((s2) + 4) = a0;                                 // 0x0054fb88: sb $a0, 4($s2)
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0054fb8c: sb $zero, 1($s2)
    a0 = *(uint8_t*)((s2) + 2);                                 // 0x0054fb90: lbu $a0, 2($s2)
    if (a0 == v1) goto label_0x54fbd0;                          // 0x0054fb94: beq $a0, $v1, 0x54fbd0
    v1 = -0x1a;                                                 // 0x0054fb98: addiu $v1, $zero, -0x1a
    v1 = 0x17;                                                  // 0x0054fb9c: addiu $v1, $zero, 0x17
    if (a0 == v1) goto label_0x54fbcc;                          // 0x0054fba0: beq $a0, $v1, 0x54fbcc
    v1 = 0xb;                                                   // 0x0054fba4: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x54fbcc;                          // 0x0054fba8: beq $a0, $v1, 0x54fbcc
    /* nop */                                                   // 0x0054fbac: nop 
    if (a0 == 0) goto label_0x54fbcc;                           // 0x0054fbb0: beqz $a0, 0x54fbcc
    v1 = 0x19;                                                  // 0x0054fbb4: addiu $v1, $zero, 0x19
    if (a0 == v1) goto label_0x54fbc8;                          // 0x0054fbb8: beq $a0, $v1, 0x54fbc8
    /* nop */                                                   // 0x0054fbbc: nop 
    goto label_0x54fbd4;                                        // 0x0054fbc0: b 0x54fbd4
    /* nop */                                                   // 0x0054fbc4: nop 
label_0x54fbc8:
    *(uint32_t*)((s2) + 0x30) = 0;                              // 0x0054fbc8: sw $zero, 0x30($s2)
label_0x54fbcc:
    v1 = -0x1a;                                                 // 0x0054fbcc: addiu $v1, $zero, -0x1a
label_0x54fbd0:
    *(uint32_t*)((s2) + 0x34) = v1;                             // 0x0054fbd0: sw $v1, 0x34($s2)
label_0x54fbd4:
    at = 0x63 << 16;                                            // 0x0054fbd4: lui $at, 0x63
    v1 = 2;                                                     // 0x0054fbd8: addiu $v1, $zero, 2
    a0 = g_0062e233;  // Global at 0x0062e233                   // 0x0054fbdc: lb $a0, -0x1dcd($at)
    if (a0 != v1) goto label_0x54fbf4;                          // 0x0054fbe0: bne $a0, $v1, 0x54fbf4
    /* nop */                                                   // 0x0054fbe4: nop 
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x0054fbe8: sb $v1, 4($s2)
    goto label_0x54fce8;                                        // 0x0054fbec: b 0x54fce8
    *(uint8_t*)((s2) + 5) = 0;                                  // 0x0054fbf0: sb $zero, 5($s2)
label_0x54fbf4:
    v1 = 1;                                                     // 0x0054fbf4: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x54fc10;                          // 0x0054fbf8: bne $a0, $v1, 0x54fc10
    /* nop */                                                   // 0x0054fbfc: nop 
    func_00549300();  // 549300                                 // 0x0054fc00: jal 0x549300
    a0 = s2;                                                    // 0x0054fc04: move $a0, $s2
    goto label_0x54fce8;                                        // 0x0054fc08: b 0x54fce8
    /* nop */                                                   // 0x0054fc0c: nop 
label_0x54fc10:
    a1 = *(uint8_t*)((s2) + 2);                                 // 0x0054fc10: lbu $a1, 2($s2)
    v1 = 8;                                                     // 0x0054fc14: addiu $v1, $zero, 8
    if (a1 != v1) goto label_0x54fc3c;                          // 0x0054fc18: bne $a1, $v1, 0x54fc3c
    a0 = a1 & 0xff;                                             // 0x0054fc1c: andi $a0, $a1, 0xff
    at = 0x63 << 16;                                            // 0x0054fc20: lui $at, 0x63
    a0 = *(int8_t*)((s2) + 3);                                  // 0x0054fc24: lb $a0, 3($s2)
    v1 = g_0062d87e;  // Global at 0x0062d87e                   // 0x0054fc28: lhu $v1, -0x2782($at)
    at = (a0 < v1) ? 1 : 0;                                     // 0x0054fc2c: slt $at, $a0, $v1
    if (at == 0) goto label_0x54fce8;                           // 0x0054fc30: beqz $at, 0x54fce8
    /* nop */                                                   // 0x0054fc34: nop 
    a0 = a1 & 0xff;                                             // 0x0054fc38: andi $a0, $a1, 0xff
label_0x54fc3c:
    v1 = 0x5e << 16;                                            // 0x0054fc3c: lui $v1, 0x5e
    v1 = 0x005dc210;  // v1 + -0x3df0                           // 0x0054fc40: addiu $v1, $v1, -0x3df0
    a0 = a0 << 2;                                               // 0x0054fc44: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0054fc48: addu $v1, $v1, $a0
    s0 = *(int32_t*)(v1);                                       // 0x0054fc4c: lw $s0, 0($v1)
    if (s0 == 0) goto label_0x54fcc0;                           // 0x0054fc50: beqz $s0, 0x54fcc0
    /* nop */                                                   // 0x0054fc54: nop 
    v1 = *(int8_t*)((s2) + 3);                                  // 0x0054fc58: lb $v1, 3($s2)
    v0 = v1 << 1;                                               // 0x0054fc5c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0054fc60: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x0054fc64: sll $v0, $v0, 2
    s0 = s0 + v0;                                               // 0x0054fc68: addu $s0, $s0, $v0
    func_005460a0();  // 5460a0                                 // 0x0054fc6c: jal 0x5460a0
    a0 = *(int8_t*)((s0) + 1);                                  // 0x0054fc70: lb $a0, 1($s0)
    v1 = *(int8_t*)(s1);                                        // 0x0054fc74: lb $v1, 0($s1)
    v0 = *(int8_t*)((s2) + 3);                                  // 0x0054fc78: lb $v0, 3($s2)
    if (v1 != v0) goto label_0x54fc98;                          // 0x0054fc7c: bne $v1, $v0, 0x54fc98
    a0 = 0;                                                     // 0x0054fc80: move $a0, $zero
    func_00546080();  // 546080                                 // 0x0054fc84: jal 0x546080
    a0 = 0xf;                                                   // 0x0054fc88: addiu $a0, $zero, 0xf
    v0 = 1;                                                     // 0x0054fc8c: addiu $v0, $zero, 1
    goto label_0x54fca4;                                        // 0x0054fc90: b 0x54fca4
    *(uint8_t*)((s2) + 1) = v0;                                 // 0x0054fc94: sb $v0, 1($s2)
label_0x54fc98:
    func_00546080();  // 546080                                 // 0x0054fc98: jal 0x546080
    /* nop */                                                   // 0x0054fc9c: nop 
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0054fca0: sb $zero, 1($s2)
label_0x54fca4:
    a1 = *(int16_t*)((s0) + 6);                                 // 0x0054fca4: lh $a1, 6($s0)
    a2 = *(int8_t*)((s0) + 3);                                  // 0x0054fca8: lb $a2, 3($s0)
    a3 = *(int32_t*)((s0) + 8);                                 // 0x0054fcac: lw $a3, 8($s0)
    func_00545fa0();  // 545fa0                                 // 0x0054fcb0: jal 0x545fa0
    a0 = *(int16_t*)((s0) + 4);                                 // 0x0054fcb4: lh $a0, 4($s0)
    goto label_0x54fce8;                                        // 0x0054fcb8: b 0x54fce8
    /* nop */                                                   // 0x0054fcbc: nop 
label_0x54fcc0:
    a0 = *(int8_t*)(s1);                                        // 0x0054fcc0: lb $a0, 0($s1)
    v1 = *(int8_t*)((s2) + 3);                                  // 0x0054fcc4: lb $v1, 3($s2)
    if (a0 != v1) goto label_0x54fcd8;                          // 0x0054fcc8: bne $a0, $v1, 0x54fcd8
    v1 = 1;                                                     // 0x0054fccc: addiu $v1, $zero, 1
    goto label_0x54fce8;                                        // 0x0054fcd0: b 0x54fce8
    *(uint8_t*)((s2) + 1) = v1;                                 // 0x0054fcd4: sb $v1, 1($s2)
label_0x54fcd8:
    goto label_0x54fce8;                                        // 0x0054fcd8: b 0x54fce8
    *(uint8_t*)((s2) + 1) = 0;                                  // 0x0054fcdc: sb $zero, 1($s2)
label_0x54fce0:
    func_00549300();  // 549300                                 // 0x0054fce0: jal 0x549300
    /* nop */                                                   // 0x0054fce4: nop 
label_0x54fce8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054fce8: ld $ra, 0x30($sp)
label_0x54fcec:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054fcec: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054fcf0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054fcf4: lq $s0, 0($sp)
    return;                                                     // 0x0054fcf8: jr $ra
    sp = sp + 0x40;                                             // 0x0054fcfc: addiu $sp, $sp, 0x40
}