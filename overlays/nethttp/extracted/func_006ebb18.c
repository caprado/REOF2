void func_006ebb18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006ebb18: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006ebb1c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006ebb20: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006ebb24: sd $ra, 0x20($sp)
    s0 = a0;                                                    // 0x006ebb28: move $s0, $a0
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006ebb2c: lw $v0, 8($s0)
    if (v0 != 0) goto label_0x6ebb58;                           // 0x006ebb30: bnez $v0, 0x6ebb58
    s1 = a1;                                                    // 0x006ebb34: move $s1, $a1
    a0 = 0x14;                                                  // 0x006ebb38: addiu $a0, $zero, 0x14
    a1 = 0xa5;                                                  // 0x006ebb3c: addiu $a1, $zero, 0xa5
    a2 = 0xbc;                                                  // 0x006ebb40: addiu $a2, $zero, 0xbc
    a3 = 0;                                                     // 0x006ebb44: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ebb48: jal 0x6d3230
    t0 = 0;                                                     // 0x006ebb4c: move $t0, $zero
    goto label_0x6ebc38;                                        // 0x006ebb50: b 0x6ebc38
    v0 = 0;                                                     // 0x006ebb54: move $v0, $zero
label_0x6ebb58:
    func_006f7990();  // 6f7990                                 // 0x006ebb58: jal 0x6f7990
    a0 = s0;                                                    // 0x006ebb5c: move $a0, $s0
    if (v0 == 0) { a0 = *(int32_t*)((s0) + 0x24); goto label_0x6ebb78; }  // 0x006ebb60: beqzl $v0, 0x6ebb78
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebb64: lw $a0, 0x24($s0)
    func_006f7498();  // 6f7498                                 // 0x006ebb68: jal 0x6f7498
    a0 = *(int32_t*)((s0) + 0xb0);                              // 0x006ebb6c: lw $a0, 0xb0($s0)
    *(uint32_t*)((s0) + 0xb0) = 0;                              // 0x006ebb70: sw $zero, 0xb0($s0)
    a0 = *(int32_t*)((s0) + 0x24);                              // 0x006ebb74: lw $a0, 0x24($s0)
label_0x6ebb78:
    v1 = 0x6000;                                                // 0x006ebb78: addiu $v1, $zero, 0x6000
    v0 = 0x5000;                                                // 0x006ebb7c: addiu $v0, $zero, 0x5000
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x006ebb80: sw $zero, 0xd4($s0)
    if (a0 != 0) v0 = v1;                                       // 0x006ebb84: movn $v0, $v1, $a0
    *(uint32_t*)((s0) + 0x5c) = 0;                              // 0x006ebb88: sw $zero, 0x5c($s0)
    *(uint32_t*)((s0) + 0x30) = v0;                             // 0x006ebb8c: sw $v0, 0x30($s0)
    a0 = 1;                                                     // 0x006ebb90: addiu $a0, $zero, 1
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x006ebb94: sw $zero, 0x2c($s0)
    a1 = 0xf0;                                                  // 0x006ebb98: addiu $a1, $zero, 0xf0
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006ebb9c: sw $zero, 4($s0)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006ebba0: lw $v0, 8($s0)
    a2 = *(int32_t*)((s0) + 0xdc);                              // 0x006ebba4: lw $a2, 0xdc($s0)
    v1 = *(int32_t*)(v0);                                       // 0x006ebba8: lw $v1, 0($v0)
    *(uint32_t*)((s0) + 0x18) = a0;                             // 0x006ebbac: sw $a0, 0x18($s0)
    *(uint32_t*)((s0) + 0x10c) = v1;                            // 0x006ebbb0: sw $v1, 0x10c($s0)
    *(uint32_t*)((s0) + 0x38) = a1;                             // 0x006ebbb4: sw $a1, 0x38($s0)
    *(uint32_t*)(s0) = v1;                                      // 0x006ebbb8: sw $v1, 0($s0)
    a0 = *(int32_t*)((s0) + 0x3c);                              // 0x006ebbbc: lw $a0, 0x3c($s0)
    v0 = *(int32_t*)((a2) + 0xa4);                              // 0x006ebbc0: lw $v0, 0xa4($a2)
    if (a0 == 0) goto label_0x6ebbd8;                           // 0x006ebbc4: beqz $a0, 0x6ebbd8
    *(uint32_t*)((s0) + 0x58) = v0;                             // 0x006ebbc8: sw $v0, 0x58($s0)
    func_006ca438();  // 6ca438                                 // 0x006ebbcc: jal 0x6ca438
    /* nop */                                                   // 0x006ebbd0: nop 
    *(uint32_t*)((s0) + 0x3c) = 0;                              // 0x006ebbd4: sw $zero, 0x3c($s0)
label_0x6ebbd8:
    func_006ed508();  // 6ed508                                 // 0x006ebbd8: jal 0x6ed508
    a0 = s0;                                                    // 0x006ebbdc: move $a0, $s0
    if (s1 != 0) goto label_0x6ebc24;                           // 0x006ebbe0: bnez $s1, 0x6ebc24
    *(uint32_t*)((s0) + 0x108) = 0;                             // 0x006ebbe4: sw $zero, 0x108($s0)
    v0 = *(int32_t*)((s0) + 0xb0);                              // 0x006ebbe8: lw $v0, 0xb0($s0)
    if (v0 == 0) goto label_0x6ebc04;                           // 0x006ebbec: beqz $v0, 0x6ebc04
    v0 = 0x6f << 16;                                            // 0x006ebbf0: lui $v0, 0x6f
    v1 = *(int32_t*)((s0) + 0x20);                              // 0x006ebbf4: lw $v1, 0x20($s0)
    v0 = 0x006ec138;  // v0 + -0x3ec8                           // 0x006ebbf8: addiu $v0, $v0, -0x3ec8
    if (v1 != v0) { v1 = *(int32_t*)((s0) + 8); goto label_0x6ebc28; }  // 0x006ebbfc: bnel $v1, $v0, 0x6ebc28
    /* (delay slot executed only when the branch above is taken) */  // 0x006ebc00: lw $v1, 8($s0)
label_0x6ebc04:
    v0 = *(int32_t*)((s0) + 0xdc);                              // 0x006ebc04: lw $v0, 0xdc($s0)
    a0 = s0;                                                    // 0x006ebc08: move $a0, $s0
    func_006ed168();  // 6ed168                                 // 0x006ebc0c: jal 0x6ed168
    a1 = *(int32_t*)(v0);                                       // 0x006ebc10: lw $a1, 0($v0)
    if (v0 != 0) goto label_0x6ebc38;                           // 0x006ebc14: bnez $v0, 0x6ebc38
    v0 = 1;                                                     // 0x006ebc18: addiu $v0, $zero, 1
    goto label_0x6ebc38;                                        // 0x006ebc1c: b 0x6ebc38
    v0 = 0;                                                     // 0x006ebc20: move $v0, $zero
label_0x6ebc24:
    v1 = *(int32_t*)((s0) + 8);                                 // 0x006ebc24: lw $v1, 8($s0)
label_0x6ebc28:
    v0 = *(int32_t*)((v1) + 8);                                 // 0x006ebc28: lw $v0, 8($v1)
    /* call function at address in v0 */                        // 0x006ebc2c: jalr $v0
    a0 = s0;                                                    // 0x006ebc30: move $a0, $s0
    v0 = 1;                                                     // 0x006ebc34: addiu $v0, $zero, 1
label_0x6ebc38:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006ebc38: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006ebc3c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ebc40: ld $s0, 0($sp)
    return;                                                     // 0x006ebc44: jr $ra
    sp = sp + 0x30;                                             // 0x006ebc48: addiu $sp, $sp, 0x30
}