void func_00550c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00550c80: addiu $sp, $sp, -0x20
    at = 0x31 << 16;                                            // 0x00550c84: lui $at, 0x31
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00550c88: sd $ra, 0x10($sp)
    v1 = a0 & 0xffff;                                           // 0x00550c8c: andi $v1, $a0, 0xffff
    *(vec128_t*)(sp) = s0;                                      // 0x00550c90: sq $s0, 0($sp)
    v0 = 1;                                                     // 0x00550c94: addiu $v0, $zero, 1
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x00550c98: lhu $a1, 0x37bc($at)
    s0 = a0;                                                    // 0x00550c9c: move $s0, $a0
    a2 = v0 << v1;                                              // 0x00550ca0: sllv $a2, $v0, $v1
    v1 = 0x49 << 16;                                            // 0x00550ca4: lui $v1, 0x49
    v1 = 0x00490214;  // v1 + 0x214                             // 0x00550ca8: addiu $v1, $v1, 0x214
    a0 = a1 << 1;                                               // 0x00550cac: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00550cb0: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00550cb4: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x00550cb8: addu $v1, $v1, $a0
    v1 = *(uint16_t*)(v1);                                      // 0x00550cbc: lhu $v1, 0($v1)
    v1 = v1 & a2;                                               // 0x00550cc0: and $v1, $v1, $a2
    if (v1 == 0) goto label_0x550cd4;                           // 0x00550cc4: beqz $v1, 0x550cd4
    /* nop */                                                   // 0x00550cc8: nop 
    goto label_0x550d88;                                        // 0x00550ccc: b 0x550d88
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550cd0: ld $ra, 0x10($sp)
label_0x550cd4:
    v0 = 0x49 << 16;                                            // 0x00550cd4: lui $v0, 0x49
    v0 = 0x00490210;  // v0 + 0x210                             // 0x00550cd8: addiu $v0, $v0, 0x210
    v0 = v0 + a0;                                               // 0x00550cdc: addu $v0, $v0, $a0
    v0 = *(uint16_t*)(v0);                                      // 0x00550ce0: lhu $v0, 0($v0)
    v0 = v0 & a2;                                               // 0x00550ce4: and $v0, $v0, $a2
    if (v0 == 0) goto label_0x550cf8;                           // 0x00550ce8: beqz $v0, 0x550cf8
    v0 = 0x49 << 16;                                            // 0x00550cec: lui $v0, 0x49
    goto label_0x550d84;                                        // 0x00550cf0: b 0x550d84
    v0 = 2;                                                     // 0x00550cf4: addiu $v0, $zero, 2
label_0x550cf8:
    v0 = 0x00490216;  // v0 + 0x216                             // 0x00550cf8: addiu $v0, $v0, 0x216
    v0 = v0 + a0;                                               // 0x00550cfc: addu $v0, $v0, $a0
    v0 = *(uint16_t*)(v0);                                      // 0x00550d00: lhu $v0, 0($v0)
    v0 = v0 & a2;                                               // 0x00550d04: and $v0, $v0, $a2
    if (v0 == 0) goto label_0x550d18;                           // 0x00550d08: beqz $v0, 0x550d18
    /* nop */                                                   // 0x00550d0c: nop 
    goto label_0x550d84;                                        // 0x00550d10: b 0x550d84
    v0 = 3;                                                     // 0x00550d14: addiu $v0, $zero, 3
label_0x550d18:
    func_00550920();  // 550920                                 // 0x00550d18: jal 0x550920
    a0 = s0 & 0xff;                                             // 0x00550d1c: andi $a0, $s0, 0xff
    if (v0 != 0) goto label_0x550d30;                           // 0x00550d20: bnez $v0, 0x550d30
    a1 = s0 & 0xffff;                                           // 0x00550d24: andi $a1, $s0, 0xffff
    goto label_0x550d84;                                        // 0x00550d28: b 0x550d84
    v0 = 0;                                                     // 0x00550d2c: move $v0, $zero
label_0x550d30:
    v1 = 0x48 << 16;                                            // 0x00550d30: lui $v1, 0x48
    a0 = a1 << 1;                                               // 0x00550d34: sll $a0, $a1, 1
    v1 = 0x00479721;  // v1 + -0x68df                           // 0x00550d38: addiu $v1, $v1, -0x68df
    a0 = a0 + a1;                                               // 0x00550d3c: addu $a0, $a0, $a1
    v0 = 2;                                                     // 0x00550d40: addiu $v0, $zero, 2
    a0 = a0 << 5;                                               // 0x00550d44: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00550d48: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00550d4c: lbu $v1, 0($v1)
    if (v1 == v0) goto label_0x550d84;                          // 0x00550d50: beq $v1, $v0, 0x550d84
    v0 = 6;                                                     // 0x00550d54: addiu $v0, $zero, 6
    v0 = 1;                                                     // 0x00550d58: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x550d7c;                          // 0x00550d5c: beq $v1, $v0, 0x550d7c
    v0 = 5;                                                     // 0x00550d60: addiu $v0, $zero, 5
    if (v1 == 0) goto label_0x550d74;                           // 0x00550d64: beqz $v1, 0x550d74
    v0 = 4;                                                     // 0x00550d68: addiu $v0, $zero, 4
    goto label_0x550d84;                                        // 0x00550d6c: b 0x550d84
    v0 = 0;                                                     // 0x00550d70: move $v0, $zero
label_0x550d74:
    goto label_0x550d84;                                        // 0x00550d74: b 0x550d84
    /* nop */                                                   // 0x00550d78: nop 
label_0x550d7c:
    goto label_0x550d84;                                        // 0x00550d7c: b 0x550d84
    /* nop */                                                   // 0x00550d80: nop 
label_0x550d84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00550d84: ld $ra, 0x10($sp)
label_0x550d88:
    s0 = *(vec128_t*)(sp);                                      // 0x00550d88: lq $s0, 0($sp)
    return;                                                     // 0x00550d8c: jr $ra
    sp = sp + 0x20;                                             // 0x00550d90: addiu $sp, $sp, 0x20
}