void func_006217b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006217b0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006217b4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006217b8: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 2);                                 // 0x006217bc: lbu $v0, 2($a0)
    if (v0 == 0) goto label_0x6217d0;                           // 0x006217c0: beqz $v0, 0x6217d0
    s0 = a0;                                                    // 0x006217c4: move $s0, $a0
    goto label_0x6219cc;                                        // 0x006217c8: b 0x6219cc
    v0 = 0;                                                     // 0x006217cc: move $v0, $zero
label_0x6217d0:
    func_001afb80();  // 1afb80                                 // 0x006217d0: jal 0x1afb80
    /* nop */                                                   // 0x006217d4: nop 
    v1 = 1;                                                     // 0x006217d8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x621804;                          // 0x006217dc: bne $v0, $v1, 0x621804
    a0 = s0;                                                    // 0x006217e0: move $a0, $s0
    at = 0x49 << 16;                                            // 0x006217e4: lui $at, 0x49
    v0 = *(uint8_t*)((s0) + 3);                                 // 0x006217e8: lbu $v0, 3($s0)
    v1 = g_004912be;  // Global at 0x004912be                   // 0x006217ec: lbu $v1, 0x12be($at)
    v0 = v0 + 1;                                                // 0x006217f0: addiu $v0, $v0, 1
    if (v1 != v0) goto label_0x621804;                          // 0x006217f4: bne $v1, $v0, 0x621804
    v0 = 0;                                                     // 0x006217f8: move $v0, $zero
    goto label_0x6219d0;                                        // 0x006217fc: b 0x6219d0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00621800: ld $ra, 0x10($sp)
label_0x621804:
    func_006243c0();  // 6243c0                                 // 0x00621804: jal 0x6243c0
    /* nop */                                                   // 0x00621808: nop 
    if (v0 == 0) goto label_0x62181c;                           // 0x0062180c: beqz $v0, 0x62181c
    /* nop */                                                   // 0x00621810: nop 
    goto label_0x6219cc;                                        // 0x00621814: b 0x6219cc
    v0 = 1;                                                     // 0x00621818: addiu $v0, $zero, 1
label_0x62181c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062181c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621840;                           // 0x00621820: bnez $v0, 0x621840
    a0 = s0;                                                    // 0x00621824: move $a0, $s0
    func_00623710();  // 623710                                 // 0x00621828: jal 0x623710
    /* nop */                                                   // 0x0062182c: nop 
    if (v0 == 0) goto label_0x621840;                           // 0x00621830: beqz $v0, 0x621840
    /* nop */                                                   // 0x00621834: nop 
    goto label_0x6219cc;                                        // 0x00621838: b 0x6219cc
    v0 = 1;                                                     // 0x0062183c: addiu $v0, $zero, 1
label_0x621840:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621840: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621864;                           // 0x00621844: bnez $v0, 0x621864
    a0 = s0;                                                    // 0x00621848: move $a0, $s0
    func_00623720();  // 623720                                 // 0x0062184c: jal 0x623720
    /* nop */                                                   // 0x00621850: nop 
    if (v0 == 0) goto label_0x621864;                           // 0x00621854: beqz $v0, 0x621864
    /* nop */                                                   // 0x00621858: nop 
    goto label_0x6219cc;                                        // 0x0062185c: b 0x6219cc
    v0 = 1;                                                     // 0x00621860: addiu $v0, $zero, 1
label_0x621864:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621864: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621888;                           // 0x00621868: bnez $v0, 0x621888
    a0 = s0;                                                    // 0x0062186c: move $a0, $s0
    func_00624330();  // 624330                                 // 0x00621870: jal 0x624330
    /* nop */                                                   // 0x00621874: nop 
    if (v0 == 0) goto label_0x621888;                           // 0x00621878: beqz $v0, 0x621888
    /* nop */                                                   // 0x0062187c: nop 
    goto label_0x6219cc;                                        // 0x00621880: b 0x6219cc
    v0 = 1;                                                     // 0x00621884: addiu $v0, $zero, 1
label_0x621888:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621888: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6218ac;                           // 0x0062188c: bnez $v0, 0x6218ac
    a0 = s0;                                                    // 0x00621890: move $a0, $s0
    func_00623e60();  // 623e60                                 // 0x00621894: jal 0x623e60
    /* nop */                                                   // 0x00621898: nop 
    if (v0 == 0) goto label_0x6218ac;                           // 0x0062189c: beqz $v0, 0x6218ac
    /* nop */                                                   // 0x006218a0: nop 
    goto label_0x6219cc;                                        // 0x006218a4: b 0x6219cc
    v0 = 1;                                                     // 0x006218a8: addiu $v0, $zero, 1
label_0x6218ac:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x006218ac: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x28;                                             // 0x006218b0: andi $v0, $v0, 0x28
    if (v0 != 0) goto label_0x6218f0;                           // 0x006218b4: bnez $v0, 0x6218f0
    /* nop */                                                   // 0x006218b8: nop 
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x006218bc: lw $v0, 0xf88($s0)
    v0 = v0 & 0x440;                                            // 0x006218c0: andi $v0, $v0, 0x440
    if (v0 == 0) goto label_0x6218f0;                           // 0x006218c4: beqz $v0, 0x6218f0
    v1 = 1;                                                     // 0x006218c8: addiu $v1, $zero, 1
    v0 = 0x59;                                                  // 0x006218cc: addiu $v0, $zero, 0x59
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x006218d0: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x006218d4: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x006218d8: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x006218dc: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x006218e0: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x006218e4: sb $zero, 0xb($s0)
    goto label_0x6219cc;                                        // 0x006218e8: b 0x6219cc
    v0 = 1;                                                     // 0x006218ec: addiu $v0, $zero, 1
label_0x6218f0:
    v0 = *(int32_t*)((s0) + 0xf88);                             // 0x006218f0: lw $v0, 0xf88($s0)
    v0 = v0 & 0x10;                                             // 0x006218f4: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x621934;                           // 0x006218f8: beqz $v0, 0x621934
    /* nop */                                                   // 0x006218fc: nop 
    v0 = *(int32_t*)((s0) + 0xf90);                             // 0x00621900: lw $v0, 0xf90($s0)
    v0 = v0 & 2;                                                // 0x00621904: andi $v0, $v0, 2
    if (v0 == 0) goto label_0x621934;                           // 0x00621908: beqz $v0, 0x621934
    v1 = 1;                                                     // 0x0062190c: addiu $v1, $zero, 1
    v0 = 0x5a;                                                  // 0x00621910: addiu $v0, $zero, 0x5a
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x00621914: sb $v1, 8($s0)
    a0 = s0;                                                    // 0x00621918: move $a0, $s0
    *(uint8_t*)((s0) + 9) = v0;                                 // 0x0062191c: sb $v0, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00621920: sb $zero, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x00621924: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00621928: sb $zero, 0xb($s0)
    goto label_0x6219cc;                                        // 0x0062192c: b 0x6219cc
    v0 = 1;                                                     // 0x00621930: addiu $v0, $zero, 1
label_0x621934:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621934: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x621958;                           // 0x00621938: bnez $v0, 0x621958
    a0 = s0;                                                    // 0x0062193c: move $a0, $s0
    func_00622a70();  // 622a70                                 // 0x00621940: jal 0x622a70
    a1 = 1;                                                     // 0x00621944: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x621958;                           // 0x00621948: beqz $v0, 0x621958
    /* nop */                                                   // 0x0062194c: nop 
    goto label_0x6219cc;                                        // 0x00621950: b 0x6219cc
    v0 = 1;                                                     // 0x00621954: addiu $v0, $zero, 1
label_0x621958:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x00621958: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x62197c;                           // 0x0062195c: bnez $v0, 0x62197c
    a0 = s0;                                                    // 0x00621960: move $a0, $s0
    func_00622a10();  // 622a10                                 // 0x00621964: jal 0x622a10
    a1 = 1;                                                     // 0x00621968: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x62197c;                           // 0x0062196c: beqz $v0, 0x62197c
    /* nop */                                                   // 0x00621970: nop 
    goto label_0x6219cc;                                        // 0x00621974: b 0x6219cc
    v0 = 1;                                                     // 0x00621978: addiu $v0, $zero, 1
label_0x62197c:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x0062197c: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6219a0;                           // 0x00621980: bnez $v0, 0x6219a0
    a0 = s0;                                                    // 0x00621984: move $a0, $s0
    func_00622b10();  // 622b10                                 // 0x00621988: jal 0x622b10
    a1 = 1;                                                     // 0x0062198c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x6219a0;                           // 0x00621990: beqz $v0, 0x6219a0
    /* nop */                                                   // 0x00621994: nop 
    goto label_0x6219cc;                                        // 0x00621998: b 0x6219cc
    v0 = 1;                                                     // 0x0062199c: addiu $v0, $zero, 1
label_0x6219a0:
    v0 = *(uint8_t*)((s0) + 2);                                 // 0x006219a0: lbu $v0, 2($s0)
    if (v0 != 0) goto label_0x6219cc;                           // 0x006219a4: bnez $v0, 0x6219cc
    v0 = 0;                                                     // 0x006219a8: move $v0, $zero
    a0 = s0;                                                    // 0x006219ac: move $a0, $s0
    func_00622be0();  // 622be0                                 // 0x006219b0: jal 0x622be0
    a1 = 1;                                                     // 0x006219b4: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x6219c8;                           // 0x006219b8: beqz $v0, 0x6219c8
    /* nop */                                                   // 0x006219bc: nop 
    goto label_0x6219cc;                                        // 0x006219c0: b 0x6219cc
    v0 = 1;                                                     // 0x006219c4: addiu $v0, $zero, 1
label_0x6219c8:
    v0 = 0;                                                     // 0x006219c8: move $v0, $zero
label_0x6219cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006219cc: ld $ra, 0x10($sp)
label_0x6219d0:
    s0 = *(vec128_t*)(sp);                                      // 0x006219d0: lq $s0, 0($sp)
    return;                                                     // 0x006219d4: jr $ra
    sp = sp + 0x20;                                             // 0x006219d8: addiu $sp, $sp, 0x20
}