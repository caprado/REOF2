void func_00546660() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00546660: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00546664: sd $ra, 0x10($sp)
    func_00549280();  // 549280                                 // 0x00546668: jal 0x549280
    *(vec128_t*)(sp) = s0;                                      // 0x0054666c: sq $s0, 0($sp)
    if (v0 == 0) goto label_0x546844;                           // 0x00546670: beqz $v0, 0x546844
    a0 = 1;                                                     // 0x00546674: addiu $a0, $zero, 1
    v1 = 0x54 << 16;                                            // 0x00546678: lui $v1, 0x54
    *(uint8_t*)(v0) = a0;                                       // 0x0054667c: sb $a0, 0($v0)
    v1 = 0x00547640;  // v1 + 0x7640                            // 0x00546680: addiu $v1, $v1, 0x7640
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x00546684: sb $a0, 1($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x00546688: sw $v1, 0xc($v0)
    func_00549280();  // 549280                                 // 0x0054668c: jal 0x549280
    *(uint32_t*)((v0) + 0x30) = a0;                             // 0x00546690: sw $a0, 0x30($v0)
    if (v0 == 0) goto label_0x546844;                           // 0x00546694: beqz $v0, 0x546844
    a0 = 1;                                                     // 0x00546698: addiu $a0, $zero, 1
    v1 = 0x54 << 16;                                            // 0x0054669c: lui $v1, 0x54
    *(uint8_t*)(v0) = a0;                                       // 0x005466a0: sb $a0, 0($v0)
    v1 = 0x00546860;  // v1 + 0x6860                            // 0x005466a4: addiu $v1, $v1, 0x6860
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x005466a8: sb $a0, 1($v0)
    s0 = 0;                                                     // 0x005466ac: move $s0, $zero
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005466b0: sw $v1, 0xc($v0)
    goto label_0x5466e8;                                        // 0x005466b4: b 0x5466e8
    *(uint32_t*)((v0) + 0x30) = a0;                             // 0x005466b8: sw $a0, 0x30($v0)
label_0x5466bc:
    func_00549280();  // 549280                                 // 0x005466bc: jal 0x549280
    /* nop */                                                   // 0x005466c0: nop 
    if (v0 == 0) goto label_0x546844;                           // 0x005466c4: beqz $v0, 0x546844
    a0 = 1;                                                     // 0x005466c8: addiu $a0, $zero, 1
    v1 = 0x54 << 16;                                            // 0x005466cc: lui $v1, 0x54
    *(uint8_t*)(v0) = a0;                                       // 0x005466d0: sb $a0, 0($v0)
    v1 = 0x00547010;  // v1 + 0x7010                            // 0x005466d4: addiu $v1, $v1, 0x7010
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x005466d8: sb $a0, 1($v0)
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005466dc: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x005466e0: sb $s0, 3($v0)
    s0 = s0 + 1;                                                // 0x005466e4: addiu $s0, $s0, 1
label_0x5466e8:
    v0 = (s0 < 2) ? 1 : 0;                                      // 0x005466e8: slti $v0, $s0, 2
    if (v0 != 0) goto label_0x5466bc;                           // 0x005466ec: bnez $v0, 0x5466bc
    /* nop */                                                   // 0x005466f0: nop 
    goto label_0x546730;                                        // 0x005466f4: b 0x546730
    s0 = 0;                                                     // 0x005466f8: move $s0, $zero
label_0x5466fc:
    func_00549280();  // 549280                                 // 0x005466fc: jal 0x549280
    /* nop */                                                   // 0x00546700: nop 
    if (v0 == 0) goto label_0x546844;                           // 0x00546704: beqz $v0, 0x546844
    a1 = 1;                                                     // 0x00546708: addiu $a1, $zero, 1
    a0 = 0x54 << 16;                                            // 0x0054670c: lui $a0, 0x54
    *(uint8_t*)(v0) = a1;                                       // 0x00546710: sb $a1, 0($v0)
    a0 = 0x00547350;  // a0 + 0x7350                            // 0x00546714: addiu $a0, $a0, 0x7350
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x00546718: sb $a1, 1($v0)
    v1 = 0x135;                                                 // 0x0054671c: addiu $v1, $zero, 0x135
    *(uint32_t*)((v0) + 0xc) = a0;                              // 0x00546720: sw $a0, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x00546724: sb $s0, 3($v0)
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x00546728: sh $v1, 0x22($v0)
    s0 = s0 + 1;                                                // 0x0054672c: addiu $s0, $s0, 1
label_0x546730:
    at = 0x63 << 16;                                            // 0x00546730: lui $at, 0x63
    v0 = g_0062d87a;  // Global at 0x0062d87a                   // 0x00546734: lhu $v0, -0x2786($at)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x00546738: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5466fc;                           // 0x0054673c: bnez $v0, 0x5466fc
    /* nop */                                                   // 0x00546740: nop 
    func_00549280();  // 549280                                 // 0x00546744: jal 0x549280
    /* nop */                                                   // 0x00546748: nop 
    if (v0 == 0) goto label_0x546844;                           // 0x0054674c: beqz $v0, 0x546844
    a0 = 1;                                                     // 0x00546750: addiu $a0, $zero, 1
    v1 = 0x54 << 16;                                            // 0x00546754: lui $v1, 0x54
    *(uint8_t*)(v0) = a0;                                       // 0x00546758: sb $a0, 0($v0)
    v1 = 0x00546c60;  // v1 + 0x6c60                            // 0x0054675c: addiu $v1, $v1, 0x6c60
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x00546760: sb $a0, 1($v0)
    s0 = 0;                                                     // 0x00546764: move $s0, $zero
    goto label_0x5467bc;                                        // 0x00546768: b 0x5467bc
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x0054676c: sw $v1, 0xc($v0)
label_0x546770:
    func_00549280();  // 549280                                 // 0x00546770: jal 0x549280
    /* nop */                                                   // 0x00546774: nop 
    if (v0 == 0) goto label_0x546844;                           // 0x00546778: beqz $v0, 0x546844
    a0 = 1;                                                     // 0x0054677c: addiu $a0, $zero, 1
    v1 = 0x54 << 16;                                            // 0x00546780: lui $v1, 0x54
    *(uint8_t*)(v0) = a0;                                       // 0x00546784: sb $a0, 0($v0)
    v1 = 0x00546dd0;  // v1 + 0x6dd0                            // 0x00546788: addiu $v1, $v1, 0x6dd0
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x0054678c: sb $a0, 1($v0)
    at = (s0 < 5) ? 1 : 0;                                      // 0x00546790: slti $at, $s0, 5
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x00546794: sw $v1, 0xc($v0)
    *(uint8_t*)((v0) + 3) = s0;                                 // 0x00546798: sb $s0, 3($v0)
    if (at == 0) goto label_0x5467b0;                           // 0x0054679c: beqz $at, 0x5467b0
    *(uint8_t*)((v0) + 0x38) = 0;                               // 0x005467a0: sb $zero, 0x38($v0)
    v1 = 0x131;                                                 // 0x005467a4: addiu $v1, $zero, 0x131
    goto label_0x5467b8;                                        // 0x005467a8: b 0x5467b8
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005467ac: sh $v1, 0x22($v0)
label_0x5467b0:
    v1 = 0x132;                                                 // 0x005467b0: addiu $v1, $zero, 0x132
    *(uint16_t*)((v0) + 0x22) = v1;                             // 0x005467b4: sh $v1, 0x22($v0)
label_0x5467b8:
    s0 = s0 + 1;                                                // 0x005467b8: addiu $s0, $s0, 1
label_0x5467bc:
    at = 0x63 << 16;                                            // 0x005467bc: lui $at, 0x63
    v0 = g_0062d87a;  // Global at 0x0062d87a                   // 0x005467c0: lhu $v0, -0x2786($at)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005467c4: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x546770;                           // 0x005467c8: bnez $v0, 0x546770
    /* nop */                                                   // 0x005467cc: nop 
    func_00549280();  // 549280                                 // 0x005467d0: jal 0x549280
    /* nop */                                                   // 0x005467d4: nop 
    if (v0 == 0) goto label_0x546844;                           // 0x005467d8: beqz $v0, 0x546844
    a0 = 1;                                                     // 0x005467dc: addiu $a0, $zero, 1
    v1 = 0x54 << 16;                                            // 0x005467e0: lui $v1, 0x54
    *(uint8_t*)(v0) = a0;                                       // 0x005467e4: sb $a0, 0($v0)
    v1 = 0x00546ca0;  // v1 + 0x6ca0                            // 0x005467e8: addiu $v1, $v1, 0x6ca0
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x005467ec: sb $a0, 1($v0)
    func_00549280();  // 549280                                 // 0x005467f0: jal 0x549280
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x005467f4: sw $v1, 0xc($v0)
    if (v0 == 0) goto label_0x546844;                           // 0x005467f8: beqz $v0, 0x546844
    a0 = 1;                                                     // 0x005467fc: addiu $a0, $zero, 1
    v1 = 0x54 << 16;                                            // 0x00546800: lui $v1, 0x54
    *(uint8_t*)(v0) = a0;                                       // 0x00546804: sb $a0, 0($v0)
    v1 = 0x00546ca0;  // v1 + 0x6ca0                            // 0x00546808: addiu $v1, $v1, 0x6ca0
    *(uint8_t*)((v0) + 1) = a0;                                 // 0x0054680c: sb $a0, 1($v0)
    *(uint8_t*)((v0) + 3) = a0;                                 // 0x00546810: sb $a0, 3($v0)
    func_00549280();  // 549280                                 // 0x00546814: jal 0x549280
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x00546818: sw $v1, 0xc($v0)
    if (v0 == 0) goto label_0x546844;                           // 0x0054681c: beqz $v0, 0x546844
    a1 = 1;                                                     // 0x00546820: addiu $a1, $zero, 1
    v1 = 0x54 << 16;                                            // 0x00546824: lui $v1, 0x54
    *(uint8_t*)(v0) = a1;                                       // 0x00546828: sb $a1, 0($v0)
    a0 = 0x25;                                                  // 0x0054682c: addiu $a0, $zero, 0x25
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x00546830: sb $a1, 1($v0)
    v1 = 0x005476f0;  // v1 + 0x76f0                            // 0x00546834: addiu $v1, $v1, 0x76f0
    *(uint16_t*)((v0) + 0x22) = a0;                             // 0x00546838: sh $a0, 0x22($v0)
    func_00551b50();  // 551b50                                 // 0x0054683c: jal 0x551b50
    *(uint32_t*)((v0) + 0xc) = v1;                              // 0x00546840: sw $v1, 0xc($v0)
label_0x546844:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00546844: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00546848: lq $s0, 0($sp)
    return;                                                     // 0x0054684c: jr $ra
    sp = sp + 0x20;                                             // 0x00546850: addiu $sp, $sp, 0x20
}