void func_005aeb20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xb0;                                            // 0x005aeb20: addiu $sp, $sp, -0xb0
    v0 = 2 << 16;                                               // 0x005aeb24: lui $v0, 2
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005aeb28: sd $ra, 0x40($sp)
    v1 = sp + 0x78;                                             // 0x005aeb2c: addiu $v1, $sp, 0x78
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005aeb30: sq $s3, 0x30($sp)
    t0 = 0x0002ffff;  // v0 | 0xffff                            // 0x005aeb34: ori $t0, $v0, 0xffff
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005aeb38: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x005aeb3c: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005aeb40: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005aeb44: move $s2, $a2
    *(vec128_t*)(sp) = s0;                                      // 0x005aeb48: sq $s0, 0($sp)
    s1 = a3;                                                    // 0x005aeb4c: move $s1, $a3
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x005aeb50: lwc1 $f2, 0($a1)
    a3 = sp + 0x98;                                             // 0x005aeb54: addiu $a3, $sp, 0x98
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x005aeb58: lwc1 $f1, 4($a1)
    t1 = 0;                                                     // 0x005aeb5c: move $t1, $zero
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x005aeb60: lwc1 $f0, 8($a1)
    t2 = sp + 0xa8;                                             // 0x005aeb64: addiu $t2, $sp, 0xa8
    s0 = 0;                                                     // 0x005aeb68: move $s0, $zero
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x005aeb6c: swc1 $f2, 0($v1)
    a1 = v1;                                                    // 0x005aeb70: move $a1, $v1
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x005aeb74: swc1 $f1, 4($v1)
    func_00549660();  // 549660                                 // 0x005aeb78: jal 0x549660
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x005aeb7c: swc1 $f0, 8($v1)
    v1 = 1;                                                     // 0x005aeb80: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5aebac;                          // 0x005aeb84: bne $v0, $v1, 0x5aebac
    a0 = s3;                                                    // 0x005aeb88: move $a0, $s3
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x005aeb8c: lwc1 $f2, 0($s2)
    v0 = sp + 0x78;                                             // 0x005aeb90: addiu $v0, $sp, 0x78
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x005aeb94: lwc1 $f1, 4($s2)
    s0 = v1 & 0xff;                                             // 0x005aeb98: andi $s0, $v1, 0xff
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005aeb9c: lwc1 $f0, 8($s2)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005aeba0: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005aeba4: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005aeba8: swc1 $f0, 8($v0)
label_0x5aebac:
    a1 = sp + 0x78;                                             // 0x005aebac: addiu $a1, $sp, 0x78
    a2 = s2;                                                    // 0x005aebb0: move $a2, $s2
    a3 = sp + 0x88;                                             // 0x005aebb4: addiu $a3, $sp, 0x88
    t0 = 0;                                                     // 0x005aebb8: move $t0, $zero
    t1 = 0;                                                     // 0x005aebbc: move $t1, $zero
    func_0054bab0();  // 54bab0                                 // 0x005aebc0: jal 0x54bab0
    t2 = sp + 0xaf;                                             // 0x005aebc4: addiu $t2, $sp, 0xaf
    v1 = 1;                                                     // 0x005aebc8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5aebf8;                          // 0x005aebcc: bne $v0, $v1, 0x5aebf8
    v1 = s0 & 0xff;                                             // 0x005aebd0: andi $v1, $s0, 0xff
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x005aebd4: lwc1 $f2, 0($s2)
    v0 = sp + 0x78;                                             // 0x005aebd8: addiu $v0, $sp, 0x78
    FPU_F1 = *(float*)((s2) + 4);  // Load float                // 0x005aebdc: lwc1 $f1, 4($s2)
    s0 = 2;                                                     // 0x005aebe0: daddiu $s0, $zero, 2
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005aebe4: lwc1 $f0, 8($s2)
    *(float*)(v0) = FPU_F2;  // Store float                     // 0x005aebe8: swc1 $f2, 0($v0)
    *(float*)((v0) + 4) = FPU_F1;  // Store float               // 0x005aebec: swc1 $f1, 4($v0)
    *(float*)((v0) + 8) = FPU_F0;  // Store float               // 0x005aebf0: swc1 $f0, 8($v0)
    v1 = s0 & 0xff;                                             // 0x005aebf4: andi $v1, $s0, 0xff
label_0x5aebf8:
    v0 = 2;                                                     // 0x005aebf8: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5aec68;                          // 0x005aebfc: beq $v1, $v0, 0x5aec68
    a0 = sp + 0x68;                                             // 0x005aec00: addiu $a0, $sp, 0x68
    v0 = 1;                                                     // 0x005aec04: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5aec18;                          // 0x005aec08: beq $v1, $v0, 0x5aec18
    /* nop */                                                   // 0x005aec0c: nop 
    goto label_0x5aeca8;                                        // 0x005aec10: b 0x5aeca8
    v0 = s0;                                                    // 0x005aec14: move $v0, $s0
label_0x5aec18:
    v0 = *(int32_t*)((sp) + 0xa8);                              // 0x005aec18: lw $v0, 0xa8($sp)
    v0 = v0 & 2;                                                // 0x005aec1c: andi $v0, $v0, 2
    if (v0 != 0) goto label_0x5aeca4;                           // 0x005aec20: bnez $v0, 0x5aeca4
    a0 = sp + 0x68;                                             // 0x005aec24: addiu $a0, $sp, 0x68
    a1 = s2;                                                    // 0x005aec28: move $a1, $s2
    func_003434f0();  // 3434f0                                 // 0x005aec2c: jal 0x3434f0
    a2 = sp + 0x98;                                             // 0x005aec30: addiu $a2, $sp, 0x98
    v0 = 0x3f80 << 16;                                          // 0x005aec34: lui $v0, 0x3f80
    a2 = s2;                                                    // 0x005aec38: move $a2, $s2
    *(uint32_t*)((sp) + 0x5c) = v0;                             // 0x005aec3c: sw $v0, 0x5c($sp)
    a0 = s1;                                                    // 0x005aec40: move $a0, $s1
    a1 = sp + 0x68;                                             // 0x005aec44: addiu $a1, $sp, 0x68
    a3 = sp + 0x58;                                             // 0x005aec48: addiu $a3, $sp, 0x58
    *(uint32_t*)((sp) + 0x58) = 0;                              // 0x005aec4c: sw $zero, 0x58($sp)
    func_00190e20();  // 190e20                                 // 0x005aec50: jal 0x190e20
    *(uint32_t*)((sp) + 0x60) = 0;                              // 0x005aec54: sw $zero, 0x60($sp)
    *(uint32_t*)((s1) + 0x38) = 0;                              // 0x005aec58: sw $zero, 0x38($s1)
    *(uint32_t*)((s1) + 0x34) = 0;                              // 0x005aec5c: sw $zero, 0x34($s1)
    goto label_0x5aeca4;                                        // 0x005aec60: b 0x5aeca4
    *(uint32_t*)((s1) + 0x30) = 0;                              // 0x005aec64: sw $zero, 0x30($s1)
label_0x5aec68:
    a1 = s2;                                                    // 0x005aec68: move $a1, $s2
    func_003434f0();  // 3434f0                                 // 0x005aec6c: jal 0x3434f0
    a2 = sp + 0x88;                                             // 0x005aec70: addiu $a2, $sp, 0x88
    v0 = 0x3f80 << 16;                                          // 0x005aec74: lui $v0, 0x3f80
    a2 = s2;                                                    // 0x005aec78: move $a2, $s2
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x005aec7c: sw $v0, 0x60($sp)
    a0 = s1;                                                    // 0x005aec80: move $a0, $s1
    a1 = sp + 0x68;                                             // 0x005aec84: addiu $a1, $sp, 0x68
    a3 = sp + 0x58;                                             // 0x005aec88: addiu $a3, $sp, 0x58
    *(uint32_t*)((sp) + 0x58) = 0;                              // 0x005aec8c: sw $zero, 0x58($sp)
    func_00190e20();  // 190e20                                 // 0x005aec90: jal 0x190e20
    *(uint32_t*)((sp) + 0x5c) = 0;                              // 0x005aec94: sw $zero, 0x5c($sp)
    *(uint32_t*)((s1) + 0x38) = 0;                              // 0x005aec98: sw $zero, 0x38($s1)
    *(uint32_t*)((s1) + 0x34) = 0;                              // 0x005aec9c: sw $zero, 0x34($s1)
    *(uint32_t*)((s1) + 0x30) = 0;                              // 0x005aeca0: sw $zero, 0x30($s1)
label_0x5aeca4:
    v0 = s0;                                                    // 0x005aeca4: move $v0, $s0
label_0x5aeca8:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005aeca8: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005aecac: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005aecb0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005aecb4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005aecb8: lq $s0, 0($sp)
    return;                                                     // 0x005aecbc: jr $ra
    sp = sp + 0xb0;                                             // 0x005aecc0: addiu $sp, $sp, 0xb0
}