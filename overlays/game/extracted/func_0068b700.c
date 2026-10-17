void func_0068b700() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0068b700: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0068b704: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0068b708: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0068b70c: sq $s2, 0x20($sp)
    s3 = a0;                                                    // 0x0068b710: move $s3, $a0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0068b714: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0068b718: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0068b71c: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0068b720: move $s1, $a2
    func_001afb50();  // 1afb50                                 // 0x0068b724: jal 0x1afb50
    s0 = 0;                                                     // 0x0068b728: move $s0, $zero
    if (v0 != 0) goto label_0x68b73c;                           // 0x0068b72c: bnez $v0, 0x68b73c
    v1 = s3 & 0xff;                                             // 0x0068b730: andi $v1, $s3, 0xff
    goto label_0x68b860;                                        // 0x0068b734: b 0x68b860
    v0 = 0;                                                     // 0x0068b738: move $v0, $zero
label_0x68b73c:
    v0 = 0x39 << 16;                                            // 0x0068b73c: lui $v0, 0x39
    v1 = v1 & 0x1f;                                             // 0x0068b740: andi $v1, $v1, 0x1f
    v0 = 0x00396e10;  // v0 + 0x6e10                            // 0x0068b744: addiu $v0, $v0, 0x6e10
    v1 = v1 << 6;                                               // 0x0068b748: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0068b74c: addu $v0, $v0, $v1
    v1 = *(int8_t*)(v0);                                        // 0x0068b750: lb $v1, 0($v0)
    if (v1 != 0) goto label_0x68b764;                           // 0x0068b754: bnez $v1, 0x68b764
    /* nop */                                                   // 0x0068b758: nop 
    goto label_0x68b860;                                        // 0x0068b75c: b 0x68b860
    v0 = 0;                                                     // 0x0068b760: move $v0, $zero
label_0x68b764:
    v1 = *(int32_t*)((v0) + 0x20);                              // 0x0068b764: lw $v1, 0x20($v0)
    v1 = v1 & 0x30;                                             // 0x0068b768: andi $v1, $v1, 0x30
    if (v1 == 0) goto label_0x68b77c;                           // 0x0068b76c: beqz $v1, 0x68b77c
    /* nop */                                                   // 0x0068b770: nop 
    goto label_0x68b860;                                        // 0x0068b774: b 0x68b860
    v0 = 0;                                                     // 0x0068b778: move $v0, $zero
label_0x68b77c:
    v1 = *(uint8_t*)((v0) + 0x19);                              // 0x0068b77c: lbu $v1, 0x19($v0)
    if (v1 == 0) goto label_0x68b790;                           // 0x0068b780: beqz $v1, 0x68b790
    v1 = s2 & 0xffff;                                           // 0x0068b784: andi $v1, $s2, 0xffff
    goto label_0x68b860;                                        // 0x0068b788: b 0x68b860
    v0 = 0;                                                     // 0x0068b78c: move $v0, $zero
label_0x68b790:
    a0 = v1 + 0x2000;                                           // 0x0068b790: addiu $a0, $v1, 0x2000
    if (a0 >= 0) goto label_0x68b7a4;                           // 0x0068b794: bgez $a0, 0x68b7a4
    v1 = a0 >> 0xe;                                             // 0x0068b798: sra $v1, $a0, 0xe
    v1 = a0 + 0x3fff;                                           // 0x0068b79c: addiu $v1, $a0, 0x3fff
    v1 = v1 >> 0xe;                                             // 0x0068b7a0: sra $v1, $v1, 0xe
label_0x68b7a4:
    a0 = v1 & 3;                                                // 0x0068b7a4: andi $a0, $v1, 3
    v1 = 1;                                                     // 0x0068b7a8: addiu $v1, $zero, 1
    a0 = v1 << a0;                                              // 0x0068b7ac: sllv $a0, $v1, $a0
    v1 = *(uint8_t*)((v0) + 0x18);                              // 0x0068b7b0: lbu $v1, 0x18($v0)
    v1 = a0 & v1;                                               // 0x0068b7b4: and $v1, $a0, $v1
    t1 = v1 & 0xff;                                             // 0x0068b7b8: andi $t1, $v1, 0xff
    if (t1 == 0) goto label_0x68b85c;                           // 0x0068b7bc: beqz $t1, 0x68b85c
    /* nop */                                                   // 0x0068b7c0: nop 
    v1 = *(uint8_t*)((v0) + 0x1c);                              // 0x0068b7c4: lbu $v1, 0x1c($v0)
    if (v1 == 0) goto label_0x68b7d8;                           // 0x0068b7c8: beqz $v1, 0x68b7d8
    /* nop */                                                   // 0x0068b7cc: nop 
    if (v1 != t1) goto label_0x68b830;                          // 0x0068b7d0: bne $v1, $t1, 0x68b830
    /* nop */                                                   // 0x0068b7d4: nop 
label_0x68b7d8:
    a1 = *(uint8_t*)((v0) + 0x28);                              // 0x0068b7d8: lbu $a1, 0x28($v0)
    v1 = s1 & 0xff;                                             // 0x0068b7dc: andi $v1, $s1, 0xff
    a2 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x0068b7e0: lw $a2, -0x6124($gp)
    a0 = 1;                                                     // 0x0068b7e4: addiu $a0, $zero, 1
    v1 = a0 << v1;                                              // 0x0068b7e8: sllv $v1, $a0, $v1
    a3 = 0;                                                     // 0x0068b7ec: move $a3, $zero
    t0 = 0;                                                     // 0x0068b7f0: move $t0, $zero
    goto label_0x68b810;                                        // 0x0068b7f4: b 0x68b810
    a1 = a1 | v1;                                               // 0x0068b7f8: or $a1, $a1, $v1
label_0x68b7fc:
    v1 = a1 & v1;                                               // 0x0068b7fc: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x68b80c;                           // 0x0068b800: beqz $v1, 0x68b80c
    /* nop */                                                   // 0x0068b804: nop 
    a3 = a3 + 1;                                                // 0x0068b808: addiu $a3, $a3, 1
label_0x68b80c:
    t0 = t0 + 1;                                                // 0x0068b80c: addiu $t0, $t0, 1
label_0x68b810:
    v1 = ((unsigned)t0 < (unsigned)a2) ? 1 : 0;                 // 0x0068b810: sltu $v1, $t0, $a2
    if (v1 != 0) goto label_0x68b7fc;                           // 0x0068b814: bnez $v1, 0x68b7fc
    v1 = a0 << t0;                                              // 0x0068b818: sllv $v1, $a0, $t0
    v1 = *(int8_t*)((v0) + 0x26);                               // 0x0068b81c: lb $v1, 0x26($v0)
    at = (v1 < a3) ? 1 : 0;                                     // 0x0068b820: slt $at, $v1, $a3
    if (at != 0) goto label_0x68b834;                           // 0x0068b824: bnez $at, 0x68b834
    v1 = (int64_t)s0 << 0x38;                                   // 0x0068b828: dsll32 $v1, $s0, 0x18
    s0 = 1;                                                     // 0x0068b82c: addiu $s0, $zero, 1
label_0x68b830:
    v1 = (int64_t)s0 << 0x38;                                   // 0x0068b830: dsll32 $v1, $s0, 0x18
label_0x68b834:
    a0 = 1;                                                     // 0x0068b834: addiu $a0, $zero, 1
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0068b838: dsra32 $v1, $v1, 0x18
    if (v1 != a0) goto label_0x68b85c;                          // 0x0068b83c: bne $v1, $a0, 0x68b85c
    v1 = s1 & 0xff;                                             // 0x0068b840: andi $v1, $s1, 0xff
    *(uint8_t*)((v0) + 0x1c) = t1;                              // 0x0068b844: sb $t1, 0x1c($v0)
    a0 = a0 << v1;                                              // 0x0068b848: sllv $a0, $a0, $v1
    v1 = *(uint8_t*)((v0) + 0x28);                              // 0x0068b84c: lbu $v1, 0x28($v0)
    a0 = a0 & 0xff;                                             // 0x0068b850: andi $a0, $a0, 0xff
    v1 = v1 | a0;                                               // 0x0068b854: or $v1, $v1, $a0
    *(uint8_t*)((v0) + 0x28) = v1;                              // 0x0068b858: sb $v1, 0x28($v0)
label_0x68b85c:
    v0 = s0;                                                    // 0x0068b85c: move $v0, $s0
label_0x68b860:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0068b860: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0068b864: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0068b868: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0068b86c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0068b870: lq $s0, 0($sp)
    return;                                                     // 0x0068b874: jr $ra
    sp = sp + 0x50;                                             // 0x0068b878: addiu $sp, $sp, 0x50
}