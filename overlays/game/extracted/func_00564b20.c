void func_00564b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00564b20: addiu $sp, $sp, -0x10
    v0 = 0x40;                                                  // 0x00564b24: addiu $v0, $zero, 0x40
    *(uint64_t*)(sp) = ra;                                      // 0x00564b28: sd $ra, 0($sp)
    v1 = g_0024af68;  // Global at 0x0024af68 (gp-0x6188)       // 0x00564b2c: lh $v1, -0x6188($gp)
    if (v1 != v0) goto label_0x564b40;                          // 0x00564b30: bne $v1, $v0, 0x564b40
    v0 = 0x39 << 16;                                            // 0x00564b34: lui $v0, 0x39
    goto label_0x564c08;                                        // 0x00564b38: b 0x564c08
    v0 = 0;                                                     // 0x00564b3c: move $v0, $zero
label_0x564b40:
    v1 = v1 << 2;                                               // 0x00564b40: sll $v1, $v1, 2
    v0 = 0x003880d0;  // v0 + -0x7f30                           // 0x00564b44: addiu $v0, $v0, -0x7f30
    v0 = v0 + v1;                                               // 0x00564b48: addu $v0, $v0, $v1
    *(uint32_t*)(v0) = a0;                                      // 0x00564b4c: sw $a0, 0($v0)
    v1 = g_0024af68;  // Global at 0x0024af68 (gp-0x6188)       // 0x00564b50: lh $v1, -0x6188($gp)
    v0 = g_0024af70;  // Global at 0x0024af70 (gp-0x6180)       // 0x00564b54: lw $v0, -0x6180($gp)
    v1 = v1 + 1;                                                // 0x00564b58: addiu $v1, $v1, 1
    if (v0 != a0) goto label_0x564b9c;                          // 0x00564b5c: bne $v0, $a0, 0x564b9c
    g_0024af68 = v1;  // Global at 0x0024af68 (gp-0x6188)       // 0x00564b60: sh $v1, -0x6188($gp)
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x00564b64: lw $v0, 0x1c($a0)
    if (v0 != 0) goto label_0x564b7c;                           // 0x00564b68: bnez $v0, 0x564b7c
    /* nop */                                                   // 0x00564b6c: nop 
    g_0024af6c = 0;  // Global at 0x0024af6c (gp-0x6184)        // 0x00564b70: sw $zero, -0x6184($gp)
    goto label_0x564b88;                                        // 0x00564b74: b 0x564b88
    g_0024af70 = 0;  // Global at 0x0024af70 (gp-0x6180)        // 0x00564b78: sw $zero, -0x6180($gp)
label_0x564b7c:
    *(uint32_t*)((v0) + 0x20) = 0;                              // 0x00564b7c: sw $zero, 0x20($v0)
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x00564b80: lw $v0, 0x1c($a0)
    g_0024af70 = v0;  // Global at 0x0024af70 (gp-0x6180)       // 0x00564b84: sw $v0, -0x6180($gp)
label_0x564b88:
    a1 = 0;                                                     // 0x00564b88: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00564b8c: jal 0x107c70
    a2 = 0x250;                                                 // 0x00564b90: addiu $a2, $zero, 0x250
    goto label_0x564c08;                                        // 0x00564b94: b 0x564c08
    v0 = 1;                                                     // 0x00564b98: addiu $v0, $zero, 1
label_0x564b9c:
    v0 = g_0024af6c;  // Global at 0x0024af6c (gp-0x6184)       // 0x00564b9c: lw $v0, -0x6184($gp)
    if (v0 != a0) goto label_0x564be0;                          // 0x00564ba0: bne $v0, $a0, 0x564be0
    /* nop */                                                   // 0x00564ba4: nop 
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x00564ba8: lw $v0, 0x20($a0)
    if (v0 != 0) goto label_0x564bc0;                           // 0x00564bac: bnez $v0, 0x564bc0
    /* nop */                                                   // 0x00564bb0: nop 
    g_0024af6c = 0;  // Global at 0x0024af6c (gp-0x6184)        // 0x00564bb4: sw $zero, -0x6184($gp)
    goto label_0x564bcc;                                        // 0x00564bb8: b 0x564bcc
    g_0024af70 = 0;  // Global at 0x0024af70 (gp-0x6180)        // 0x00564bbc: sw $zero, -0x6180($gp)
label_0x564bc0:
    *(uint32_t*)((v0) + 0x1c) = 0;                              // 0x00564bc0: sw $zero, 0x1c($v0)
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x00564bc4: lw $v0, 0x20($a0)
    g_0024af6c = v0;  // Global at 0x0024af6c (gp-0x6184)       // 0x00564bc8: sw $v0, -0x6184($gp)
label_0x564bcc:
    a1 = 0;                                                     // 0x00564bcc: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00564bd0: jal 0x107c70
    a2 = 0x250;                                                 // 0x00564bd4: addiu $a2, $zero, 0x250
    goto label_0x564c08;                                        // 0x00564bd8: b 0x564c08
    v0 = 1;                                                     // 0x00564bdc: addiu $v0, $zero, 1
label_0x564be0:
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x00564be0: lw $v1, 0x1c($a0)
    a1 = 0;                                                     // 0x00564be4: move $a1, $zero
    v0 = *(int32_t*)((a0) + 0x20);                              // 0x00564be8: lw $v0, 0x20($a0)
    a2 = 0x250;                                                 // 0x00564bec: addiu $a2, $zero, 0x250
    *(uint32_t*)((v0) + 0x1c) = v1;                             // 0x00564bf0: sw $v1, 0x1c($v0)
    v1 = *(int32_t*)((a0) + 0x20);                              // 0x00564bf4: lw $v1, 0x20($a0)
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x00564bf8: lw $v0, 0x1c($a0)
    func_00107c70();  // 107c70                                 // 0x00564bfc: jal 0x107c70
    *(uint32_t*)((v0) + 0x20) = v1;                             // 0x00564c00: sw $v1, 0x20($v0)
    v0 = 1;                                                     // 0x00564c04: addiu $v0, $zero, 1
label_0x564c08:
    ra = *(int64_t*)(sp);                                       // 0x00564c08: ld $ra, 0($sp)
    return;                                                     // 0x00564c0c: jr $ra
    sp = sp + 0x10;                                             // 0x00564c10: addiu $sp, $sp, 0x10
}