void func_00712b50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00712b50: addiu $sp, $sp, -0x40
    v1 = 0x80;                                                  // 0x00712b54: addiu $v1, $zero, 0x80
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00712b58: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00712b5c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00712b60: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00712b64: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00712b68: sq $s0, 0($sp)
    a0 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x00712b6c: lh $a0, -0x61b0($gp)
    if (a0 == v1) goto label_0x712c48;                          // 0x00712b70: beq $a0, $v1, 0x712c48
    /* nop */                                                   // 0x00712b74: nop 
    s1 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x00712b78: lw $s1, -0x61a8($gp)
    goto label_0x712bb0;                                        // 0x00712b7c: b 0x712bb0
    a1 = 0xc;                                                   // 0x00712b80: addiu $a1, $zero, 0xc
label_0x712b84:
    v1 = *(uint8_t*)((s1) + 0x30);                              // 0x00712b84: lbu $v1, 0x30($s1)
    if (v1 != a1) goto label_0x712bac;                          // 0x00712b88: bne $v1, $a1, 0x712bac
    /* nop */                                                   // 0x00712b8c: nop 
    v1 = *(int32_t*)((s1) + 0x40);                              // 0x00712b90: lw $v1, 0x40($s1)
    if (v1 != 0) goto label_0x712bac;                           // 0x00712b94: bnez $v1, 0x712bac
    /* nop */                                                   // 0x00712b98: nop 
    a0 = *(int32_t*)((s1) + 0x44);                              // 0x00712b9c: lw $a0, 0x44($s1)
    v1 = *(int32_t*)((s2) + 0x60);                              // 0x00712ba0: lw $v1, 0x60($s2)
    if (a0 == v1) goto label_0x712bbc;                          // 0x00712ba4: beq $a0, $v1, 0x712bbc
    s0 = 0;                                                     // 0x00712ba8: move $s0, $zero
label_0x712bac:
    s1 = *(int32_t*)((s1) + 0x28);                              // 0x00712bac: lw $s1, 0x28($s1)
label_0x712bb0:
    if (s1 != 0) goto label_0x712b84;                           // 0x00712bb0: bnez $s1, 0x712b84
    /* nop */                                                   // 0x00712bb4: nop 
    s0 = 0;                                                     // 0x00712bb8: move $s0, $zero
label_0x712bbc:
    v1 = s0 << 4;                                               // 0x00712bbc: sll $v1, $s0, 4
label_0x712bc0:
    a0 = 0x48 << 16;                                            // 0x00712bc0: lui $a0, 0x48
    a1 = v1 + s0;                                               // 0x00712bc4: addu $a1, $v1, $s0
    a0 = 0x0047bd30;  // a0 + -0x42d0                           // 0x00712bc8: addiu $a0, $a0, -0x42d0
    a1 = a1 << 8;                                               // 0x00712bcc: sll $a1, $a1, 8
    v1 = 1;                                                     // 0x00712bd0: addiu $v1, $zero, 1
    a1 = a0 + a1;                                               // 0x00712bd4: addu $a1, $a0, $a1
    a0 = *(uint8_t*)((a1) + 8);                                 // 0x00712bd8: lbu $a0, 8($a1)
    if (a0 != v1) goto label_0x712c38;                          // 0x00712bdc: bne $a0, $v1, 0x712c38
    /* nop */                                                   // 0x00712be0: nop 
    a0 = *(uint8_t*)((a1) + 9);                                 // 0x00712be4: lbu $a0, 9($a1)
    v1 = 0x2c;                                                  // 0x00712be8: addiu $v1, $zero, 0x2c
    if (a0 != v1) goto label_0x712c38;                          // 0x00712bec: bne $a0, $v1, 0x712c38
    /* nop */                                                   // 0x00712bf0: nop 
    a1 = a1 + 0x38;                                             // 0x00712bf4: addiu $a1, $a1, 0x38
    func_005ae910();  // 5ae910                                 // 0x00712bf8: jal 0x5ae910
    a0 = s1;                                                    // 0x00712bfc: move $a0, $s1
    a2 = 1;                                                     // 0x00712c00: addiu $a2, $zero, 1
    if (v0 != a2) goto label_0x712c38;                          // 0x00712c04: bne $v0, $a2, 0x712c38
    /* nop */                                                   // 0x00712c08: nop 
    a0 = *(int32_t*)((s2) + 0x64);                              // 0x00712c0c: lw $a0, 0x64($s2)
    v1 = 0x49 << 16;                                            // 0x00712c10: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x00712c14: addiu $v1, $v1, -0x190
    a1 = a0 & 0x1f;                                             // 0x00712c18: andi $a1, $a0, 0x1f
    a0 = (unsigned)a0 >> 5;                                     // 0x00712c1c: srl $a0, $a0, 5
    a1 = a2 << a1;                                              // 0x00712c20: sllv $a1, $a2, $a1
    a0 = a0 << 2;                                               // 0x00712c24: sll $a0, $a0, 2
    a0 = v1 + a0;                                               // 0x00712c28: addu $a0, $v1, $a0
    v1 = *(int32_t*)(a0);                                       // 0x00712c2c: lw $v1, 0($a0)
    v1 = v1 | a1;                                               // 0x00712c30: or $v1, $v1, $a1
    *(uint32_t*)(a0) = v1;                                      // 0x00712c34: sw $v1, 0($a0)
label_0x712c38:
    s0 = s0 + 1;                                                // 0x00712c38: addiu $s0, $s0, 1
    v1 = (s0 < 4) ? 1 : 0;                                      // 0x00712c3c: slti $v1, $s0, 4
    if (v1 != 0) goto label_0x712bc0;                           // 0x00712c40: bnez $v1, 0x712bc0
    v1 = s0 << 4;                                               // 0x00712c44: sll $v1, $s0, 4
label_0x712c48:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00712c48: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00712c4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00712c50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00712c54: lq $s0, 0($sp)
    return;                                                     // 0x00712c58: jr $ra
    sp = sp + 0x40;                                             // 0x00712c5c: addiu $sp, $sp, 0x40
}