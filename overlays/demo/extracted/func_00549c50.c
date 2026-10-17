void func_00549c50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00549c50: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x00549c54: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00549c58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00549c5c: sq $s0, 0($sp)
    a1 = g_003135f0;  // Global at 0x003135f0                   // 0x00549c60: lw $a1, 0x35f0($at)
    s0 = a0;                                                    // 0x00549c64: move $s0, $a0
    a3 = *(int32_t*)((a0) + 4);                                 // 0x00549c68: lw $a3, 4($a0)
    at = 0x31 << 16;                                            // 0x00549c6c: lui $at, 0x31
    v1 = g_00313608;  // Global at 0x00313608                   // 0x00549c70: lw $v1, 0x3608($at)
    v1 = a1 | v1;                                               // 0x00549c74: or $v1, $a1, $v1
    at = ((unsigned)a3 < (unsigned)8) ? 1 : 0;                  // 0x00549c78: sltiu $at, $a3, 8
    if (at == 0) goto label_0x549d8c;                           // 0x00549c7c: beqz $at, 0x549d8c
    a1 = v1 & 0xffff;                                           // 0x00549c80: andi $a1, $v1, 0xffff
    a2 = 0x57 << 16;                                            // 0x00549c84: lui $a2, 0x57
    v1 = a3 << 2;                                               // 0x00549c88: sll $v1, $a3, 2
    a2 = 0x0056bef0;  // a2 + -0x4110                           // 0x00549c8c: addiu $a2, $a2, -0x4110
    v1 = v1 + a2;                                               // 0x00549c90: addu $v1, $v1, $a2
    v1 = *(int32_t*)(v1);                                       // 0x00549c94: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00549c98: jr $v1
    /* nop */                                                   // 0x00549c9c: nop 
label_0x549ca0:
    v0 = a3 + 1;                                                // 0x00549ca0: addiu $v0, $a3, 1
    v1 = 0xa;                                                   // 0x00549ca4: addiu $v1, $zero, 0xa
    *(uint32_t*)((s0) + 4) = v0;                                // 0x00549ca8: sw $v0, 4($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x00549cac: sw $zero, 8($s0)
    v0 = 0x56 << 16;                                            // 0x00549cb0: lui $v0, 0x56
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x00549cb4: sw $v1, 0x1c($s0)
    v0 = 0x00565520;  // v0 + 0x5520                            // 0x00549cb8: addiu $v0, $v0, 0x5520
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x00549cbc: lw $v1, 0x10($s0)
    v1 = v1 << 2;                                               // 0x00549cc0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00549cc4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x00549cc8: lw $v0, 0($v0)
    *(uint32_t*)((s0) + 0xa4) = v0;                             // 0x00549ccc: sw $v0, 0xa4($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x00549cd0: lw $v0, 0x10($s0)
    if (v0 == 0) goto label_0x549ce4;                           // 0x00549cd4: beqz $v0, 0x549ce4
    /* nop */                                                   // 0x00549cd8: nop 
    goto label_0x549cf0;                                        // 0x00549cdc: b 0x549cf0
    /* nop */                                                   // 0x00549ce0: nop 
label_0x549ce4:
    v0 = g_0024b074;  // Global at 0x0024b074 (gp-0x607c)       // 0x00549ce4: lw $v0, -0x607c($gp)
    v0 = *(int32_t*)((v0) + 0x2254);                            // 0x00549ce8: lw $v0, 0x2254($v0)
    *(uint32_t*)((s0) + 0xa8) = v0;                             // 0x00549cec: sw $v0, 0xa8($s0)
label_0x549cf0:
    a0 = 0x55 << 16;                                            // 0x00549cf0: lui $a0, 0x55
    func_001af280();  // 1af280                                 // 0x00549cf4: jal 0x1af280
    a0 = 0x00549da0;  // a0 + -0x6260                           // 0x00549cf8: addiu $a0, $a0, -0x6260
    v0 = 1;                                                     // 0x00549cfc: addiu $v0, $zero, 1
    a0 = 8;                                                     // 0x00549d00: addiu $a0, $zero, 8
    func_001bb9e0();  // 1bb9e0                                 // 0x00549d04: jal 0x1bb9e0
    *(uint32_t*)((s0) + 0xac) = v0;                             // 0x00549d08: sw $v0, 0xac($s0)
    goto label_0x549d90;                                        // 0x00549d0c: b 0x549d90
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00549d10: ld $ra, 0x10($sp)
label_0x549d14:
    v1 = *(int32_t*)((s0) + 0x1c);                              // 0x00549d14: lw $v1, 0x1c($s0)
    v1 = v1 + -1;                                               // 0x00549d18: addiu $v1, $v1, -1
    if (v1 > 0) goto label_0x549d8c;                            // 0x00549d1c: bgtz $v1, 0x549d8c
    *(uint32_t*)((s0) + 0x1c) = v1;                             // 0x00549d20: sw $v1, 0x1c($s0)
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00549d24: lw $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x00549d28: addiu $v1, $v1, 1
    goto label_0x549d8c;                                        // 0x00549d2c: b 0x549d8c
    *(uint32_t*)((s0) + 4) = v1;                                // 0x00549d30: sw $v1, 4($s0)
label_0x549d34:
    func_0054a460();  // 54a460                                 // 0x00549d34: jal 0x54a460
    /* nop */                                                   // 0x00549d38: nop 
    goto label_0x549d8c;                                        // 0x00549d3c: b 0x549d8c
    /* nop */                                                   // 0x00549d40: nop 
label_0x549d44:
    func_0054a7f0();  // 54a7f0                                 // 0x00549d44: jal 0x54a7f0
    /* nop */                                                   // 0x00549d48: nop 
    goto label_0x549d8c;                                        // 0x00549d4c: b 0x549d8c
    /* nop */                                                   // 0x00549d50: nop 
label_0x549d54:
    func_0054c590();  // 54c590                                 // 0x00549d54: jal 0x54c590
    /* nop */                                                   // 0x00549d58: nop 
    goto label_0x549d8c;                                        // 0x00549d5c: b 0x549d8c
    /* nop */                                                   // 0x00549d60: nop 
label_0x549d64:
    func_0054ccb0();  // 54ccb0                                 // 0x00549d64: jal 0x54ccb0
    /* nop */                                                   // 0x00549d68: nop 
    goto label_0x549d8c;                                        // 0x00549d6c: b 0x549d8c
    /* nop */                                                   // 0x00549d70: nop 
label_0x549d74:
    func_0054d550();  // 54d550                                 // 0x00549d74: jal 0x54d550
    /* nop */                                                   // 0x00549d78: nop 
    goto label_0x549d8c;                                        // 0x00549d7c: b 0x549d8c
    /* nop */                                                   // 0x00549d80: nop 
label_0x549d84:
    func_0054da50();  // 54da50                                 // 0x00549d84: jal 0x54da50
    /* nop */                                                   // 0x00549d88: nop 
label_0x549d8c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00549d8c: ld $ra, 0x10($sp)
label_0x549d90:
    s0 = *(vec128_t*)(sp);                                      // 0x00549d90: lq $s0, 0($sp)
    return;                                                     // 0x00549d94: jr $ra
    sp = sp + 0x20;                                             // 0x00549d98: addiu $sp, $sp, 0x20
}