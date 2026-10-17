/** @category game/ui @status complete @author caprado */
void func_0054f750() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0054f750: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0054f754: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054f758: sq $s0, 0($sp)
    v1 = *(int8_t*)((a0) + 2);                                  // 0x0054f75c: lb $v1, 2($a0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x0054f760: sltiu $at, $v1, 7
    if (at == 0) goto label_0x54fa3c;                           // 0x0054f764: beqz $at, 0x54fa3c
    s0 = a0;                                                    // 0x0054f768: move $s0, $a0
    a1 = 0x57 << 16;                                            // 0x0054f76c: lui $a1, 0x57
    v1 = v1 << 2;                                               // 0x0054f770: sll $v1, $v1, 2
    a1 = 0x0056c090;  // a1 + -0x3f70                           // 0x0054f774: addiu $a1, $a1, -0x3f70
    v1 = v1 + a1;                                               // 0x0054f778: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x0054f77c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0054f780: jr $v1
    /* nop */                                                   // 0x0054f784: nop 
label_0x54f788:
    func_0054faa0();  // 54faa0                                 // 0x0054f788: jal 0x54faa0
    /* nop */                                                   // 0x0054f78c: nop 
    a2 = 0x57 << 16;                                            // 0x0054f790: lui $a2, 0x57
    a0 = 0;                                                     // 0x0054f794: move $a0, $zero
    a2 = 0x0056c070;  // a2 + -0x3f90                           // 0x0054f798: addiu $a2, $a2, -0x3f90
    a1 = 0;                                                     // 0x0054f79c: move $a1, $zero
    func_001ae1b0();  // 1ae1b0                                 // 0x0054f7a0: jal 0x1ae1b0
    a3 = 0;                                                     // 0x0054f7a4: move $a3, $zero
    v1 = 0x96;                                                  // 0x0054f7a8: addiu $v1, $zero, 0x96
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054f7ac: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0054f7b0: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x0054f7b4: addiu $v1, $v1, 1
    goto label_0x54fa3c;                                        // 0x0054f7b8: b 0x54fa3c
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x0054f7bc: sb $v1, 2($s0)
label_0x54f7c0:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054f7c0: lh $v0, 8($s0)
    a0 = 0xe;                                                   // 0x0054f7c4: addiu $a0, $zero, 0xe
    v0 = v0 + -1;                                               // 0x0054f7c8: addiu $v0, $v0, -1
    func_001b7a70();  // 1b7a70                                 // 0x0054f7cc: jal 0x1b7a70
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054f7d0: sh $v0, 8($s0)
    if (v0 == 0) goto label_0x54f800;                           // 0x0054f7d4: beqz $v0, 0x54f800
    /* nop */                                                   // 0x0054f7d8: nop 
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054f7dc: lh $v0, 8($s0)
    if (v0 > 0) goto label_0x54f840;                            // 0x0054f7e0: bgtz $v0, 0x54f840
    a0 = 8;                                                     // 0x0054f7e4: addiu $a0, $zero, 8
    v0 = 0x14;                                                  // 0x0054f7e8: addiu $v0, $zero, 0x14
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054f7ec: sh $v0, 8($s0)
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0054f7f0: lb $v0, 2($s0)
    v0 = v0 + 1;                                                // 0x0054f7f4: addiu $v0, $v0, 1
    goto label_0x54f83c;                                        // 0x0054f7f8: b 0x54f83c
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054f7fc: sb $v0, 2($s0)
label_0x54f800:
    func_0034d9d0();  // 34d9d0                                 // 0x0054f800: jal 0x34d9d0
    /* nop */                                                   // 0x0054f804: nop 
    v1 = 2;                                                     // 0x0054f808: addiu $v1, $zero, 2
    if (v0 == v1) goto label_0x54f820;                          // 0x0054f80c: beq $v0, $v1, 0x54f820
    a0 = 0;                                                     // 0x0054f810: move $a0, $zero
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054f814: lh $v0, 8($s0)
    if (v0 > 0) goto label_0x54f83c;                            // 0x0054f818: bgtz $v0, 0x54f83c
    /* nop */                                                   // 0x0054f81c: nop 
label_0x54f820:
    func_001ae380();  // 1ae380                                 // 0x0054f820: jal 0x1ae380
    /* nop */                                                   // 0x0054f824: nop 
    v0 = 0x14;                                                  // 0x0054f828: addiu $v0, $zero, 0x14
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054f82c: sh $v0, 8($s0)
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0054f830: lb $v0, 2($s0)
    v0 = v0 + 1;                                                // 0x0054f834: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054f838: sb $v0, 2($s0)
label_0x54f83c:
    a0 = 8;                                                     // 0x0054f83c: addiu $a0, $zero, 8
label_0x54f840:
    func_001bb9e0();  // 1bb9e0                                 // 0x0054f840: jal 0x1bb9e0
    /* nop */                                                   // 0x0054f844: nop 
    goto label_0x54fa40;                                        // 0x0054f848: b 0x54fa40
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054f84c: ld $ra, 0x10($sp)
label_0x54f850:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054f850: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0054f854: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054f858: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054f85c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054f860: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x54fa3c;                           // 0x0054f864: bnez $v1, 0x54fa3c
    v1 = 0x3c0;                                                 // 0x0054f868: addiu $v1, $zero, 0x3c0
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054f86c: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0054f870: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x0054f874: addiu $v1, $v1, 1
    goto label_0x54fa3c;                                        // 0x0054f878: b 0x54fa3c
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x0054f87c: sb $v1, 2($s0)
label_0x54f880:
    func_00550ad0();  // 550ad0                                 // 0x0054f880: jal 0x550ad0
    /* nop */                                                   // 0x0054f884: nop 
    if (v0 == 0) goto label_0x54f898;                           // 0x0054f888: beqz $v0, 0x54f898
    /* nop */                                                   // 0x0054f88c: nop 
    v0 = 0xa0;                                                  // 0x0054f890: addiu $v0, $zero, 0xa0
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054f894: sh $v0, 8($s0)
label_0x54f898:
    v0 = *(int32_t*)((s0) + 0x5c);                              // 0x0054f898: lw $v0, 0x5c($s0)
    if (v0 == 0) goto label_0x54f8fc;                           // 0x0054f89c: beqz $v0, 0x54f8fc
    /* nop */                                                   // 0x0054f8a0: nop 
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054f8a4: lh $v0, 8($s0)
    at = (v0 < 0x15) ? 1 : 0;                                   // 0x0054f8a8: slti $at, $v0, 0x15
    if (at != 0) goto label_0x54f8d8;                           // 0x0054f8ac: bnez $at, 0x54f8d8
    at = (v0 < 2) ? 1 : 0;                                      // 0x0054f8b0: slti $at, $v0, 2
    a2 = 0x14;                                                  // 0x0054f8b4: addiu $a2, $zero, 0x14
    a0 = 0;                                                     // 0x0054f8b8: move $a0, $zero
    *(uint16_t*)((s0) + 8) = a2;                                // 0x0054f8bc: sh $a2, 8($s0)
    func_001addd0();  // 1addd0                                 // 0x0054f8c0: jal 0x1addd0
    a1 = 0;                                                     // 0x0054f8c4: move $a1, $zero
    func_001bb9e0();  // 1bb9e0                                 // 0x0054f8c8: jal 0x1bb9e0
    a0 = 7;                                                     // 0x0054f8cc: addiu $a0, $zero, 7
    goto label_0x54f8e8;                                        // 0x0054f8d0: b 0x54f8e8
    a0 = 0;                                                     // 0x0054f8d4: move $a0, $zero
label_0x54f8d8:
    if (at == 0) goto label_0x54f8e4;                           // 0x0054f8d8: beqz $at, 0x54f8e4
    v0 = 1;                                                     // 0x0054f8dc: addiu $v0, $zero, 1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054f8e0: sh $v0, 8($s0)
label_0x54f8e4:
    a0 = 0;                                                     // 0x0054f8e4: move $a0, $zero
label_0x54f8e8:
    func_001b8000();  // 1b8000                                 // 0x0054f8e8: jal 0x1b8000
    /* nop */                                                   // 0x0054f8ec: nop 
    v1 = 5;                                                     // 0x0054f8f0: addiu $v1, $zero, 5
    goto label_0x54fa3c;                                        // 0x0054f8f4: b 0x54fa3c
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x0054f8f8: sb $v1, 2($s0)
label_0x54f8fc:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054f8fc: lh $v0, 8($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x0054f900: slti $at, $v0, 2
    if (at != 0) goto label_0x54f91c;                           // 0x0054f904: bnez $at, 0x54f91c
    a0 = s0;                                                    // 0x0054f908: move $a0, $s0
    func_0054f250();  // 54f250                                 // 0x0054f90c: jal 0x54f250
    /* nop */                                                   // 0x0054f910: nop 
    if (v0 != 0) goto label_0x54f97c;                           // 0x0054f914: bnez $v0, 0x54f97c
    a0 = s0;                                                    // 0x0054f918: move $a0, $s0
label_0x54f91c:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054f91c: lh $v0, 8($s0)
    v0 = v0 + -1;                                               // 0x0054f920: addiu $v0, $v0, -1
    *(uint16_t*)((s0) + 8) = v0;                                // 0x0054f924: sh $v0, 8($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x0054f928: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x0054f92c: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x54f958;                            // 0x0054f930: bgtz $v0, 0x54f958
    a0 = s0;                                                    // 0x0054f934: move $a0, $s0
    func_0054fa50();  // 54fa50                                 // 0x0054f938: jal 0x54fa50
    /* nop */                                                   // 0x0054f93c: nop 
    func_001adb80();  // 1adb80                                 // 0x0054f940: jal 0x1adb80
    a0 = 0;                                                     // 0x0054f944: move $a0, $zero
    v0 = *(int8_t*)((s0) + 2);                                  // 0x0054f948: lb $v0, 2($s0)
    v0 = v0 + 1;                                                // 0x0054f94c: addiu $v0, $v0, 1
    goto label_0x54f978;                                        // 0x0054f950: b 0x54f978
    *(uint8_t*)((s0) + 2) = v0;                                 // 0x0054f954: sb $v0, 2($s0)
label_0x54f958:
    v0 = *(int16_t*)((s0) + 8);                                 // 0x0054f958: lh $v0, 8($s0)
    a2 = 0x14;                                                  // 0x0054f95c: addiu $a2, $zero, 0x14
    if (v0 != a2) goto label_0x54f978;                          // 0x0054f960: bne $v0, $a2, 0x54f978
    a0 = 0;                                                     // 0x0054f964: move $a0, $zero
    func_001addd0();  // 1addd0                                 // 0x0054f968: jal 0x1addd0
    a1 = 0;                                                     // 0x0054f96c: move $a1, $zero
    func_001bb9e0();  // 1bb9e0                                 // 0x0054f970: jal 0x1bb9e0
    a0 = 7;                                                     // 0x0054f974: addiu $a0, $zero, 7
label_0x54f978:
    a0 = s0;                                                    // 0x0054f978: move $a0, $s0
label_0x54f97c:
    func_0054f2a0();  // 54f2a0                                 // 0x0054f97c: jal 0x54f2a0
    /* nop */                                                   // 0x0054f980: nop 
    goto label_0x54fa3c;                                        // 0x0054f984: b 0x54fa3c
    /* nop */                                                   // 0x0054f988: nop 
label_0x54f98c:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054f98c: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0054f990: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054f994: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054f998: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054f99c: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x54fa3c;                            // 0x0054f9a0: bgtz $v1, 0x54fa3c
    /* nop */                                                   // 0x0054f9a4: nop 
    func_001bbab0();  // 1bbab0                                 // 0x0054f9a8: jal 0x1bbab0
    /* nop */                                                   // 0x0054f9ac: nop 
    func_0054f210();  // 54f210                                 // 0x0054f9b0: jal 0x54f210
    a0 = s0;                                                    // 0x0054f9b4: move $a0, $s0
    a0 = 0x55 << 16;                                            // 0x0054f9b8: lui $a0, 0x55
    func_001af2f0();  // 1af2f0                                 // 0x0054f9bc: jal 0x1af2f0
    a0 = 0x00550c10;  // a0 + 0xc10                             // 0x0054f9c0: addiu $a0, $a0, 0xc10
    goto label_0x54fa3c;                                        // 0x0054f9c4: b 0x54fa3c
    /* nop */                                                   // 0x0054f9c8: nop 
label_0x54f9cc:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054f9cc: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0054f9d0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054f9d4: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054f9d8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054f9dc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x54fa3c;                            // 0x0054f9e0: bgtz $v1, 0x54fa3c
    /* nop */                                                   // 0x0054f9e4: nop 
    func_001adbe0();  // 1adbe0                                 // 0x0054f9e8: jal 0x1adbe0
    /* nop */                                                   // 0x0054f9ec: nop 
    func_0054fa50();  // 54fa50                                 // 0x0054f9f0: jal 0x54fa50
    a0 = s0;                                                    // 0x0054f9f4: move $a0, $s0
    v1 = 0xa;                                                   // 0x0054f9f8: addiu $v1, $zero, 0xa
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054f9fc: sh $v1, 8($s0)
    v1 = *(int8_t*)((s0) + 2);                                  // 0x0054fa00: lb $v1, 2($s0)
    v1 = v1 + 1;                                                // 0x0054fa04: addiu $v1, $v1, 1
    goto label_0x54fa3c;                                        // 0x0054fa08: b 0x54fa3c
    *(uint8_t*)((s0) + 2) = v1;                                 // 0x0054fa0c: sb $v1, 2($s0)
label_0x54fa10:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0054fa10: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0054fa14: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0054fa18: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0054fa1c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0054fa20: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x54fa3c;                            // 0x0054fa24: bgtz $v1, 0x54fa3c
    /* nop */                                                   // 0x0054fa28: nop 
    func_001bbab0();  // 1bbab0                                 // 0x0054fa2c: jal 0x1bbab0
    /* nop */                                                   // 0x0054fa30: nop 
    func_0054f270();  // 54f270                                 // 0x0054fa34: jal 0x54f270
    a0 = s0;                                                    // 0x0054fa38: move $a0, $s0
label_0x54fa3c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0054fa3c: ld $ra, 0x10($sp)
label_0x54fa40:
    s0 = *(vec128_t*)(sp);                                      // 0x0054fa40: lq $s0, 0($sp)
    return;                                                     // 0x0054fa44: jr $ra
    sp = sp + 0x20;                                             // 0x0054fa48: addiu $sp, $sp, 0x20
}