void func_006d9b10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d9b10: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d9b14: sd $ra, 0($sp)
    a1 = *(int32_t*)(a0);                                       // 0x006d9b18: lw $a1, 0($a0)
    a2 = *(int32_t*)((a0) + 4);                                 // 0x006d9b1c: lw $a2, 4($a0)
    v0 = ((unsigned)a1 < (unsigned)3) ? 1 : 0;                  // 0x006d9b20: sltiu $v0, $a1, 3
    if (v0 != 0) goto label_0x6d9b34;                           // 0x006d9b24: bnez $v0, 0x6d9b34
    a0 = *(int32_t*)((a0) + 8);                                 // 0x006d9b28: lw $a0, 8($a0)
    goto label_0x6d9bf0;                                        // 0x006d9b2c: b 0x6d9bf0
    v0 = 0;                                                     // 0x006d9b30: move $v0, $zero
label_0x6d9b34:
    at = 0x49 << 16;                                            // 0x006d9b34: lui $at, 0x49
    v0 = 0x49 << 16;                                            // 0x006d9b38: lui $v0, 0x49
    v1 = g_00491291;  // Global at 0x00491291                   // 0x006d9b3c: lbu $v1, 0x1291($at)
    v0 = 0x00491218;  // v0 + 0x1218                            // 0x006d9b40: addiu $v0, $v0, 0x1218
    v1 = v1 << 2;                                               // 0x006d9b44: sll $v1, $v1, 2
    v1 = v0 + v1;                                               // 0x006d9b48: addu $v1, $v0, $v1
    v0 = *(int32_t*)(v1);                                       // 0x006d9b4c: lw $v0, 0($v1)
    v0 = v0 + 1;                                                // 0x006d9b50: addiu $v0, $v0, 1
    if (a0 == 0) goto label_0x6d9ba4;                           // 0x006d9b54: beqz $a0, 0x6d9ba4
    *(uint32_t*)(v1) = v0;                                      // 0x006d9b58: sw $v0, 0($v1)
    v0 = 0x49 << 16;                                            // 0x006d9b5c: lui $v0, 0x49
    v1 = a1 << 6;                                               // 0x006d9b60: sll $v1, $a1, 6
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006d9b64: addiu $v0, $v0, -0x190
    a0 = v0 + v1;                                               // 0x006d9b68: addu $a0, $v0, $v1
    v0 = (unsigned)a2 >> 5;                                     // 0x006d9b6c: srl $v0, $a2, 5
    v1 = a2 & 0x1f;                                             // 0x006d9b70: andi $v1, $a2, 0x1f
    v0 = v0 << 2;                                               // 0x006d9b74: sll $v0, $v0, 2
    a0 = v0 + a0;                                               // 0x006d9b78: addu $a0, $v0, $a0
    v0 = 1;                                                     // 0x006d9b7c: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x006d9b80: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x006d9b84: lw $v0, 0($a0)
    v0 = v1 & v0;                                               // 0x006d9b88: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6d9bf0;                           // 0x006d9b8c: bnez $v0, 0x6d9bf0
    v0 = 0;                                                     // 0x006d9b90: move $v0, $zero
    func_0066be60();  // 66be60                                 // 0x006d9b94: jal 0x66be60
    /* nop */                                                   // 0x006d9b98: nop 
    goto label_0x6d9bf0;                                        // 0x006d9b9c: b 0x6d9bf0
    v0 = 2;                                                     // 0x006d9ba0: addiu $v0, $zero, 2
label_0x6d9ba4:
    v0 = 0x49 << 16;                                            // 0x006d9ba4: lui $v0, 0x49
    v1 = a1 << 6;                                               // 0x006d9ba8: sll $v1, $a1, 6
    v0 = 0x0048fe70;  // v0 + -0x190                            // 0x006d9bac: addiu $v0, $v0, -0x190
    a0 = v0 + v1;                                               // 0x006d9bb0: addu $a0, $v0, $v1
    v0 = (unsigned)a2 >> 5;                                     // 0x006d9bb4: srl $v0, $a2, 5
    v1 = a2 & 0x1f;                                             // 0x006d9bb8: andi $v1, $a2, 0x1f
    v0 = v0 << 2;                                               // 0x006d9bbc: sll $v0, $v0, 2
    a0 = v0 + a0;                                               // 0x006d9bc0: addu $a0, $v0, $a0
    v0 = 1;                                                     // 0x006d9bc4: addiu $v0, $zero, 1
    v1 = v0 << v1;                                              // 0x006d9bc8: sllv $v1, $v0, $v1
    v0 = *(int32_t*)(a0);                                       // 0x006d9bcc: lw $v0, 0($a0)
    v0 = v1 & v0;                                               // 0x006d9bd0: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x6d9bec;                           // 0x006d9bd4: beqz $v0, 0x6d9bec
    /* nop */                                                   // 0x006d9bd8: nop 
    func_0066be60();  // 66be60                                 // 0x006d9bdc: jal 0x66be60
    /* nop */                                                   // 0x006d9be0: nop 
    goto label_0x6d9bf0;                                        // 0x006d9be4: b 0x6d9bf0
    v0 = 2;                                                     // 0x006d9be8: addiu $v0, $zero, 2
label_0x6d9bec:
    v0 = 0;                                                     // 0x006d9bec: move $v0, $zero
label_0x6d9bf0:
    ra = *(int64_t*)(sp);                                       // 0x006d9bf0: ld $ra, 0($sp)
    return;                                                     // 0x006d9bf4: jr $ra
    sp = sp + 0x10;                                             // 0x006d9bf8: addiu $sp, $sp, 0x10
}