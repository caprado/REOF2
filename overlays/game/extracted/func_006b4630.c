void func_006b4630() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006b4630: addiu $sp, $sp, -0x10
    v1 = 0x16;                                                  // 0x006b4634: addiu $v1, $zero, 0x16
    *(uint64_t*)(sp) = ra;                                      // 0x006b4638: sd $ra, 0($sp)
    a1 = *(uint16_t*)((a0) + 0x1e2);                            // 0x006b463c: lhu $a1, 0x1e2($a0)
    if (a1 != v1) goto label_0x6b46f0;                          // 0x006b4640: bne $a1, $v1, 0x6b46f0
    /* nop */                                                   // 0x006b4644: nop 
    a1 = *(int32_t*)((a0) + 0x1168);                            // 0x006b4648: lw $a1, 0x1168($a0)
    v1 = 3;                                                     // 0x006b464c: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x6b46ac;                          // 0x006b4650: beq $a1, $v1, 0x6b46ac
    v1 = 2;                                                     // 0x006b4654: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6b469c;                          // 0x006b4658: beq $a1, $v1, 0x6b469c
    /* nop */                                                   // 0x006b465c: nop 
    v1 = 1;                                                     // 0x006b4660: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x6b468c;                          // 0x006b4664: beq $a1, $v1, 0x6b468c
    /* nop */                                                   // 0x006b4668: nop 
    if (a1 == 0) goto label_0x6b467c;                           // 0x006b466c: beqz $a1, 0x6b467c
    /* nop */                                                   // 0x006b4670: nop 
    goto label_0x6b4734;                                        // 0x006b4674: b 0x6b4734
    ra = *(int64_t*)(sp);                                       // 0x006b4678: ld $ra, 0($sp)
label_0x6b467c:
    func_006b4760();  // 6b4760                                 // 0x006b467c: jal 0x6b4760
    /* nop */                                                   // 0x006b4680: nop 
    goto label_0x6b4730;                                        // 0x006b4684: b 0x6b4730
    /* nop */                                                   // 0x006b4688: nop 
label_0x6b468c:
    func_006b4800();  // 6b4800                                 // 0x006b468c: jal 0x6b4800
    /* nop */                                                   // 0x006b4690: nop 
    goto label_0x6b4730;                                        // 0x006b4694: b 0x6b4730
    /* nop */                                                   // 0x006b4698: nop 
label_0x6b469c:
    func_006b4920();  // 6b4920                                 // 0x006b469c: jal 0x6b4920
    /* nop */                                                   // 0x006b46a0: nop 
    goto label_0x6b4730;                                        // 0x006b46a4: b 0x6b4730
    /* nop */                                                   // 0x006b46a8: nop 
label_0x6b46ac:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006b46ac: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x006b46b0: lui $v1, 0x800
    v1 = a1 & v1;                                               // 0x006b46b4: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6b4730;                           // 0x006b46b8: bnez $v1, 0x6b4730
    /* nop */                                                   // 0x006b46bc: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006b46c0: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x6b46e0;                           // 0x006b46c4: beqz $v1, 0x6b46e0
    /* nop */                                                   // 0x006b46c8: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006b46cc: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006b46d0: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006b46d4: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006b46d8: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006b46dc: sb $zero, 0xfd4($a0)
label_0x6b46e0:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006b46e0: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x006b46e4: addiu $v1, $zero, 1
    goto label_0x6b4730;                                        // 0x006b46e8: b 0x6b4730
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006b46ec: sb $v1, 1($a0)
label_0x6b46f0:
    a1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006b46f0: lw $a1, 0xbb8($a0)
    v1 = 0x800 << 16;                                           // 0x006b46f4: lui $v1, 0x800
    v1 = a1 & v1;                                               // 0x006b46f8: and $v1, $a1, $v1
    if (v1 != 0) goto label_0x6b4730;                           // 0x006b46fc: bnez $v1, 0x6b4730
    /* nop */                                                   // 0x006b4700: nop 
    v1 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006b4704: lbu $v1, 0xfd3($a0)
    if (v1 == 0) goto label_0x6b4724;                           // 0x006b4708: beqz $v1, 0x6b4724
    /* nop */                                                   // 0x006b470c: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006b4710: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006b4714: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006b4718: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006b471c: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006b4720: sb $zero, 0xfd4($a0)
label_0x6b4724:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006b4724: sb $zero, 0xfd3($a0)
    v1 = 1;                                                     // 0x006b4728: addiu $v1, $zero, 1
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x006b472c: sb $v1, 1($a0)
label_0x6b4730:
    ra = *(int64_t*)(sp);                                       // 0x006b4730: ld $ra, 0($sp)
label_0x6b4734:
    return;                                                     // 0x006b4734: jr $ra
    sp = sp + 0x10;                                             // 0x006b4738: addiu $sp, $sp, 0x10
}