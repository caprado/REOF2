void func_0070cd68() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0070cd68: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x0070cd6c: sd $s1, 0x18($sp)
    s1 = a2;                                                    // 0x0070cd70: move $s1, $a2
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x0070cd74: sd $s2, 0x20($sp)
    s2 = t1;                                                    // 0x0070cd78: move $s2, $t1
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x0070cd7c: sd $s3, 0x28($sp)
    s3 = t3;                                                    // 0x0070cd80: move $s3, $t3
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x0070cd84: sd $s4, 0x30($sp)
    s4 = t2;                                                    // 0x0070cd88: move $s4, $t2
    *(uint64_t*)((sp) + 0x38) = s5;                             // 0x0070cd8c: sd $s5, 0x38($sp)
    s5 = t0;                                                    // 0x0070cd90: move $s5, $t0
    *(uint64_t*)((sp) + 0x50) = fp;                             // 0x0070cd94: sd $fp, 0x50($sp)
    fp = a0;                                                    // 0x0070cd98: move $fp, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0070cd9c: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x40) = s6;                             // 0x0070cda0: sd $s6, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = s7;                             // 0x0070cda4: sd $s7, 0x48($sp)
    *(uint64_t*)((sp) + 0x58) = ra;                             // 0x0070cda8: sd $ra, 0x58($sp)
    goto label_0x70cf70;                                        // 0x0070cdac: b 0x70cf70
    *(uint32_t*)(sp) = a3;                                      // 0x0070cdb0: sw $a3, 0($sp)
    /* nop */                                                   // 0x0070cdb4: nop 
label_0x70cdb8:
    s0 = *(int32_t*)(s1);                                       // 0x0070cdb8: lw $s0, 0($s1)
    s6 = s1 + 8;                                                // 0x0070cdbc: addiu $s6, $s1, 8
    s1 = *(int32_t*)((s1) + 4);                                 // 0x0070cdc0: lw $s1, 4($s1)
    *(uint32_t*)((sp) + 4) = v0;                                // 0x0070cdc4: sw $v0, 4($sp)
    s7 = 0;                                                     // 0x0070cdc8: move $s7, $zero
    /* nop */                                                   // 0x0070cdcc: nop 
label_0x70cdd0:
    func_00714630();  // 714630                                 // 0x0070cdd0: jal 0x714630
    a0 = *(int32_t*)((sp) + 0x60);                              // 0x0070cdd4: lw $a0, 0x60($sp)
    v1 = v0;                                                    // 0x0070cdd8: move $v1, $v0
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70cfa0; }  // 0x0070cddc: bnezl $v1, 0x70cfa0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070cde0: ld $s0, 0x10($sp)
    v0 = 1;                                                     // 0x0070cde4: addiu $v0, $zero, 1
    if (s7 != v0) goto label_0x70ce14;                          // 0x0070cde8: bne $s7, $v0, 0x70ce14
    a0 = s3;                                                    // 0x0070cdec: move $a0, $s3
    a1 = s4;                                                    // 0x0070cdf0: move $a1, $s4
    a2 = s5;                                                    // 0x0070cdf4: move $a2, $s5
    func_0070e1e0();  // 70e1e0                                 // 0x0070cdf8: jal 0x70e1e0
    a3 = s2;                                                    // 0x0070cdfc: move $a3, $s2
    v1 = v0;                                                    // 0x0070ce00: move $v1, $v0
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70cfa0; }  // 0x0070ce04: bnezl $v1, 0x70cfa0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ce08: ld $s0, 0x10($sp)
    s0 = s0 + -1;                                               // 0x0070ce0c: addiu $s0, $s0, -1
label_0x70ce10:
    s7 = 0;                                                     // 0x0070ce10: move $s7, $zero
label_0x70ce14:
    if (s0 <= 0) goto label_0x70ce64;                           // 0x0070ce14: blez $s0, 0x70ce64
    a0 = s2;                                                    // 0x0070ce18: move $a0, $s2
    a1 = s4;                                                    // 0x0070ce1c: move $a1, $s4
    a2 = s5;                                                    // 0x0070ce20: move $a2, $s5
    func_0070e1e0();  // 70e1e0                                 // 0x0070ce24: jal 0x70e1e0
    a3 = s3;                                                    // 0x0070ce28: move $a3, $s3
    a0 = s3;                                                    // 0x0070ce2c: move $a0, $s3
    v1 = v0;                                                    // 0x0070ce30: move $v1, $v0
    a1 = s4;                                                    // 0x0070ce34: move $a1, $s4
    a2 = s5;                                                    // 0x0070ce38: move $a2, $s5
    if (v1 != 0) goto label_0x70cf9c;                           // 0x0070ce3c: bnez $v1, 0x70cf9c
    a3 = s2;                                                    // 0x0070ce40: move $a3, $s2
    s0 = s0 + -1;                                               // 0x0070ce44: addiu $s0, $s0, -1
    if (s0 <= 0) goto label_0x70ce64;                           // 0x0070ce48: blez $s0, 0x70ce64
    s7 = 1;                                                     // 0x0070ce4c: addiu $s7, $zero, 1
    func_0070e1e0();  // 70e1e0                                 // 0x0070ce50: jal 0x70e1e0
    /* nop */                                                   // 0x0070ce54: nop 
    v1 = v0;                                                    // 0x0070ce58: move $v1, $v0
    if (v1 == 0) { s0 = s0 + -1; goto label_0x70ce10; }         // 0x0070ce5c: beqzl $v1, 0x70ce10
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ce60: addiu $s0, $s0, -1
label_0x70ce64:
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70cfa0; }  // 0x0070ce64: bnezl $v1, 0x70cfa0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ce68: ld $s0, 0x10($sp)
    if (s1 == 0) goto label_0x70ceec;                           // 0x0070ce6c: beqz $s1, 0x70ceec
    v0 = s1 + -1;                                               // 0x0070ce70: addiu $v0, $s1, -1
    if (s7 != 0) goto label_0x70ceb8;                           // 0x0070ce74: bnez $s7, 0x70ceb8
    s1 = v0 >> 1;                                               // 0x0070ce78: sra $s1, $v0, 1
    a0 = s1 << 1;                                               // 0x0070ce7c: sll $a0, $s1, 1
    a1 = s2;                                                    // 0x0070ce80: move $a1, $s2
    a0 = a0 + s1;                                               // 0x0070ce84: addu $a0, $a0, $s1
    a2 = s4;                                                    // 0x0070ce88: move $a2, $s4
    a0 = a0 << 2;                                               // 0x0070ce8c: sll $a0, $a0, 2
    a3 = s5;                                                    // 0x0070ce90: move $a3, $s5
    a0 = fp + a0;                                               // 0x0070ce94: addu $a0, $fp, $a0
    func_0070e3e0();  // 70e3e0                                 // 0x0070ce98: jal 0x70e3e0
    t0 = s3;                                                    // 0x0070ce9c: move $t0, $s3
    v1 = v0;                                                    // 0x0070cea0: move $v1, $v0
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70cfa0; }  // 0x0070cea4: bnezl $v1, 0x70cfa0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070cea8: ld $s0, 0x10($sp)
    goto label_0x70ceec;                                        // 0x0070ceac: b 0x70ceec
    s7 = 1;                                                     // 0x0070ceb0: addiu $s7, $zero, 1
    /* nop */                                                   // 0x0070ceb4: nop 
label_0x70ceb8:
    a0 = s1 << 1;                                               // 0x0070ceb8: sll $a0, $s1, 1
    a1 = s3;                                                    // 0x0070cebc: move $a1, $s3
    a0 = a0 + s1;                                               // 0x0070cec0: addu $a0, $a0, $s1
    a2 = s4;                                                    // 0x0070cec4: move $a2, $s4
    a0 = a0 << 2;                                               // 0x0070cec8: sll $a0, $a0, 2
    a3 = s5;                                                    // 0x0070cecc: move $a3, $s5
    a0 = fp + a0;                                               // 0x0070ced0: addu $a0, $fp, $a0
    func_0070e3e0();  // 70e3e0                                 // 0x0070ced4: jal 0x70e3e0
    t0 = s2;                                                    // 0x0070ced8: move $t0, $s2
    v1 = v0;                                                    // 0x0070cedc: move $v1, $v0
    if (v1 != 0) goto label_0x70cfa0;                           // 0x0070cee0: bnez $v1, 0x70cfa0
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070cee4: ld $s0, 0x10($sp)
    s7 = 0;                                                     // 0x0070cee8: move $s7, $zero
label_0x70ceec:
    a0 = *(int32_t*)((sp) + 4);                                 // 0x0070ceec: lw $a0, 4($sp)
    a1 = *(int32_t*)(sp);                                       // 0x0070cef0: lw $a1, 0($sp)
    v0 = (a0 < a1) ? 1 : 0;                                     // 0x0070cef4: slt $v0, $a0, $a1
    if (v0 == 0) goto label_0x70cf14;                           // 0x0070cef8: beqz $v0, 0x70cf14
    a0 = a0 + 2;                                                // 0x0070cefc: addiu $a0, $a0, 2
    s0 = *(int32_t*)(s6);                                       // 0x0070cf00: lw $s0, 0($s6)
    *(uint32_t*)((sp) + 4) = a0;                                // 0x0070cf04: sw $a0, 4($sp)
    s1 = *(int32_t*)((s6) + 4);                                 // 0x0070cf08: lw $s1, 4($s6)
    if (s0 != 0) goto label_0x70cdd0;                           // 0x0070cf0c: bnez $s0, 0x70cdd0
    s6 = s6 + 8;                                                // 0x0070cf10: addiu $s6, $s6, 8
label_0x70cf14:
    if (v1 != 0) { s0 = *(int64_t*)((sp) + 0x10); goto label_0x70cfa0; }  // 0x0070cf14: bnezl $v1, 0x70cfa0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070cf18: ld $s0, 0x10($sp)
    if (s7 != 0) goto label_0x70cf40;                           // 0x0070cf1c: bnez $s7, 0x70cf40
    a1 = s4;                                                    // 0x0070cf20: move $a1, $s4
    a0 = s2;                                                    // 0x0070cf24: move $a0, $s2
    a2 = s5;                                                    // 0x0070cf28: move $a2, $s5
    func_0070e080();  // 70e080                                 // 0x0070cf2c: jal 0x70e080
    a3 = s3;                                                    // 0x0070cf30: move $a3, $s3
    goto label_0x70cf9c;                                        // 0x0070cf34: b 0x70cf9c
    v1 = v0;                                                    // 0x0070cf38: move $v1, $v0
    /* nop */                                                   // 0x0070cf3c: nop 
label_0x70cf40:
    a2 = s5;                                                    // 0x0070cf40: move $a2, $s5
    a0 = s3;                                                    // 0x0070cf44: move $a0, $s3
    func_0070e080();  // 70e080                                 // 0x0070cf48: jal 0x70e080
    a3 = s2;                                                    // 0x0070cf4c: move $a3, $s2
    v1 = v0;                                                    // 0x0070cf50: move $v1, $v0
    if (v1 != 0) goto label_0x70cfa0;                           // 0x0070cf54: bnez $v1, 0x70cfa0
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070cf58: ld $s0, 0x10($sp)
    a0 = s2;                                                    // 0x0070cf5c: move $a0, $s2
    func_0070bc48();  // 70bc48                                 // 0x0070cf60: jal 0x70bc48
    a1 = s3;                                                    // 0x0070cf64: move $a1, $s3
    goto label_0x70cf9c;                                        // 0x0070cf68: b 0x70cf9c
    v1 = v0;                                                    // 0x0070cf6c: move $v1, $v0
label_0x70cf70:
    func_00714630();  // 714630                                 // 0x0070cf70: jal 0x714630
    a0 = *(int32_t*)((sp) + 0x60);                              // 0x0070cf74: lw $a0, 0x60($sp)
    v1 = v0;                                                    // 0x0070cf78: move $v1, $v0
    if (v1 != 0) goto label_0x70cfa0;                           // 0x0070cf7c: bnez $v1, 0x70cfa0
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070cf80: ld $s0, 0x10($sp)
    a0 = fp;                                                    // 0x0070cf84: move $a0, $fp
    func_0070bc48();  // 70bc48                                 // 0x0070cf88: jal 0x70bc48
    a1 = s2;                                                    // 0x0070cf8c: move $a1, $s2
    v1 = v0;                                                    // 0x0070cf90: move $v1, $v0
    if (v1 == 0) goto label_0x70cdb8;                           // 0x0070cf94: beqz $v1, 0x70cdb8
    v0 = 2;                                                     // 0x0070cf98: addiu $v0, $zero, 2
label_0x70cf9c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0070cf9c: ld $s0, 0x10($sp)
label_0x70cfa0:
    v0 = v1;                                                    // 0x0070cfa0: move $v0, $v1
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x0070cfa4: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x0070cfa8: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x0070cfac: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x0070cfb0: ld $s4, 0x30($sp)
    s5 = *(int64_t*)((sp) + 0x38);                              // 0x0070cfb4: ld $s5, 0x38($sp)
    s6 = *(int64_t*)((sp) + 0x40);                              // 0x0070cfb8: ld $s6, 0x40($sp)
    s7 = *(int64_t*)((sp) + 0x48);                              // 0x0070cfbc: ld $s7, 0x48($sp)
    fp = *(int64_t*)((sp) + 0x50);                              // 0x0070cfc0: ld $fp, 0x50($sp)
    ra = *(int64_t*)((sp) + 0x58);                              // 0x0070cfc4: ld $ra, 0x58($sp)
    return;                                                     // 0x0070cfc8: jr $ra
    sp = sp + 0x60;                                             // 0x0070cfcc: addiu $sp, $sp, 0x60
}