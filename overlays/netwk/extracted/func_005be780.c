void func_005be780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005be780: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005be784: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005be788: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005be78c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x005be790: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005be794: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x005be798: move $s1, $a1
    s0 = a2;                                                    // 0x005be79c: move $s0, $a2
    func_005c6818();  // 5c6818                                 // 0x005be7a0: jal 0x5c6818
    a0 = s1;                                                    // 0x005be7a4: move $a0, $s1
    *(uint8_t*)((s1) + 0x1324) = 0;                             // 0x005be7a8: sb $zero, 0x1324($s1)
    v0 = 1;                                                     // 0x005be7ac: addiu $v0, $zero, 1
    v1 = *(uint8_t*)((s2) + 9);                                 // 0x005be7b0: lbu $v1, 9($s2)
    if (v1 != v0) goto label_0x5be7c8;                          // 0x005be7b4: bne $v1, $v0, 0x5be7c8
    /* nop */                                                   // 0x005be7b8: nop 
    v0 = 3;                                                     // 0x005be7bc: addiu $v0, $zero, 3
    goto label_0x5be7cc;                                        // 0x005be7c0: b 0x5be7cc
    *(uint32_t*)((s1) + 0x1300) = v0;                           // 0x005be7c4: sw $v0, 0x1300($s1)
label_0x5be7c8:
    *(uint32_t*)((s1) + 0x1300) = v0;                           // 0x005be7c8: sw $v0, 0x1300($s1)
label_0x5be7cc:
    v0 = *(uint8_t*)((s2) + 5);                                 // 0x005be7cc: lbu $v0, 5($s2)
    if (v0 != 0) goto label_0x5be840;                           // 0x005be7d0: bnez $v0, 0x5be840
    v0 = 0xff;                                                  // 0x005be7d4: addiu $v0, $zero, 0xff
    v0 = 1;                                                     // 0x005be7d8: addiu $v0, $zero, 1
    a0 = s1 + 0xb00;                                            // 0x005be7dc: addiu $a0, $s1, 0xb00
    *(uint8_t*)((s1) + 0x1325) = v0;                            // 0x005be7e0: sb $v0, 0x1325($s1)
    a1 = s2 + 0xc;                                              // 0x005be7e4: addiu $a1, $s2, 0xc
    func_0010ac68();  // 10ac68                                 // 0x005be7e8: jal 0x10ac68
    *(uint8_t*)((s1) + 0x1320) = 0;                             // 0x005be7ec: sb $zero, 0x1320($s1)
    a0 = s1 + 0xc00;                                            // 0x005be7f0: addiu $a0, $s1, 0xc00
    func_0010ac68();  // 10ac68                                 // 0x005be7f4: jal 0x10ac68
    a1 = s2 + 0x20c;                                            // 0x005be7f8: addiu $a1, $s2, 0x20c
    a1 = 0x60 << 16;                                            // 0x005be7fc: lui $a1, 0x60
    a0 = s1 + 0xd00;                                            // 0x005be800: addiu $a0, $s1, 0xd00
    func_0010ac68();  // 10ac68                                 // 0x005be804: jal 0x10ac68
    a1 = 0x005f9c98;  // a1 + -0x6368                           // 0x005be808: addiu $a1, $a1, -0x6368
    v1 = 1;                                                     // 0x005be80c: addiu $v1, $zero, 1
    v0 = 4;                                                     // 0x005be810: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 0x1323) = v1;                            // 0x005be814: sb $v1, 0x1323($s1)
    *(uint8_t*)((s1) + 0x1324) = v0;                            // 0x005be818: sb $v0, 0x1324($s1)
    v1 = 0x5ae;                                                 // 0x005be81c: addiu $v1, $zero, 0x5ae
    *(uint8_t*)((s1) + 0x1326) = 0;                             // 0x005be820: sb $zero, 0x1326($s1)
    v0 = 2;                                                     // 0x005be824: addiu $v0, $zero, 2
    *(uint8_t*)((s1) + 0x1327) = 0;                             // 0x005be828: sb $zero, 0x1327($s1)
    *(uint8_t*)((s1) + 0x1328) = 0;                             // 0x005be82c: sb $zero, 0x1328($s1)
    *(uint32_t*)((s1) + 0x1304) = v1;                           // 0x005be830: sw $v1, 0x1304($s1)
    *(uint32_t*)((s1) + 0x1300) = v0;                           // 0x005be834: sw $v0, 0x1300($s1)
    goto label_0x5be890;                                        // 0x005be838: b 0x5be890
    *(uint32_t*)((s1) + 0x1308) = 0;                            // 0x005be83c: sw $zero, 0x1308($s1)
label_0x5be840:
    *(uint8_t*)((s1) + 0x1325) = v0;                            // 0x005be840: sb $v0, 0x1325($s1)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x005be844: lbu $v0, 6($s2)
    if (v0 != 0) goto label_0x5be86c;                           // 0x005be848: bnez $v0, 0x5be86c
    a0 = s1 + 0x300;                                            // 0x005be84c: addiu $a0, $s1, 0x300
    v0 = 1;                                                     // 0x005be850: addiu $v0, $zero, 1
    a0 = s1 + 0x200;                                            // 0x005be854: addiu $a0, $s1, 0x200
    *(uint8_t*)((s1) + 0x1320) = v0;                            // 0x005be858: sb $v0, 0x1320($s1)
    func_0010ac68();  // 10ac68                                 // 0x005be85c: jal 0x10ac68
    a1 = s2 + 0x40c;                                            // 0x005be860: addiu $a1, $s2, 0x40c
    goto label_0x5be894;                                        // 0x005be864: b 0x5be894
    v0 = *(uint8_t*)((s2) + 7);                                 // 0x005be868: lbu $v0, 7($s2)
label_0x5be86c:
    a1 = s2 + 0x60c;                                            // 0x005be86c: addiu $a1, $s2, 0x60c
    func_005bf5f0();  // 5bf5f0                                 // 0x005be870: jal 0x5bf5f0
    *(uint8_t*)((s1) + 0x1320) = 0;                             // 0x005be874: sb $zero, 0x1320($s1)
    a0 = s1 + 0x400;                                            // 0x005be878: addiu $a0, $s1, 0x400
    func_005bf5f0();  // 5bf5f0                                 // 0x005be87c: jal 0x5bf5f0
    a1 = s2 + 0x610;                                            // 0x005be880: addiu $a1, $s2, 0x610
    a0 = s1 + 0x500;                                            // 0x005be884: addiu $a0, $s1, 0x500
    func_005bf5f0();  // 5bf5f0                                 // 0x005be888: jal 0x5bf5f0
    a1 = s2 + 0x614;                                            // 0x005be88c: addiu $a1, $s2, 0x614
label_0x5be890:
    v0 = *(uint8_t*)((s2) + 7);                                 // 0x005be890: lbu $v0, 7($s2)
label_0x5be894:
    if (v0 == 0) goto label_0x5be92c;                           // 0x005be894: beqz $v0, 0x5be92c
    a0 = s2 + 0x618;                                            // 0x005be898: addiu $a0, $s2, 0x618
    func_005befa0();  // 5befa0                                 // 0x005be89c: jal 0x5befa0
    /* nop */                                                   // 0x005be8a0: nop 
    if (v0 == 0) goto label_0x5be8bc;                           // 0x005be8a4: beqz $v0, 0x5be8bc
    a0 = s2 + 0x61c;                                            // 0x005be8a8: addiu $a0, $s2, 0x61c
    a0 = s1 + 0x600;                                            // 0x005be8ac: addiu $a0, $s1, 0x600
    func_005bf5f0();  // 5bf5f0                                 // 0x005be8b0: jal 0x5bf5f0
    a1 = s2 + 0x618;                                            // 0x005be8b4: addiu $a1, $s2, 0x618
    a0 = s2 + 0x61c;                                            // 0x005be8b8: addiu $a0, $s2, 0x61c
label_0x5be8bc:
    func_005befa0();  // 5befa0                                 // 0x005be8bc: jal 0x5befa0
    /* nop */                                                   // 0x005be8c0: nop 
    if (v0 == 0) goto label_0x5be8d4;                           // 0x005be8c4: beqz $v0, 0x5be8d4
    a0 = s1 + 0x700;                                            // 0x005be8c8: addiu $a0, $s1, 0x700
    func_005bf5f0();  // 5bf5f0                                 // 0x005be8cc: jal 0x5bf5f0
    a1 = s2 + 0x61c;                                            // 0x005be8d0: addiu $a1, $s2, 0x61c
label_0x5be8d4:
    v0 = *(int8_t*)((s1) + 0x600);                              // 0x005be8d4: lb $v0, 0x600($s1)
    if (v0 != 0) goto label_0x5be908;                           // 0x005be8d8: bnez $v0, 0x5be908
    a0 = s1 + 0x600;                                            // 0x005be8dc: addiu $a0, $s1, 0x600
    a1 = 0;                                                     // 0x005be8e0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005be8e4: jal 0x107c70
    a2 = 0x100;                                                 // 0x005be8e8: addiu $a2, $zero, 0x100
    a0 = s1 + 0x700;                                            // 0x005be8ec: addiu $a0, $s1, 0x700
    a1 = 0;                                                     // 0x005be8f0: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005be8f4: jal 0x107c70
    a2 = 0x100;                                                 // 0x005be8f8: addiu $a2, $zero, 0x100
    v0 = 1;                                                     // 0x005be8fc: addiu $v0, $zero, 1
    *(uint8_t*)((s1) + 0x1321) = v0;                            // 0x005be900: sb $v0, 0x1321($s1)
    *(uint8_t*)((s1) + 0x1322) = v0;                            // 0x005be904: sb $v0, 0x1322($s1)
label_0x5be908:
    v0 = *(int8_t*)((s1) + 0x700);                              // 0x005be908: lb $v0, 0x700($s1)
    if (v0 != 0) goto label_0x5be948;                           // 0x005be90c: bnez $v0, 0x5be948
    a0 = s0;                                                    // 0x005be910: move $a0, $s0
    a0 = s1 + 0x700;                                            // 0x005be914: addiu $a0, $s1, 0x700
    a1 = 0;                                                     // 0x005be918: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005be91c: jal 0x107c70
    a2 = 0x100;                                                 // 0x005be920: addiu $a2, $zero, 0x100
    goto label_0x5be944;                                        // 0x005be924: b 0x5be944
    /* nop */                                                   // 0x005be928: nop 
label_0x5be92c:
    v1 = *(uint8_t*)((s1) + 0x1320);                            // 0x005be92c: lbu $v1, 0x1320($s1)
    v0 = 1;                                                     // 0x005be930: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5be944;                          // 0x005be934: beq $v1, $v0, 0x5be944
    /* nop */                                                   // 0x005be938: nop 
    *(uint8_t*)((s1) + 0x1321) = v0;                            // 0x005be93c: sb $v0, 0x1321($s1)
    *(uint8_t*)((s1) + 0x1322) = v0;                            // 0x005be940: sb $v0, 0x1322($s1)
label_0x5be944:
    a0 = s0;                                                    // 0x005be944: move $a0, $s0
label_0x5be948:
    func_005bf970();  // 5bf970                                 // 0x005be948: jal 0x5bf970
    a1 = s2 + 0x620;                                            // 0x005be94c: addiu $a1, $s2, 0x620
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005be950: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005be954: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005be958: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005be95c: lq $s0, 0($sp)
    return;                                                     // 0x005be960: jr $ra
    sp = sp + 0x40;                                             // 0x005be964: addiu $sp, $sp, 0x40
}