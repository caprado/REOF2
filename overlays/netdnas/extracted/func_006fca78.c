void func_006fca78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006fca78: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006fca7c: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x60) = s5;                             // 0x006fca80: sd $s5, 0x60($sp)
    s2 = a1;                                                    // 0x006fca84: move $s2, $a1
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006fca88: sd $s1, 0x20($sp)
    s5 = 0;                                                     // 0x006fca8c: move $s5, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006fca90: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006fca94: sd $ra, 0x70($sp)
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006fca98: sd $s4, 0x50($sp)
    func_006fbf38();  // 6fbf38                                 // 0x006fca9c: jal 0x6fbf38
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006fcaa0: sd $s3, 0x40($sp)
    s1 = v0;                                                    // 0x006fcaa4: move $s1, $v0
    func_006d9d98();  // 6d9d98                                 // 0x006fcaa8: jal 0x6d9d98
    a0 = s1;                                                    // 0x006fcaac: move $a0, $s1
    s0 = v0;                                                    // 0x006fcab0: move $s0, $v0
    func_006d9d98();  // 6d9d98                                 // 0x006fcab4: jal 0x6d9d98
    a0 = s2;                                                    // 0x006fcab8: move $a0, $s2
    if (s0 != v0) goto label_0x6fcbe0;                          // 0x006fcabc: bne $s0, $v0, 0x6fcbe0
    v0 = s5;                                                    // 0x006fcac0: move $v0, $s5
    v0 = 0x1c;                                                  // 0x006fcac4: addiu $v0, $zero, 0x1c
    if (s0 == v0) goto label_0x6fcbdc;                          // 0x006fcac8: beq $s0, $v0, 0x6fcbdc
    v0 = (s0 < 0x1d) ? 1 : 0;                                   // 0x006fcacc: slti $v0, $s0, 0x1d
    if (v0 == 0) goto label_0x6fcae8;                           // 0x006fcad0: beqz $v0, 0x6fcae8
    v0 = 6;                                                     // 0x006fcad4: addiu $v0, $zero, 6
    if (s0 == v0) goto label_0x6fcafc;                          // 0x006fcad8: beq $s0, $v0, 0x6fcafc
    v0 = s5;                                                    // 0x006fcadc: move $v0, $s5
    goto label_0x6fcbe4;                                        // 0x006fcae0: b 0x6fcbe4
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fcae4: ld $ra, 0x70($sp)
label_0x6fcae8:
    v0 = 0x74;                                                  // 0x006fcae8: addiu $v0, $zero, 0x74
    if (s0 == v0) goto label_0x6fcbc0;                          // 0x006fcaec: beq $s0, $v0, 0x6fcbc0
    v0 = s5;                                                    // 0x006fcaf0: move $v0, $s5
    goto label_0x6fcbe4;                                        // 0x006fcaf4: b 0x6fcbe4
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fcaf8: ld $ra, 0x70($sp)
label_0x6fcafc:
    s4 = sp + 4;                                                // 0x006fcafc: addiu $s4, $sp, 4
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006fcb00: lw $a0, 0xc($s1)
    a1 = 0x10;                                                  // 0x006fcb04: addiu $a1, $zero, 0x10
    a2 = sp;                                                    // 0x006fcb08: move $a2, $sp
    func_006e5ef8();  // 6e5ef8                                 // 0x006fcb0c: jal 0x6e5ef8
    a3 = s4;                                                    // 0x006fcb10: move $a3, $s4
    if (v0 != 0) goto label_0x6fcbe0;                           // 0x006fcb14: bnez $v0, 0x6fcbe0
    v0 = s5;                                                    // 0x006fcb18: move $v0, $s5
    s0 = sp + 8;                                                // 0x006fcb1c: addiu $s0, $sp, 8
    s3 = sp + 0xc;                                              // 0x006fcb20: addiu $s3, $sp, 0xc
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x006fcb24: lw $a0, 0xc($s2)
    a1 = 0x10;                                                  // 0x006fcb28: addiu $a1, $zero, 0x10
    a2 = s0;                                                    // 0x006fcb2c: move $a2, $s0
    func_006e5ef8();  // 6e5ef8                                 // 0x006fcb30: jal 0x6e5ef8
    a3 = s3;                                                    // 0x006fcb34: move $a3, $s3
    if (v0 != 0) goto label_0x6fcbe0;                           // 0x006fcb38: bnez $v0, 0x6fcbe0
    v0 = s5;                                                    // 0x006fcb3c: move $v0, $s5
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006fcb40: lw $a2, 4($sp)
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006fcb44: lw $v0, 0xc($sp)
    if (a2 != v0) goto label_0x6fcbe0;                          // 0x006fcb48: bne $a2, $v0, 0x6fcbe0
    v0 = s5;                                                    // 0x006fcb4c: move $v0, $s5
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006fcb50: lw $a1, 8($sp)
    func_00107a20();  // 107a20                                 // 0x006fcb54: jal 0x107a20
    a0 = *(int32_t*)(sp);                                       // 0x006fcb58: lw $a0, 0($sp)
    if (v0 != 0) goto label_0x6fcbe0;                           // 0x006fcb5c: bnez $v0, 0x6fcbe0
    v0 = s5;                                                    // 0x006fcb60: move $v0, $s5
    a0 = *(int32_t*)((s1) + 0xc);                               // 0x006fcb64: lw $a0, 0xc($s1)
    a3 = s4;                                                    // 0x006fcb68: move $a3, $s4
    a1 = 0x11;                                                  // 0x006fcb6c: addiu $a1, $zero, 0x11
    func_006e5ef8();  // 6e5ef8                                 // 0x006fcb70: jal 0x6e5ef8
    a2 = sp;                                                    // 0x006fcb74: move $a2, $sp
    if (v0 != 0) goto label_0x6fcbe0;                           // 0x006fcb78: bnez $v0, 0x6fcbe0
    v0 = s5;                                                    // 0x006fcb7c: move $v0, $s5
    a0 = *(int32_t*)((s2) + 0xc);                               // 0x006fcb80: lw $a0, 0xc($s2)
    a2 = s0;                                                    // 0x006fcb84: move $a2, $s0
    a3 = s3;                                                    // 0x006fcb88: move $a3, $s3
    func_006e5ef8();  // 6e5ef8                                 // 0x006fcb8c: jal 0x6e5ef8
    a1 = 0x11;                                                  // 0x006fcb90: addiu $a1, $zero, 0x11
    if (v0 != 0) goto label_0x6fcbe0;                           // 0x006fcb94: bnez $v0, 0x6fcbe0
    v0 = s5;                                                    // 0x006fcb98: move $v0, $s5
    a2 = *(int32_t*)((sp) + 4);                                 // 0x006fcb9c: lw $a2, 4($sp)
    v0 = *(int32_t*)((sp) + 0xc);                               // 0x006fcba0: lw $v0, 0xc($sp)
    if (a2 != v0) goto label_0x6fcbe0;                          // 0x006fcba4: bne $a2, $v0, 0x6fcbe0
    v0 = s5;                                                    // 0x006fcba8: move $v0, $s5
    a1 = *(int32_t*)((sp) + 8);                                 // 0x006fcbac: lw $a1, 8($sp)
    func_00107a20();  // 107a20                                 // 0x006fcbb0: jal 0x107a20
    a0 = *(int32_t*)(sp);                                       // 0x006fcbb4: lw $a0, 0($sp)
    goto label_0x6fcbd4;                                        // 0x006fcbb8: b 0x6fcbd4
    /* nop */                                                   // 0x006fcbbc: nop 
label_0x6fcbc0:
    v0 = *(int32_t*)((s1) + 0xc);                               // 0x006fcbc0: lw $v0, 0xc($s1)
    v1 = *(int32_t*)((s2) + 0xc);                               // 0x006fcbc4: lw $v1, 0xc($s2)
    a0 = *(int32_t*)((v0) + 0x18);                              // 0x006fcbc8: lw $a0, 0x18($v0)
    func_006c4bb0();  // 6c4bb0                                 // 0x006fcbcc: jal 0x6c4bb0
    a1 = *(int32_t*)((v1) + 0x18);                              // 0x006fcbd0: lw $a1, 0x18($v1)
label_0x6fcbd4:
    if (v0 == 0) { s5 = 1; goto label_0x6fcbdc; }               // 0x006fcbd4: beqzl $v0, 0x6fcbdc
    /* (delay slot executed only when the branch above is taken) */  // 0x006fcbd8: addiu $s5, $zero, 1
label_0x6fcbdc:
    v0 = s5;                                                    // 0x006fcbdc: move $v0, $s5
label_0x6fcbe0:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fcbe0: ld $ra, 0x70($sp)
label_0x6fcbe4:
    s5 = *(int64_t*)((sp) + 0x60);                              // 0x006fcbe4: ld $s5, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006fcbe8: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006fcbec: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006fcbf0: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006fcbf4: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006fcbf8: ld $s0, 0x10($sp)
    return;                                                     // 0x006fcbfc: jr $ra
    sp = sp + 0x80;                                             // 0x006fcc00: addiu $sp, $sp, 0x80
}