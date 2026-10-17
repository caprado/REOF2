void func_0070ca08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0070ca08: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0070ca0c: sd $s1, 0x38($sp)
    s1 = a1;                                                    // 0x0070ca10: move $s1, $a1
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0070ca14: sd $s2, 0x40($sp)
    s2 = a2;                                                    // 0x0070ca18: move $s2, $a2
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x0070ca1c: sd $s3, 0x48($sp)
    s3 = a0;                                                    // 0x0070ca20: move $s3, $a0
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0070ca24: sd $s4, 0x50($sp)
    s4 = t0;                                                    // 0x0070ca28: move $s4, $t0
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x0070ca2c: sd $s5, 0x58($sp)
    s5 = a3;                                                    // 0x0070ca30: move $s5, $a3
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0070ca34: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x0070ca38: sd $ra, 0x60($sp)
    *(uint32_t*)((sp) + 0x18) = 0;                              // 0x0070ca3c: sw $zero, 0x18($sp)
    *(uint32_t*)((sp) + 0x1c) = 0;                              // 0x0070ca40: sw $zero, 0x1c($sp)
    goto label_0x70caa0;                                        // 0x0070ca44: b 0x70caa0
    *(uint32_t*)((sp) + 0x14) = 0;                              // 0x0070ca48: sw $zero, 0x14($sp)
    /* nop */                                                   // 0x0070ca4c: nop 
label_0x70ca50:
    a1 = sp + 0x10;                                             // 0x0070ca50: addiu $a1, $sp, 0x10
    a2 = sp + 0x14;                                             // 0x0070ca54: addiu $a2, $sp, 0x14
    a3 = sp + 0x18;                                             // 0x0070ca58: addiu $a3, $sp, 0x18
    func_0070d5d8();  // 70d5d8                                 // 0x0070ca5c: jal 0x70d5d8
    t0 = sp + 0x1c;                                             // 0x0070ca60: addiu $t0, $sp, 0x1c
    s0 = v0;                                                    // 0x0070ca64: move $s0, $v0
    if (s0 != 0) goto label_0x70cb18;                           // 0x0070ca68: bnez $s0, 0x70cb18
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x0070ca6c: lw $a0, 0x14($sp)
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x0070ca70: lw $a1, 0x14($sp)
    a0 = s3;                                                    // 0x0070ca74: move $a0, $s3
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x0070ca78: lw $a2, 0x18($sp)
    t1 = s2;                                                    // 0x0070ca7c: move $t1, $s2
    a3 = *(int32_t*)((sp) + 0x10);                              // 0x0070ca80: lw $a3, 0x10($sp)
    t3 = s5;                                                    // 0x0070ca84: move $t3, $s5
    t0 = *(int32_t*)((sp) + 0x1c);                              // 0x0070ca88: lw $t0, 0x1c($sp)
    t2 = *(int64_t*)((sp) + 0x20);                              // 0x0070ca8c: ld $t2, 0x20($sp)
    func_0070cb60();  // 70cb60                                 // 0x0070ca90: jal 0x70cb60
    *(uint32_t*)(sp) = s4;                                      // 0x0070ca94: sw $s4, 0($sp)
    goto label_0x70cb14;                                        // 0x0070ca98: b 0x70cb14
    s0 = v0;                                                    // 0x0070ca9c: move $s0, $v0
label_0x70caa0:
    func_00714630();  // 714630                                 // 0x0070caa0: jal 0x714630
    a0 = s4;                                                    // 0x0070caa4: move $a0, $s4
    s0 = v0;                                                    // 0x0070caa8: move $s0, $v0
    if (s0 != 0) goto label_0x70cb18;                           // 0x0070caac: bnez $s0, 0x70cb18
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x0070cab0: lw $a0, 0x14($sp)
    a0 = s3;                                                    // 0x0070cab4: move $a0, $s3
    func_0070bcb8();  // 70bcb8                                 // 0x0070cab8: jal 0x70bcb8
    a1 = s2;                                                    // 0x0070cabc: move $a1, $s2
    if (v0 >= 0) goto label_0x70cb14;                           // 0x0070cac0: bgez $v0, 0x70cb14
    s0 = 0x108;                                                 // 0x0070cac4: addiu $s0, $zero, 0x108
    func_0070c298();  // 70c298                                 // 0x0070cac8: jal 0x70c298
    a0 = s1;                                                    // 0x0070cacc: move $a0, $s1
    t0 = v0;                                                    // 0x0070cad0: move $t0, $v0
    v0 = (t0 < 2) ? 1 : 0;                                      // 0x0070cad4: slti $v0, $t0, 2
    if (v0 == 0) goto label_0x70cb00;                           // 0x0070cad8: beqz $v0, 0x70cb00
    a0 = s2;                                                    // 0x0070cadc: move $a0, $s2
    a0 = s3;                                                    // 0x0070cae0: move $a0, $s3
    a1 = s1;                                                    // 0x0070cae4: move $a1, $s1
    a2 = s2;                                                    // 0x0070cae8: move $a2, $s2
    a3 = s5;                                                    // 0x0070caec: move $a3, $s5
    func_0070d440();  // 70d440                                 // 0x0070caf0: jal 0x70d440
    t1 = s4;                                                    // 0x0070caf4: move $t1, $s4
    goto label_0x70cb3c;                                        // 0x0070caf8: b 0x70cb3c
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0070cafc: ld $s0, 0x30($sp)
label_0x70cb00:
    func_0070e128();  // 70e128                                 // 0x0070cb00: jal 0x70e128
    a1 = sp + 0x20;                                             // 0x0070cb04: addiu $a1, $sp, 0x20
    s0 = v0;                                                    // 0x0070cb08: move $s0, $v0
    if (s0 == 0) goto label_0x70ca50;                           // 0x0070cb0c: beqz $s0, 0x70ca50
    a0 = s1;                                                    // 0x0070cb10: move $a0, $s1
label_0x70cb14:
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x0070cb14: lw $a0, 0x14($sp)
label_0x70cb18:
    if (a0 == 0) goto label_0x70cb34;                           // 0x0070cb18: beqz $a0, 0x70cb34
    a2 = *(int32_t*)((sp) + 0x18);                              // 0x0070cb1c: lw $a2, 0x18($sp)
    a1 = 0;                                                     // 0x0070cb20: move $a1, $zero
    func_00714288();  // 714288                                 // 0x0070cb24: jal 0x714288
    a2 = a2 << 2;                                               // 0x0070cb28: sll $a2, $a2, 2
    func_007143c0();  // 7143c0                                 // 0x0070cb2c: jal 0x7143c0
    a0 = *(int32_t*)((sp) + 0x14);                              // 0x0070cb30: lw $a0, 0x14($sp)
label_0x70cb34:
    v0 = s0;                                                    // 0x0070cb34: move $v0, $s0
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0070cb38: ld $s0, 0x30($sp)
label_0x70cb3c:
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0070cb3c: ld $s1, 0x38($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0070cb40: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0070cb44: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0070cb48: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x0070cb4c: ld $s5, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x0070cb50: ld $ra, 0x60($sp)
    return;                                                     // 0x0070cb54: jr $ra
    sp = sp + 0x70;                                             // 0x0070cb58: addiu $sp, $sp, 0x70
}