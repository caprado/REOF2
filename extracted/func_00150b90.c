void func_00150b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00150b90: addiu $sp, $sp, -0x30
    v0 = 1;                                                     // 0x00150b94: addiu $v0, $zero, 1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00150b98: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x00150b9c: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x00150ba0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00150ba4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x00150ba8: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00150bac: sd $ra, 0x20($sp)
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x00150bb0: lw $v1, 0xc($s2)
    if (v1 != v0) goto label_0x150c30;                          // 0x00150bb4: bne $v1, $v0, 0x150c30
    v0 = v1 << 3;                                               // 0x00150bb8: sll $v0, $v1, 3
    s0 = *(int32_t*)((s2) + 0x2c4);                             // 0x00150bbc: lw $s0, 0x2c4($s2)
    func_00111f90();  // 111f90                                 // 0x00150bc0: jal 0x111f90
    a0 = s0;                                                    // 0x00150bc4: move $a0, $s0
    s1 = v0;                                                    // 0x00150bc8: move $s1, $v0
    if (s0 >= 0) { s0 = *(int32_t*)((s2) + 0x2c8); goto label_0x150bec; }  // 0x00150bcc: bgezl $s0, 0x150bec
    /* (delay slot executed only when the branch above is taken) */  // 0x00150bd0: lw $s0, 0x2c8($s2)
    a1 = 0 | 0x83e0;                                            // 0x00150bd4: ori $a1, $zero, 0x83e0
    a1 = (int64_t)a1 << 0x2f;                                   // 0x00150bd8: dsll32 $a1, $a1, 0xf
    func_00111998();  // 111998                                 // 0x00150bdc: jal 0x111998
    a0 = s1;                                                    // 0x00150be0: move $a0, $s1
    s1 = v0;                                                    // 0x00150be4: move $s1, $v0
    s0 = *(int32_t*)((s2) + 0x2c8);                             // 0x00150be8: lw $s0, 0x2c8($s2)
label_0x150bec:
    func_00111f90();  // 111f90                                 // 0x00150bec: jal 0x111f90
    a0 = s0;                                                    // 0x00150bf0: move $a0, $s0
    if (s0 >= 0) goto label_0x150c0c;                           // 0x00150bf4: bgez $s0, 0x150c0c
    /* nop */                                                   // 0x00150bf8: nop 
    a1 = 0 | 0x83e0;                                            // 0x00150bfc: ori $a1, $zero, 0x83e0
    a1 = (int64_t)a1 << 0x2f;                                   // 0x00150c00: dsll32 $a1, $a1, 0xf
    func_00111998();  // 111998                                 // 0x00150c04: jal 0x111998
    a0 = v0;                                                    // 0x00150c08: move $a0, $v0
label_0x150c0c:
    a0 = s1;                                                    // 0x00150c0c: move $a0, $s1
    func_00111ce0();  // 111ce0                                 // 0x00150c10: jal 0x111ce0
    a1 = v0;                                                    // 0x00150c14: move $a1, $v0
    v1 = 0 | 0xffc0;                                            // 0x00150c18: ori $v1, $zero, 0xffc0
    v1 = (int64_t)v1 << 0x2e;                                   // 0x00150c1c: dsll32 $v1, $v1, 0xe
    *(uint64_t*)((s2) + 0x2d8) = v0;                            // 0x00150c20: sd $v0, 0x2d8($s2)
    *(uint64_t*)((s2) + 0x2e0) = v1;                            // 0x00150c24: sd $v1, 0x2e0($s2)
    goto label_0x150d18;                                        // 0x00150c28: b 0x150d18
    s0 = *(int64_t*)(sp);                                       // 0x00150c2c: ld $s0, 0($sp)
label_0x150c30:
    s0 = *(int32_t*)((s2) + 0x80);                              // 0x00150c30: lw $s0, 0x80($s2)
    s3 = 0x22 << 16;                                            // 0x00150c34: lui $s3, 0x22
    s3 = s3 + v0;                                               // 0x00150c38: addu $s3, $s3, $v0
    s3 = *(int64_t*)((s3) + 0x6c60);                            // 0x00150c3c: ld $s3, 0x6c60($s3)
    *(uint64_t*)((s2) + 0x2d8) = s3;                            // 0x00150c40: sd $s3, 0x2d8($s2)
    if (s0 == 0) { s0 = *(int32_t*)((s2) + 0x2c4); goto label_0x150cb0; }  // 0x00150c44: beqzl $s0, 0x150cb0
    /* (delay slot executed only when the branch above is taken) */  // 0x00150c48: lw $s0, 0x2c4($s2)
    s1 = *(int32_t*)((s2) + 0x84);                              // 0x00150c4c: lw $s1, 0x84($s2)
    if (s1 == 0) { s0 = *(int32_t*)((s2) + 0x2c4); goto label_0x150cb0; }  // 0x00150c50: beqzl $s1, 0x150cb0
    /* (delay slot executed only when the branch above is taken) */  // 0x00150c54: lw $s0, 0x2c4($s2)
    func_00111f90();  // 111f90                                 // 0x00150c58: jal 0x111f90
    a0 = s0;                                                    // 0x00150c5c: move $a0, $s0
    if (s0 >= 0) goto label_0x150c78;                           // 0x00150c60: bgez $s0, 0x150c78
    /* nop */                                                   // 0x00150c64: nop 
    a1 = 0 | 0x83e0;                                            // 0x00150c68: ori $a1, $zero, 0x83e0
    a1 = (int64_t)a1 << 0x2f;                                   // 0x00150c6c: dsll32 $a1, $a1, 0xf
    func_00111998();  // 111998                                 // 0x00150c70: jal 0x111998
    a0 = v0;                                                    // 0x00150c74: move $a0, $v0
label_0x150c78:
    a0 = s3;                                                    // 0x00150c78: move $a0, $s3
    func_00111a58();  // 111a58                                 // 0x00150c7c: jal 0x111a58
    a1 = v0;                                                    // 0x00150c80: move $a1, $v0
    s0 = v0;                                                    // 0x00150c84: move $s0, $v0
    func_00111f90();  // 111f90                                 // 0x00150c88: jal 0x111f90
    a0 = s1;                                                    // 0x00150c8c: move $a0, $s1
    if (s1 >= 0) goto label_0x150ca8;                           // 0x00150c90: bgez $s1, 0x150ca8
    /* nop */                                                   // 0x00150c94: nop 
    a1 = 0 | 0x83e0;                                            // 0x00150c98: ori $a1, $zero, 0x83e0
    a1 = (int64_t)a1 << 0x2f;                                   // 0x00150c9c: dsll32 $a1, $a1, 0xf
    func_00111998();  // 111998                                 // 0x00150ca0: jal 0x111998
    a0 = v0;                                                    // 0x00150ca4: move $a0, $v0
label_0x150ca8:
    goto label_0x150d08;                                        // 0x00150ca8: b 0x150d08
    a0 = s0;                                                    // 0x00150cac: move $a0, $s0
label_0x150cb0:
    func_00111f90();  // 111f90                                 // 0x00150cb0: jal 0x111f90
    a0 = s0;                                                    // 0x00150cb4: move $a0, $s0
    if (s0 >= 0) goto label_0x150cd0;                           // 0x00150cb8: bgez $s0, 0x150cd0
    /* nop */                                                   // 0x00150cbc: nop 
    a1 = 0 | 0x83e0;                                            // 0x00150cc0: ori $a1, $zero, 0x83e0
    a1 = (int64_t)a1 << 0x2f;                                   // 0x00150cc4: dsll32 $a1, $a1, 0xf
    func_00111998();  // 111998                                 // 0x00150cc8: jal 0x111998
    a0 = v0;                                                    // 0x00150ccc: move $a0, $v0
label_0x150cd0:
    a0 = *(int64_t*)((s2) + 0x2d8);                             // 0x00150cd0: ld $a0, 0x2d8($s2)
    func_00111a58();  // 111a58                                 // 0x00150cd4: jal 0x111a58
    a1 = v0;                                                    // 0x00150cd8: move $a1, $v0
    s0 = *(int32_t*)((s2) + 0x2c8);                             // 0x00150cdc: lw $s0, 0x2c8($s2)
    s1 = v0;                                                    // 0x00150ce0: move $s1, $v0
    func_00111f90();  // 111f90                                 // 0x00150ce4: jal 0x111f90
    a0 = s0;                                                    // 0x00150ce8: move $a0, $s0
    if (s0 >= 0) goto label_0x150d04;                           // 0x00150cec: bgez $s0, 0x150d04
    /* nop */                                                   // 0x00150cf0: nop 
    a1 = 0 | 0x83e0;                                            // 0x00150cf4: ori $a1, $zero, 0x83e0
    a1 = (int64_t)a1 << 0x2f;                                   // 0x00150cf8: dsll32 $a1, $a1, 0xf
    func_00111998();  // 111998                                 // 0x00150cfc: jal 0x111998
    a0 = v0;                                                    // 0x00150d00: move $a0, $v0
label_0x150d04:
    a0 = s1;                                                    // 0x00150d04: move $a0, $s1
label_0x150d08:
    func_00111ce0();  // 111ce0                                 // 0x00150d08: jal 0x111ce0
    a1 = v0;                                                    // 0x00150d0c: move $a1, $v0
    *(uint64_t*)((s2) + 0x2e0) = v0;                            // 0x00150d10: sd $v0, 0x2e0($s2)
    s0 = *(int64_t*)(sp);                                       // 0x00150d14: ld $s0, 0($sp)
label_0x150d18:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00150d18: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00150d1c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x00150d20: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00150d24: ld $ra, 0x20($sp)
    return;                                                     // 0x00150d28: jr $ra
    sp = sp + 0x30;                                             // 0x00150d2c: addiu $sp, $sp, 0x30
}