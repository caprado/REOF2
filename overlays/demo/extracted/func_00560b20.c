void func_00560b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00560b20: addiu $sp, $sp, -0x10
    a3 = 0;                                                     // 0x00560b24: move $a3, $zero
    *(uint64_t*)(sp) = ra;                                      // 0x00560b28: sd $ra, 0($sp)
    t0 = -1;                                                    // 0x00560b2c: addiu $t0, $zero, -1
    t5 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560b30: lw $t5, -0x6064($gp)
    t3 = *(int32_t*)((t5) + 0x74);                              // 0x00560b34: lw $t3, 0x74($t5)
    goto label_0x560b80;                                        // 0x00560b38: b 0x560b80
    t4 = t5 + 0x74;                                             // 0x00560b3c: addiu $t4, $t5, 0x74
label_0x560b40:
    t1 = *(int32_t*)(t4);                                       // 0x00560b40: lw $t1, 0($t4)
    v1 = a3 << 2;                                               // 0x00560b44: sll $v1, $a3, 2
    v1 = v1 + a3;                                               // 0x00560b48: addu $v1, $v1, $a3
    a2 = 0;                                                     // 0x00560b4c: move $a2, $zero
    v1 = v1 << 2;                                               // 0x00560b50: sll $v1, $v1, 2
    goto label_0x560b70;                                        // 0x00560b54: b 0x560b70
    t2 = t5 + v1;                                               // 0x00560b58: addu $t2, $t5, $v1
label_0x560b5c:
    v1 = t2 + v1;                                               // 0x00560b5c: addu $v1, $t2, $v1
    v1 = *(int32_t*)((v1) + 0xdc);                              // 0x00560b60: lw $v1, 0xdc($v1)
    if (v1 == t0) goto label_0x560b90;                          // 0x00560b64: beq $v1, $t0, 0x560b90
    v1 = 3;                                                     // 0x00560b68: addiu $v1, $zero, 3
    a2 = a2 + 1;                                                // 0x00560b6c: addiu $a2, $a2, 1
label_0x560b70:
    v1 = (a2 < t1) ? 1 : 0;                                     // 0x00560b70: slt $v1, $a2, $t1
    if (v1 != 0) goto label_0x560b5c;                           // 0x00560b74: bnez $v1, 0x560b5c
    v1 = a2 << 2;                                               // 0x00560b78: sll $v1, $a2, 2
    a3 = a3 + 1;                                                // 0x00560b7c: addiu $a3, $a3, 1
label_0x560b80:
    v1 = (a3 < t3) ? 1 : 0;                                     // 0x00560b80: slt $v1, $a3, $t3
    if (v1 != 0) goto label_0x560b40;                           // 0x00560b84: bnez $v1, 0x560b40
    /* nop */                                                   // 0x00560b88: nop 
    v1 = 3;                                                     // 0x00560b8c: addiu $v1, $zero, 3
label_0x560b90:
    if (a0 == v1) goto label_0x560cc0;                          // 0x00560b90: beq $a0, $v1, 0x560cc0
    v1 = a2 + -1;                                               // 0x00560b94: addiu $v1, $a2, -1
    v1 = 2;                                                     // 0x00560b98: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x560c68;                          // 0x00560b9c: beq $a0, $v1, 0x560c68
    t0 = 1;                                                     // 0x00560ba0: addiu $t0, $zero, 1
    if (a0 == t0) goto label_0x560c14;                          // 0x00560ba4: beq $a0, $t0, 0x560c14
    /* nop */                                                   // 0x00560ba8: nop 
    if (a0 == 0) goto label_0x560bbc;                           // 0x00560bac: beqz $a0, 0x560bbc
    /* nop */                                                   // 0x00560bb0: nop 
    goto label_0x560d0c;                                        // 0x00560bb4: b 0x560d0c
    ra = *(int64_t*)(sp);                                       // 0x00560bb8: ld $ra, 0($sp)
label_0x560bbc:
    a0 = a3 + 1;                                                // 0x00560bbc: addiu $a0, $a3, 1
    at = (a0 < t3) ? 1 : 0;                                     // 0x00560bc0: slt $at, $a0, $t3
    if (at == 0) goto label_0x560d08;                           // 0x00560bc4: beqz $at, 0x560d08
    a0 = a3 << 2;                                               // 0x00560bc8: sll $a0, $a3, 2
    t1 = a2 << 2;                                               // 0x00560bcc: sll $t1, $a2, 2
    a0 = a0 + a3;                                               // 0x00560bd0: addu $a0, $a0, $a3
    a2 = -1;                                                    // 0x00560bd4: addiu $a2, $zero, -1
    a3 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560bd8: lw $a3, -0x6064($gp)
    t0 = a0 << 2;                                               // 0x00560bdc: sll $t0, $a0, 2
    a0 = t0 + a3;                                               // 0x00560be0: addu $a0, $t0, $a3
    a3 = t1 + a0;                                               // 0x00560be4: addu $a3, $t1, $a0
    a0 = *(int32_t*)((a3) + 0xf0);                              // 0x00560be8: lw $a0, 0xf0($a3)
    *(uint32_t*)((a3) + 0xdc) = a0;                             // 0x00560bec: sw $a0, 0xdc($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560bf0: lw $a0, -0x6064($gp)
    a0 = t0 + a0;                                               // 0x00560bf4: addu $a0, $t0, $a0
    a0 = t1 + a0;                                               // 0x00560bf8: addu $a0, $t1, $a0
    if (a1 == 0) goto label_0x560d08;                           // 0x00560bfc: beqz $a1, 0x560d08
    *(uint32_t*)((a0) + 0xf0) = a2;                             // 0x00560c00: sw $a2, 0xf0($a0)
    func_001b8000();  // 1b8000                                 // 0x00560c04: jal 0x1b8000
    a0 = v1;                                                    // 0x00560c08: move $a0, $v1
    goto label_0x560d08;                                        // 0x00560c0c: b 0x560d08
    /* nop */                                                   // 0x00560c10: nop 
label_0x560c14:
    a0 = a3 + -1;                                               // 0x00560c14: addiu $a0, $a3, -1
    if (a0 < 0) goto label_0x560d08;                            // 0x00560c18: bltz $a0, 0x560d08
    a0 = a3 << 2;                                               // 0x00560c1c: sll $a0, $a3, 2
    t1 = a2 << 2;                                               // 0x00560c20: sll $t1, $a2, 2
    a0 = a0 + a3;                                               // 0x00560c24: addu $a0, $a0, $a3
    a2 = -1;                                                    // 0x00560c28: addiu $a2, $zero, -1
    a3 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560c2c: lw $a3, -0x6064($gp)
    t0 = a0 << 2;                                               // 0x00560c30: sll $t0, $a0, 2
    a0 = t0 + a3;                                               // 0x00560c34: addu $a0, $t0, $a3
    a3 = t1 + a0;                                               // 0x00560c38: addu $a3, $t1, $a0
    a0 = *(int32_t*)((a3) + 0xc8);                              // 0x00560c3c: lw $a0, 0xc8($a3)
    *(uint32_t*)((a3) + 0xdc) = a0;                             // 0x00560c40: sw $a0, 0xdc($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560c44: lw $a0, -0x6064($gp)
    a0 = t0 + a0;                                               // 0x00560c48: addu $a0, $t0, $a0
    a0 = t1 + a0;                                               // 0x00560c4c: addu $a0, $t1, $a0
    if (a1 == 0) goto label_0x560d08;                           // 0x00560c50: beqz $a1, 0x560d08
    *(uint32_t*)((a0) + 0xc8) = a2;                             // 0x00560c54: sw $a2, 0xc8($a0)
    func_001b8000();  // 1b8000                                 // 0x00560c58: jal 0x1b8000
    a0 = v1;                                                    // 0x00560c5c: move $a0, $v1
    goto label_0x560d08;                                        // 0x00560c60: b 0x560d08
    /* nop */                                                   // 0x00560c64: nop 
label_0x560c68:
    a0 = a2 + 1;                                                // 0x00560c68: addiu $a0, $a2, 1
    at = (a0 < t3) ? 1 : 0;                                     // 0x00560c6c: slt $at, $a0, $t3
    if (at == 0) goto label_0x560d08;                           // 0x00560c70: beqz $at, 0x560d08
    a0 = a3 << 2;                                               // 0x00560c74: sll $a0, $a3, 2
    t1 = a2 << 2;                                               // 0x00560c78: sll $t1, $a2, 2
    a0 = a0 + a3;                                               // 0x00560c7c: addu $a0, $a0, $a3
    a2 = -1;                                                    // 0x00560c80: addiu $a2, $zero, -1
    a3 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560c84: lw $a3, -0x6064($gp)
    t0 = a0 << 2;                                               // 0x00560c88: sll $t0, $a0, 2
    a0 = t0 + a3;                                               // 0x00560c8c: addu $a0, $t0, $a3
    a3 = t1 + a0;                                               // 0x00560c90: addu $a3, $t1, $a0
    a0 = *(int32_t*)((a3) + 0xe0);                              // 0x00560c94: lw $a0, 0xe0($a3)
    *(uint32_t*)((a3) + 0xdc) = a0;                             // 0x00560c98: sw $a0, 0xdc($a3)
    a0 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560c9c: lw $a0, -0x6064($gp)
    a0 = t0 + a0;                                               // 0x00560ca0: addu $a0, $t0, $a0
    a0 = t1 + a0;                                               // 0x00560ca4: addu $a0, $t1, $a0
    if (a1 == 0) goto label_0x560d08;                           // 0x00560ca8: beqz $a1, 0x560d08
    *(uint32_t*)((a0) + 0xe0) = a2;                             // 0x00560cac: sw $a2, 0xe0($a0)
    func_001b8000();  // 1b8000                                 // 0x00560cb0: jal 0x1b8000
    a0 = v1;                                                    // 0x00560cb4: move $a0, $v1
    goto label_0x560d08;                                        // 0x00560cb8: b 0x560d08
    /* nop */                                                   // 0x00560cbc: nop 
label_0x560cc0:
    if (v1 < 0) goto label_0x560d08;                            // 0x00560cc0: bltz $v1, 0x560d08
    t0 = a2 << 2;                                               // 0x00560cc4: sll $t0, $a2, 2
    v1 = a3 << 2;                                               // 0x00560cc8: sll $v1, $a3, 2
    a2 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560ccc: lw $a2, -0x6064($gp)
    v1 = v1 + a3;                                               // 0x00560cd0: addu $v1, $v1, $a3
    a3 = v1 << 2;                                               // 0x00560cd4: sll $a3, $v1, 2
    a0 = -1;                                                    // 0x00560cd8: addiu $a0, $zero, -1
    v1 = a3 + a2;                                               // 0x00560cdc: addu $v1, $a3, $a2
    a2 = t0 + v1;                                               // 0x00560ce0: addu $a2, $t0, $v1
    v1 = *(int32_t*)((a2) + 0xd8);                              // 0x00560ce4: lw $v1, 0xd8($a2)
    *(uint32_t*)((a2) + 0xdc) = v1;                             // 0x00560ce8: sw $v1, 0xdc($a2)
    v1 = g_0024b08c;  // Global at 0x0024b08c (gp-0x6064)       // 0x00560cec: lw $v1, -0x6064($gp)
    v1 = a3 + v1;                                               // 0x00560cf0: addu $v1, $a3, $v1
    v1 = t0 + v1;                                               // 0x00560cf4: addu $v1, $t0, $v1
    if (a1 == 0) goto label_0x560d08;                           // 0x00560cf8: beqz $a1, 0x560d08
    *(uint32_t*)((v1) + 0xd8) = a0;                             // 0x00560cfc: sw $a0, 0xd8($v1)
    func_001b8000();  // 1b8000                                 // 0x00560d00: jal 0x1b8000
    a0 = 2;                                                     // 0x00560d04: addiu $a0, $zero, 2
label_0x560d08:
    ra = *(int64_t*)(sp);                                       // 0x00560d08: ld $ra, 0($sp)
label_0x560d0c:
    return;                                                     // 0x00560d0c: jr $ra
    sp = sp + 0x10;                                             // 0x00560d10: addiu $sp, $sp, 0x10
}