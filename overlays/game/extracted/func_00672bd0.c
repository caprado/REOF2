void func_00672bd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00672bd0: addiu $sp, $sp, -0x30
    v0 = 4;                                                     // 0x00672bd4: addiu $v0, $zero, 4
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00672bd8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00672bdc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00672be0: sq $s0, 0($sp)
    a1 = *(int32_t*)(a0);                                       // 0x00672be4: lw $a1, 0($a0)
    s0 = *(uint16_t*)((a0) + 4);                                // 0x00672be8: lhu $s0, 4($a0)
    if (a1 != v0) goto label_0x672bfc;                          // 0x00672bec: bne $a1, $v0, 0x672bfc
    a0 = *(int32_t*)((a0) + 8);                                 // 0x00672bf0: lw $a0, 8($a0)
    at = 0x49 << 16;                                            // 0x00672bf4: lui $at, 0x49
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x00672bf8: lbu $a1, 0x12bd($at)
label_0x672bfc:
    at = 0x49 << 16;                                            // 0x00672bfc: lui $at, 0x49
    v0 = 0x49 << 16;                                            // 0x00672c00: lui $v0, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x00672c04: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x00672c08: addiu $v0, $v0, 0x1218
    v1 = v1 << 2;                                               // 0x00672c0c: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x00672c10: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x00672c14: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x00672c18: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x672c74;                           // 0x00672c1c: beqz $a0, 0x672c74
    *(uint32_t*)(v1) = v0;                                      // 0x00672c20: sw $v0, 0($v1)
    v1 = a1 << 4;                                               // 0x00672c24: sll $v1, $a1, 4
    v0 = 0x48 << 16;                                            // 0x00672c28: lui $v0, 0x48
    v1 = v1 + a1;                                               // 0x00672c2c: addu $v1, $v1, $a1
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00672c30: addiu $v0, $v0, -0x42d0
    s1 = v1 << 8;                                               // 0x00672c34: sll $s1, $v1, 8
    a1 = 0;                                                     // 0x00672c38: move $a1, $zero
    func_00639f10();  // 639f10                                 // 0x00672c3c: jal 0x639f10
    a0 = v0 + s1;                                               // 0x00672c40: addu $a0, $v0, $s1
    v0 = v0 & 0xff;                                             // 0x00672c44: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x672cc4;                           // 0x00672c48: bnez $v0, 0x672cc4
    /* nop */                                                   // 0x00672c4c: nop 
    v0 = 0x48 << 16;                                            // 0x00672c50: lui $v0, 0x48
    v1 = s0 & 0xffff;                                           // 0x00672c54: andi $v1, $s0, 0xffff
    v0 = 0x0047bf12;  // v0 + -0x40ee                           // 0x00672c58: addiu $v0, $v0, -0x40ee
    v0 = v0 + s1;                                               // 0x00672c5c: addu $v0, $v0, $s1
    v0 = *(uint16_t*)(v0);                                      // 0x00672c60: lhu $v0, 0($v0)
    if (v1 != v0) goto label_0x672cc4;                          // 0x00672c64: bne $v1, $v0, 0x672cc4
    v0 = 0;                                                     // 0x00672c68: move $v0, $zero
    goto label_0x672cd4;                                        // 0x00672c6c: b 0x672cd4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00672c70: ld $ra, 0x20($sp)
label_0x672c74:
    v1 = a1 << 4;                                               // 0x00672c74: sll $v1, $a1, 4
    v0 = 0x48 << 16;                                            // 0x00672c78: lui $v0, 0x48
    v1 = v1 + a1;                                               // 0x00672c7c: addu $v1, $v1, $a1
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00672c80: addiu $v0, $v0, -0x42d0
    s1 = v1 << 8;                                               // 0x00672c84: sll $s1, $v1, 8
    a1 = 0;                                                     // 0x00672c88: move $a1, $zero
    func_00639f10();  // 639f10                                 // 0x00672c8c: jal 0x639f10
    a0 = v0 + s1;                                               // 0x00672c90: addu $a0, $v0, $s1
    v0 = v0 & 0xff;                                             // 0x00672c94: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x672cbc;                           // 0x00672c98: bnez $v0, 0x672cbc
    /* nop */                                                   // 0x00672c9c: nop 
    v0 = 0x48 << 16;                                            // 0x00672ca0: lui $v0, 0x48
    v1 = s0 & 0xffff;                                           // 0x00672ca4: andi $v1, $s0, 0xffff
    v0 = 0x0047bf12;  // v0 + -0x40ee                           // 0x00672ca8: addiu $v0, $v0, -0x40ee
    v0 = v0 + s1;                                               // 0x00672cac: addu $v0, $v0, $s1
    v0 = *(uint16_t*)(v0);                                      // 0x00672cb0: lhu $v0, 0($v0)
    if (v1 == v0) goto label_0x672cc4;                          // 0x00672cb4: beq $v1, $v0, 0x672cc4
    /* nop */                                                   // 0x00672cb8: nop 
label_0x672cbc:
    goto label_0x672cd0;                                        // 0x00672cbc: b 0x672cd0
    v0 = 0;                                                     // 0x00672cc0: move $v0, $zero
label_0x672cc4:
    func_0066be60();  // 66be60                                 // 0x00672cc4: jal 0x66be60
    /* nop */                                                   // 0x00672cc8: nop 
    v0 = 2;                                                     // 0x00672ccc: addiu $v0, $zero, 2
label_0x672cd0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00672cd0: ld $ra, 0x20($sp)
label_0x672cd4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00672cd4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00672cd8: lq $s0, 0($sp)
    return;                                                     // 0x00672cdc: jr $ra
    sp = sp + 0x30;                                             // 0x00672ce0: addiu $sp, $sp, 0x30
}