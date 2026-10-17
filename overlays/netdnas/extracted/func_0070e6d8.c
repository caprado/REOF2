void func_0070e6d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x0070e6d8: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x58) = s5;                             // 0x0070e6dc: sd $s5, 0x58($sp)
    s5 = a0;                                                    // 0x0070e6e0: move $s5, $a0
    a0 = sp;                                                    // 0x0070e6e4: move $a0, $sp
    *(uint64_t*)((sp) + 0x38) = s1;                             // 0x0070e6e8: sd $s1, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = s2;                             // 0x0070e6ec: sd $s2, 0x40($sp)
    s2 = a1;                                                    // 0x0070e6f0: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x0070e6f4: sd $s4, 0x50($sp)
    s4 = a2;                                                    // 0x0070e6f8: move $s4, $a2
    *(uint64_t*)((sp) + 0x68) = s7;                             // 0x0070e6fc: sd $s7, 0x68($sp)
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0070e700: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x48) = s3;                             // 0x0070e704: sd $s3, 0x48($sp)
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x0070e708: sd $s6, 0x60($sp)
    *(uint64_t*)((sp) + 0x70) = fp;                             // 0x0070e70c: sd $fp, 0x70($sp)
    *(uint64_t*)((sp) + 0x78) = ra;                             // 0x0070e710: sd $ra, 0x78($sp)
    func_0070d8a0();  // 70d8a0                                 // 0x0070e714: jal 0x70d8a0
    s1 = a3;                                                    // 0x0070e718: move $s1, $a3
    s7 = sp + 0x10;                                             // 0x0070e71c: addiu $s7, $sp, 0x10
    func_0070d8a0();  // 70d8a0                                 // 0x0070e720: jal 0x70d8a0
    a0 = s7;                                                    // 0x0070e724: move $a0, $s7
    goto label_0x70e9c0;                                        // 0x0070e728: b 0x70e9c0
    v0 = *(int32_t*)(s4);                                       // 0x0070e72c: lw $v0, 0($s4)
label_0x70e730:
    v0 = 0x40;                                                  // 0x0070e730: addiu $v0, $zero, 0x40
    if (a0 == v0) goto label_0x70ea2c;                          // 0x0070e734: beq $a0, $v0, 0x70ea2c
    s0 = 0x106;                                                 // 0x0070e738: addiu $s0, $zero, 0x106
    if (a0 <= 0) { a0 = s5; goto label_0x70e774; }              // 0x0070e73c: blezl $a0, 0x70e774
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e740: move $a0, $s5
    func_007104c0();  // 7104c0                                 // 0x0070e744: jal 0x7104c0
    a1 = s2;                                                    // 0x0070e748: move $a1, $s2
    s0 = v0;                                                    // 0x0070e74c: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e750: bnez $s0, 0x70ea2c
    /* nop */                                                   // 0x0070e754: nop 
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x0070e758: lw $a0, 0x20($sp)
    func_007104c0();  // 7104c0                                 // 0x0070e75c: jal 0x7104c0
    a1 = s5;                                                    // 0x0070e760: move $a1, $s5
    s0 = v0;                                                    // 0x0070e764: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e768: bnez $s0, 0x70ea2c
    /* nop */                                                   // 0x0070e76c: nop 
    a0 = s5;                                                    // 0x0070e770: move $a0, $s5
label_0x70e774:
    a1 = s1;                                                    // 0x0070e774: move $a1, $s1
    s3 = *(int32_t*)((s5) + 4);                                 // 0x0070e778: lw $s3, 4($s5)
    func_0070bc48();  // 70bc48                                 // 0x0070e77c: jal 0x70bc48
    s6 = *(int32_t*)((s2) + 4);                                 // 0x0070e780: lw $s6, 4($s2)
    s0 = v0;                                                    // 0x0070e784: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e788: bnez $s0, 0x70ea2c
    v0 = (s6 < s3) ? 1 : 0;                                     // 0x0070e78c: slt $v0, $s6, $s3
    if (v0 == 0) { v1 = *(int32_t*)((s4) + 8); goto label_0x70e7b8; }  // 0x0070e790: beqzl $v0, 0x70e7b8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e794: lw $v1, 8($s4)
    a0 = s3 - s6;                                               // 0x0070e798: subu $a0, $s3, $s6
    func_00710638();  // 710638                                 // 0x0070e79c: jal 0x710638
    a1 = s1;                                                    // 0x0070e7a0: move $a1, $s1
    s0 = v0;                                                    // 0x0070e7a4: move $s0, $v0
    if (s0 == 0) { a0 = s3; goto label_0x70e7e0; }              // 0x0070e7a8: beqzl $s0, 0x70e7e0
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e7ac: move $a0, $s3
    goto label_0x70ea2c;                                        // 0x0070e7b0: b 0x70ea2c
    /* nop */                                                   // 0x0070e7b4: nop 
label_0x70e7b8:
    v0 = 1;                                                     // 0x0070e7b8: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0070e7bc: move $a0, $s2
    a1 = s1;                                                    // 0x0070e7c0: move $a1, $s1
    *(uint64_t*)(v1) = v0;                                      // 0x0070e7c4: sd $v0, 0($v1)
    func_007100a8();  // 7100a8                                 // 0x0070e7c8: jal 0x7100a8
    *(uint32_t*)((s4) + 4) = fp;                                // 0x0070e7cc: sw $fp, 4($s4)
    s0 = v0;                                                    // 0x0070e7d0: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e7d4: bnez $s0, 0x70ea2c
    /* nop */                                                   // 0x0070e7d8: nop 
    a0 = s3;                                                    // 0x0070e7dc: move $a0, $s3
label_0x70e7e0:
    func_0070d9f8();  // 70d9f8                                 // 0x0070e7e0: jal 0x70d9f8
    a1 = s7;                                                    // 0x0070e7e4: move $a1, $s7
    s0 = v0;                                                    // 0x0070e7e8: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e7ec: bnez $s0, 0x70ea2c
    /* nop */                                                   // 0x0070e7f0: nop 
    a0 = 2;                                                     // 0x0070e7f4: addiu $a0, $zero, 2
    func_0070d9f8();  // 70d9f8                                 // 0x0070e7f8: jal 0x70d9f8
    a1 = sp;                                                    // 0x0070e7fc: move $a1, $sp
    s0 = v0;                                                    // 0x0070e800: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e804: bnez $s0, 0x70ea2c
    v0 = s3 - s6;                                               // 0x0070e808: subu $v0, $s3, $s6
    goto label_0x70e8d8;                                        // 0x0070e80c: b 0x70e8d8
    s3 = v0 + -1;                                               // 0x0070e810: addiu $s3, $v0, -1
    /* nop */                                                   // 0x0070e814: nop 
label_0x70e818:
    func_00710300();  // 710300                                 // 0x0070e818: jal 0x710300
    a1 = s4;                                                    // 0x0070e81c: move $a1, $s4
    s0 = v0;                                                    // 0x0070e820: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e824: bnez $s0, 0x70ea2c
    /* nop */                                                   // 0x0070e828: nop 
    v0 = *(int32_t*)((s1) + 4);                                 // 0x0070e82c: lw $v0, 4($s1)
    v0 = (s6 < v0) ? 1 : 0;                                     // 0x0070e830: slt $v0, $s6, $v0
    if (v0 == 0) { s3 = s3 + -1; goto label_0x70e8d8; }         // 0x0070e834: beqzl $v0, 0x70e8d8
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e838: addiu $s3, $s3, -1
    a0 = s1;                                                    // 0x0070e83c: move $a0, $s1
    a1 = s2;                                                    // 0x0070e840: move $a1, $s2
    a2 = sp;                                                    // 0x0070e844: move $a2, $sp
    func_0070edf8();  // 70edf8                                 // 0x0070e848: jal 0x70edf8
    a3 = s7;                                                    // 0x0070e84c: move $a3, $s7
    s0 = v0;                                                    // 0x0070e850: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e854: bnez $s0, 0x70ea2c
    /* nop */                                                   // 0x0070e858: nop 
    a0 = s7;                                                    // 0x0070e85c: move $a0, $s7
label_0x70e860:
    func_0070bcb8();  // 70bcb8                                 // 0x0070e860: jal 0x70bcb8
    a1 = s1;                                                    // 0x0070e864: move $a1, $s1
    a0 = 1;                                                     // 0x0070e868: addiu $a0, $zero, 1
    if (v0 <= 0) goto label_0x70e8a0;                           // 0x0070e86c: blez $v0, 0x70e8a0
    a1 = sp;                                                    // 0x0070e870: move $a1, $sp
    func_0070c1d8();  // 70c1d8                                 // 0x0070e874: jal 0x70c1d8
    /* nop */                                                   // 0x0070e878: nop 
    a0 = s2;                                                    // 0x0070e87c: move $a0, $s2
    s0 = v0;                                                    // 0x0070e880: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e884: bnez $s0, 0x70ea2c
    a1 = s7;                                                    // 0x0070e888: move $a1, $s7
    func_007100a8();  // 7100a8                                 // 0x0070e88c: jal 0x7100a8
    /* nop */                                                   // 0x0070e890: nop 
    s0 = v0;                                                    // 0x0070e894: move $s0, $v0
    if (s0 == 0) goto label_0x70e860;                           // 0x0070e898: beqz $s0, 0x70e860
    a0 = s7;                                                    // 0x0070e89c: move $a0, $s7
label_0x70e8a0:
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e8a0: bnez $s0, 0x70ea2c
    v0 = *(int32_t*)((sp) + 8);                                 // 0x0070e8a4: lw $v0, 8($sp)
    a1 = s4;                                                    // 0x0070e8a8: move $a1, $s4
    func_0070bee0();  // 70bee0                                 // 0x0070e8ac: jal 0x70bee0
    a0 = *(int64_t*)(v0);                                       // 0x0070e8b0: ld $a0, 0($v0)
    s0 = v0;                                                    // 0x0070e8b4: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e8b8: bnez $s0, 0x70ea2c
    /* nop */                                                   // 0x0070e8bc: nop 
    a0 = s7;                                                    // 0x0070e8c0: move $a0, $s7
    func_007100a8();  // 7100a8                                 // 0x0070e8c4: jal 0x7100a8
    a1 = s1;                                                    // 0x0070e8c8: move $a1, $s1
    s0 = v0;                                                    // 0x0070e8cc: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e8d0: bnez $s0, 0x70ea2c
    s3 = s3 + -1;                                               // 0x0070e8d4: addiu $s3, $s3, -1
label_0x70e8d8:
    if (s3 < 0) goto label_0x70e948;                            // 0x0070e8d8: bltz $s3, 0x70e948
    /* nop */                                                   // 0x0070e8dc: nop 
    a0 = s1;                                                    // 0x0070e8e0: move $a0, $s1
    func_0070bcb8();  // 70bcb8                                 // 0x0070e8e4: jal 0x70bcb8
    a1 = s2;                                                    // 0x0070e8e8: move $a1, $s2
    if (v0 < 0) { v1 = *(int32_t*)((s5) + 8); goto label_0x70e928; }  // 0x0070e8ec: bltzl $v0, 0x70e928
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e8f0: lw $v1, 8($s5)
    a0 = s2;                                                    // 0x0070e8f4: move $a0, $s2
    func_007100a8();  // 7100a8                                 // 0x0070e8f8: jal 0x7100a8
    a1 = s1;                                                    // 0x0070e8fc: move $a1, $s1
    s0 = v0;                                                    // 0x0070e900: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e904: bnez $s0, 0x70ea2c
    /* nop */                                                   // 0x0070e908: nop 
    a0 = 1;                                                     // 0x0070e90c: addiu $a0, $zero, 1
    func_0070bee0();  // 70bee0                                 // 0x0070e910: jal 0x70bee0
    a1 = s4;                                                    // 0x0070e914: move $a1, $s4
    s0 = v0;                                                    // 0x0070e918: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e91c: bnez $s0, 0x70ea2c
    /* nop */                                                   // 0x0070e920: nop 
    v1 = *(int32_t*)((s5) + 8);                                 // 0x0070e924: lw $v1, 8($s5)
label_0x70e928:
    v0 = s3 << 3;                                               // 0x0070e928: sll $v0, $s3, 3
    a1 = s1;                                                    // 0x0070e92c: move $a1, $s1
    v0 = v0 + v1;                                               // 0x0070e930: addu $v0, $v0, $v1
    func_0070ed40();  // 70ed40                                 // 0x0070e934: jal 0x70ed40
    a0 = *(int64_t*)(v0);                                       // 0x0070e938: ld $a0, 0($v0)
    s0 = v0;                                                    // 0x0070e93c: move $s0, $v0
    if (s0 == 0) { a0 = 1; goto label_0x70e818; }               // 0x0070e940: beqzl $s0, 0x70e818
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e944: addiu $a0, $zero, 1
label_0x70e948:
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e948: bnez $s0, 0x70ea2c
    /* nop */                                                   // 0x0070e94c: nop 
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x0070e950: lw $a0, 0x20($sp)
    if (a0 <= 0) { a0 = s1; goto label_0x70e980; }              // 0x0070e954: blezl $a0, 0x70e980
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e958: move $a0, $s1
    func_00710690();  // 710690                                 // 0x0070e95c: jal 0x710690
    a1 = s1;                                                    // 0x0070e960: move $a1, $s1
    a1 = s5;                                                    // 0x0070e964: move $a1, $s5
    func_00710690();  // 710690                                 // 0x0070e968: jal 0x710690
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x0070e96c: lw $a0, 0x20($sp)
    a1 = s2;                                                    // 0x0070e970: move $a1, $s2
    func_00710690();  // 710690                                 // 0x0070e974: jal 0x710690
    a0 = *(int32_t*)((sp) + 0x20);                              // 0x0070e978: lw $a0, 0x20($sp)
    a0 = s1;                                                    // 0x0070e97c: move $a0, $s1
label_0x70e980:
    func_0070bcb8();  // 70bcb8                                 // 0x0070e980: jal 0x70bcb8
    a1 = s2;                                                    // 0x0070e984: move $a1, $s2
    if (v0 < 0) goto label_0x70ea2c;                            // 0x0070e988: bltz $v0, 0x70ea2c
    /* nop */                                                   // 0x0070e98c: nop 
    a0 = s2;                                                    // 0x0070e990: move $a0, $s2
    func_007100a8();  // 7100a8                                 // 0x0070e994: jal 0x7100a8
    a1 = s1;                                                    // 0x0070e998: move $a1, $s1
    s0 = v0;                                                    // 0x0070e99c: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e9a0: bnez $s0, 0x70ea2c
    /* nop */                                                   // 0x0070e9a4: nop 
    a1 = s4;                                                    // 0x0070e9a8: move $a1, $s4
    func_0070bee0();  // 70bee0                                 // 0x0070e9ac: jal 0x70bee0
    a0 = 1;                                                     // 0x0070e9b0: addiu $a0, $zero, 1
    goto label_0x70ea2c;                                        // 0x0070e9b4: b 0x70ea2c
    s0 = v0;                                                    // 0x0070e9b8: move $s0, $v0
    /* nop */                                                   // 0x0070e9bc: nop 
label_0x70e9c0:
    if (v0 > 0) { v0 = *(int32_t*)((s4) + 8); goto label_0x70e9e4; }  // 0x0070e9c0: bgtzl $v0, 0x70e9e4
    /* (delay slot executed only when the branch above is taken) */  // 0x0070e9c4: lw $v0, 8($s4)
    a0 = 2;                                                     // 0x0070e9c8: addiu $a0, $zero, 2
    func_0070d9f8();  // 70d9f8                                 // 0x0070e9cc: jal 0x70d9f8
    a1 = s4;                                                    // 0x0070e9d0: move $a1, $s4
    s0 = v0;                                                    // 0x0070e9d4: move $s0, $v0
    if (s0 != 0) goto label_0x70ea2c;                           // 0x0070e9d8: bnez $s0, 0x70ea2c
    /* nop */                                                   // 0x0070e9dc: nop 
    v0 = *(int32_t*)((s4) + 8);                                 // 0x0070e9e0: lw $v0, 8($s4)
label_0x70e9e4:
    fp = 1;                                                     // 0x0070e9e4: addiu $fp, $zero, 1
    a0 = s5;                                                    // 0x0070e9e8: move $a0, $s5
    a1 = s2;                                                    // 0x0070e9ec: move $a1, $s2
    *(uint64_t*)(v0) = 0;                                       // 0x0070e9f0: sd $zero, 0($v0)
    func_0070bcb8();  // 70bcb8                                 // 0x0070e9f4: jal 0x70bcb8
    *(uint32_t*)((s4) + 4) = fp;                                // 0x0070e9f8: sw $fp, 4($s4)
    if (v0 >= 0) goto label_0x70ea18;                           // 0x0070e9fc: bgez $v0, 0x70ea18
    a0 = s2;                                                    // 0x0070ea00: move $a0, $s2
    a0 = s5;                                                    // 0x0070ea04: move $a0, $s5
    func_0070bc48();  // 70bc48                                 // 0x0070ea08: jal 0x70bc48
    a1 = s1;                                                    // 0x0070ea0c: move $a1, $s1
    goto label_0x70ea2c;                                        // 0x0070ea10: b 0x70ea2c
    s0 = v0;                                                    // 0x0070ea14: move $s0, $v0
label_0x70ea18:
    func_007107f0();  // 7107f0                                 // 0x0070ea18: jal 0x7107f0
    a1 = sp + 0x20;                                             // 0x0070ea1c: addiu $a1, $sp, 0x20
    s0 = v0;                                                    // 0x0070ea20: move $s0, $v0
    if (s0 == 0) { a0 = *(int32_t*)((sp) + 0x20); goto label_0x70e730; }  // 0x0070ea24: beqzl $s0, 0x70e730
    /* (delay slot executed only when the branch above is taken) */  // 0x0070ea28: lw $a0, 0x20($sp)
label_0x70ea2c:
    func_0070d8b0();  // 70d8b0                                 // 0x0070ea2c: jal 0x70d8b0
    a0 = sp;                                                    // 0x0070ea30: move $a0, $sp
    func_0070d8b0();  // 70d8b0                                 // 0x0070ea34: jal 0x70d8b0
    a0 = s7;                                                    // 0x0070ea38: move $a0, $s7
    v0 = s0;                                                    // 0x0070ea3c: move $v0, $s0
    s1 = *(int64_t*)((sp) + 0x38);                              // 0x0070ea40: ld $s1, 0x38($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0070ea44: ld $s0, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x40);                              // 0x0070ea48: ld $s2, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x48);                              // 0x0070ea4c: ld $s3, 0x48($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x0070ea50: ld $s4, 0x50($sp)
    s5 = *(int64_t*)((sp) + 0x58);                              // 0x0070ea54: ld $s5, 0x58($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x0070ea58: ld $s6, 0x60($sp)
    s7 = *(int64_t*)((sp) + 0x68);                              // 0x0070ea5c: ld $s7, 0x68($sp)
    fp = *(int64_t*)((sp) + 0x70);                              // 0x0070ea60: ld $fp, 0x70($sp)
    ra = *(int64_t*)((sp) + 0x78);                              // 0x0070ea64: ld $ra, 0x78($sp)
    return;                                                     // 0x0070ea68: jr $ra
    sp = sp + 0x80;                                             // 0x0070ea6c: addiu $sp, $sp, 0x80
}