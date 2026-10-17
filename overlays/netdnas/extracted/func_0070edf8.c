void func_0070edf8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0070edf8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0070edfc: sd $s0, 0x30($sp)
    s0 = a0;                                                    // 0x0070ee00: move $s0, $a0
    a0 = sp;                                                    // 0x0070ee04: move $a0, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0070ee08: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x0070ee0c: sd $s3, 0x48($sp)
    s3 = a3;                                                    // 0x0070ee10: move $s3, $a3
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0070ee14: sd $s4, 0x50($sp)
    s4 = a1;                                                    // 0x0070ee18: move $s4, $a1
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x0070ee1c: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0070ee20: sd $s2, 0x40($sp)
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x0070ee24: sd $s5, 0x58($sp)
    *(uint64_t*)((sp) + 0x68) = ra;                             // 0x0070ee28: sd $ra, 0x68($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070ee2c: jal 0x70d8a0
    s1 = a2;                                                    // 0x0070ee30: move $s1, $a2
    s6 = sp + 0x10;                                             // 0x0070ee34: addiu $s6, $sp, 0x10
    func_0070d8a0();  // 70d8a0                                 // 0x0070ee38: jal 0x70d8a0
    a0 = s6;                                                    // 0x0070ee3c: move $a0, $s6
    goto label_0x70ef00;                                        // 0x0070ee40: b 0x70ef00
    s5 = *(int32_t*)((s4) + 4);                                 // 0x0070ee44: lw $s5, 4($s4)
label_0x70ee48:
    func_0070bc48();  // 70bc48                                 // 0x0070ee48: jal 0x70bc48
    a1 = sp;                                                    // 0x0070ee4c: move $a1, $sp
    s0 = v0;                                                    // 0x0070ee50: move $s0, $v0
    if (s0 != 0) goto label_0x70ef78;                           // 0x0070ee54: bnez $s0, 0x70ef78
    /* nop */                                                   // 0x0070ee58: nop 
    a0 = s4;                                                    // 0x0070ee5c: move $a0, $s4
    func_0070bc48();  // 70bc48                                 // 0x0070ee60: jal 0x70bc48
    a1 = s6;                                                    // 0x0070ee64: move $a1, $s6
    s0 = v0;                                                    // 0x0070ee68: move $s0, $v0
    if (s0 != 0) goto label_0x70ef78;                           // 0x0070ee6c: bnez $s0, 0x70ef78
    /* nop */                                                   // 0x0070ee70: nop 
    a0 = s2 + -3;                                               // 0x0070ee74: addiu $a0, $s2, -3
    a1 = sp;                                                    // 0x0070ee78: move $a1, $sp
    v0 = (a0 < 0) ? 1 : 0;                                      // 0x0070ee7c: slti $v0, $a0, 0
    func_00710638();  // 710638                                 // 0x0070ee80: jal 0x710638
    if (v0 != 0) a0 = 0;                                        // 0x0070ee84: movn $a0, $zero, $v0
    a0 = s5 + -2;                                               // 0x0070ee88: addiu $a0, $s5, -2
    v0 = (a0 < 0) ? 1 : 0;                                      // 0x0070ee8c: slti $v0, $a0, 0
    a1 = s6;                                                    // 0x0070ee90: move $a1, $s6
    func_00710638();  // 710638                                 // 0x0070ee94: jal 0x710638
    if (v0 != 0) a0 = 0;                                        // 0x0070ee98: movn $a0, $zero, $v0
    a1 = *(int32_t*)((sp) + 0x14);                              // 0x0070ee9c: lw $a1, 0x14($sp)
    a3 = sp + 0x20;                                             // 0x0070eea0: addiu $a3, $sp, 0x20
    a0 = *(int32_t*)((sp) + 4);                                 // 0x0070eea4: lw $a0, 4($sp)
    t0 = sp + 0x28;                                             // 0x0070eea8: addiu $t0, $sp, 0x28
    v1 = *(int32_t*)((sp) + 0x18);                              // 0x0070eeac: lw $v1, 0x18($sp)
    a1 = a1 << 3;                                               // 0x0070eeb0: sll $a1, $a1, 3
    v0 = *(int32_t*)((sp) + 8);                                 // 0x0070eeb4: lw $v0, 8($sp)
    a0 = a0 << 3;                                               // 0x0070eeb8: sll $a0, $a0, 3
    v1 = v1 + a1;                                               // 0x0070eebc: addu $v1, $v1, $a1
    v0 = v0 + a0;                                               // 0x0070eec0: addu $v0, $v0, $a0
    a0 = *(int64_t*)((v1) + -8);                                // 0x0070eec4: ld $a0, -8($v1)
    a2 = *(int64_t*)((v0) + -0x10);                             // 0x0070eec8: ld $a2, -0x10($v0)
    func_0070efb8();  // 70efb8                                 // 0x0070eecc: jal 0x70efb8
    a1 = *(int64_t*)((v0) + -8);                                // 0x0070eed0: ld $a1, -8($v0)
    v1 = *(int32_t*)((s1) + 8);                                 // 0x0070eed4: lw $v1, 8($s1)
    v0 = *(int64_t*)((sp) + 0x20);                              // 0x0070eed8: ld $v0, 0x20($sp)
    a3 = 1;                                                     // 0x0070eedc: addiu $a3, $zero, 1
    a0 = s1;                                                    // 0x0070eee0: move $a0, $s1
    a1 = s4;                                                    // 0x0070eee4: move $a1, $s4
    *(uint64_t*)(v1) = v0;                                      // 0x0070eee8: sd $v0, 0($v1)
    a2 = s3;                                                    // 0x0070eeec: move $a2, $s3
    func_0070e5b8();  // 70e5b8                                 // 0x0070eef0: jal 0x70e5b8
    *(uint32_t*)((s1) + 4) = a3;                                // 0x0070eef4: sw $a3, 4($s1)
    goto label_0x70ef78;                                        // 0x0070eef8: b 0x70ef78
    /* nop */                                                   // 0x0070eefc: nop 
label_0x70ef00:
    s2 = *(int32_t*)((s0) + 4);                                 // 0x0070ef00: lw $s2, 4($s0)
    v0 = (s5 < s2) ? 1 : 0;                                     // 0x0070ef04: slt $v0, $s5, $s2
    if (v0 != 0) goto label_0x70ee48;                           // 0x0070ef08: bnez $v0, 0x70ee48
    a0 = s0;                                                    // 0x0070ef0c: move $a0, $s0
    v0 = *(int32_t*)(s3);                                       // 0x0070ef10: lw $v0, 0($s3)
    if (v0 > 0) { v0 = *(int32_t*)((s3) + 8); goto label_0x70ef38; }  // 0x0070ef14: bgtzl $v0, 0x70ef38
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ef18: lw $v0, 8($s3)
    a0 = 2;                                                     // 0x0070ef1c: addiu $a0, $zero, 2
    func_0070d9f8();  // 70d9f8                                 // 0x0070ef20: jal 0x70d9f8
    a1 = s3;                                                    // 0x0070ef24: move $a1, $s3
    s0 = v0;                                                    // 0x0070ef28: move $s0, $v0
    if (s0 != 0) goto label_0x70ef78;                           // 0x0070ef2c: bnez $s0, 0x70ef78
    /* nop */                                                   // 0x0070ef30: nop 
    v0 = *(int32_t*)((s3) + 8);                                 // 0x0070ef34: lw $v0, 8($s3)
label_0x70ef38:
    s2 = 1;                                                     // 0x0070ef38: addiu $s2, $zero, 1
    *(uint64_t*)(v0) = 0;                                       // 0x0070ef3c: sd $zero, 0($v0)
    *(uint32_t*)((s3) + 4) = s2;                                // 0x0070ef40: sw $s2, 4($s3)
    v0 = *(int32_t*)(s1);                                       // 0x0070ef44: lw $v0, 0($s1)
    if (v0 > 0) { v0 = *(int32_t*)((s1) + 8); goto label_0x70ef6c; }  // 0x0070ef48: bgtzl $v0, 0x70ef6c
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ef4c: lw $v0, 8($s1)
    a0 = 2;                                                     // 0x0070ef50: addiu $a0, $zero, 2
    func_0070d9f8();  // 70d9f8                                 // 0x0070ef54: jal 0x70d9f8
    a1 = s1;                                                    // 0x0070ef58: move $a1, $s1
    s0 = v0;                                                    // 0x0070ef5c: move $s0, $v0
    if (s0 != 0) goto label_0x70ef78;                           // 0x0070ef60: bnez $s0, 0x70ef78
    /* nop */                                                   // 0x0070ef64: nop 
    v0 = *(int32_t*)((s1) + 8);                                 // 0x0070ef68: lw $v0, 8($s1)
label_0x70ef6c:
    s0 = 0;                                                     // 0x0070ef6c: move $s0, $zero
    *(uint64_t*)(v0) = 0;                                       // 0x0070ef70: sd $zero, 0($v0)
    *(uint32_t*)((s1) + 4) = s2;                                // 0x0070ef74: sw $s2, 4($s1)
label_0x70ef78:
    func_0070d8b0();  // 70d8b0                                 // 0x0070ef78: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070ef7c: move $a0, $sp
    func_0070d8b0();  // 70d8b0                                 // 0x0070ef80: jal 0x70d8b0
    a0 = s6;                                                    // 0x0070ef84: move $a0, $s6
    v0 = s0;                                                    // 0x0070ef88: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0070ef8c: ld $s1, 0x38($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0070ef90: ld $s0, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0070ef94: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0070ef98: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0070ef9c: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x0070efa0: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x0070efa4: ld $s6, 0x60($sp)
    ra = *(int64_t*)((sp) + 0x68);                              // 0x0070efa8: ld $ra, 0x68($sp)
    return;                                                     // 0x0070efac: jr $ra
    sp = sp + 0x70;                                             // 0x0070efb0: addiu $sp, $sp, 0x70
}