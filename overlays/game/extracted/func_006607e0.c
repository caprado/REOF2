void func_006607e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006607e0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006607e4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006607e8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006607ec: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006607f0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006607f4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006607f8: sq $s0, 0($sp)
    s0 = 0x75 << 16;                                            // 0x006607fc: lui $s0, 0x75
    func_001af6e0();  // 1af6e0                                 // 0x00660800: jal 0x1af6e0
    s0 = 0x00757370;  // s0 + 0x7370                            // 0x00660804: addiu $s0, $s0, 0x7370
    s4 = v0;                                                    // 0x00660808: move $s4, $v0
    if (s4 == 0) goto label_0x66086c;                           // 0x0066080c: beqz $s4, 0x66086c
    s3 = 0x00757378;  // s0 + 8                                 // 0x00660810: addiu $s3, $s0, 8
    s1 = 0x007574b8;  // s0 + 0x148                             // 0x00660814: addiu $s1, $s0, 0x148
    s2 = 0;                                                     // 0x00660818: move $s2, $zero
label_0x66081c:
    v1 = *(uint8_t*)(s1);                                       // 0x0066081c: lbu $v1, 0($s1)
    if (v1 == 0) goto label_0x660858;                           // 0x00660820: beqz $v1, 0x660858
    /* nop */                                                   // 0x00660824: nop 
    v1 = *(uint8_t*)((s1) + 2);                                 // 0x00660828: lbu $v1, 2($s1)
    if (v1 != 0) goto label_0x660840;                           // 0x0066082c: bnez $v1, 0x660840
    /* nop */                                                   // 0x00660830: nop 
    v1 = 1;                                                     // 0x00660834: addiu $v1, $zero, 1
    goto label_0x660858;                                        // 0x00660838: b 0x660858
    *(uint8_t*)((s1) + 2) = v1;                                 // 0x0066083c: sb $v1, 2($s1)
label_0x660840:
    a0 = *(uint8_t*)((s1) + 3);                                 // 0x00660840: lbu $a0, 3($s1)
    v1 = 0xff;                                                  // 0x00660844: addiu $v1, $zero, 0xff
    if (a0 != v1) goto label_0x660858;                          // 0x00660848: bne $a0, $v1, 0x660858
    /* nop */                                                   // 0x0066084c: nop 
    func_00560010();  // 560010                                 // 0x00660850: jal 0x560010
    a0 = s1;                                                    // 0x00660854: move $a0, $s1
label_0x660858:
    s2 = s2 + 1;                                                // 0x00660858: addiu $s2, $s2, 1
    v1 = (s2 < 0x40) ? 1 : 0;                                   // 0x0066085c: slti $v1, $s2, 0x40
    if (v1 != 0) goto label_0x66081c;                           // 0x00660860: bnez $v1, 0x66081c
    s1 = s1 + 0x1c;                                             // 0x00660864: addiu $s1, $s1, 0x1c
    s3 = s0 + 8;                                                // 0x00660868: addiu $s3, $s0, 8
label_0x66086c:
    goto label_0x6609b0;                                        // 0x0066086c: b 0x6609b0
    v1 = *(int32_t*)(s0);                                       // 0x00660870: lw $v1, 0($s0)
label_0x660874:
    *(uint8_t*)(s1) = 0;                                        // 0x00660874: sb $zero, 0($s1)
    v0 = 9;                                                     // 0x00660878: addiu $v0, $zero, 9
    *(uint8_t*)((s1) + 1) = v0;                                 // 0x0066087c: sb $v0, 1($s1)
    at = 0x49 << 16;                                            // 0x00660880: lui $at, 0x49
    *(uint8_t*)((s1) + 3) = 0;                                  // 0x00660884: sb $zero, 3($s1)
    a0 = s2;                                                    // 0x00660888: move $a0, $s2
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0066088c: lbu $v0, 0x12bd($at)
    a1 = s3;                                                    // 0x00660890: move $a1, $s3
    a2 = 5;                                                     // 0x00660894: addiu $a2, $zero, 5
    v0 = v0 | 0x80;                                             // 0x00660898: ori $v0, $v0, 0x80
    func_00107ab8();  // 107ab8                                 // 0x0066089c: jal 0x107ab8
    *(uint8_t*)((s1) + 2) = v0;                                 // 0x006608a0: sb $v0, 2($s1)
    a0 = 0xa;                                                   // 0x006608a4: addiu $a0, $zero, 0xa
    a1 = sp + 0x60;                                             // 0x006608a8: addiu $a1, $sp, 0x60
    a2 = 0;                                                     // 0x006608ac: move $a2, $zero
    func_001af640();  // 1af640                                 // 0x006608b0: jal 0x1af640
    a3 = 4;                                                     // 0x006608b4: addiu $a3, $zero, 4
    v1 = *(int32_t*)(s0);                                       // 0x006608b8: lw $v1, 0($s0)
    s3 = s3 + 5;                                                // 0x006608bc: addiu $s3, $s3, 5
    v1 = v1 + -1;                                               // 0x006608c0: addiu $v1, $v1, -1
    *(uint32_t*)(s0) = v1;                                      // 0x006608c4: sw $v1, 0($s0)
label_0x6608c8:
    v1 = *(int32_t*)(s0);                                       // 0x006608c8: lw $v1, 0($s0)
    if (v1 != 0) goto label_0x660874;                           // 0x006608cc: bnez $v1, 0x660874
    /* nop */                                                   // 0x006608d0: nop 
label_0x6608d4:
    if (s4 == 0) goto label_0x6609c4;                           // 0x006608d4: beqz $s4, 0x6609c4
    /* nop */                                                   // 0x006608d8: nop 
    v1 = *(int32_t*)((s0) + 4);                                 // 0x006608dc: lw $v1, 4($s0)
    v1 = v1 << 1;                                               // 0x006608e0: sll $v1, $v1, 1
    a0 = s0 + v1;                                               // 0x006608e4: addu $a0, $s0, $v1
    v1 = v1 + 4;                                                // 0x006608e8: addiu $v1, $v1, 4
    at = ((unsigned)v1 < (unsigned)0x141) ? 1 : 0;              // 0x006608ec: sltiu $at, $v1, 0x141
    if (at == 0) goto label_0x6609c4;                           // 0x006608f0: beqz $at, 0x6609c4
    s1 = a0 + 0xc;                                              // 0x006608f4: addiu $s1, $a0, 0xc
    s3 = s0 + 0x148;                                            // 0x006608f8: addiu $s3, $s0, 0x148
    s2 = 0;                                                     // 0x006608fc: move $s2, $zero
label_0x660900:
    v1 = *(uint8_t*)(s3);                                       // 0x00660900: lbu $v1, 0($s3)
    if (v1 == 0) goto label_0x660950;                           // 0x00660904: beqz $v1, 0x660950
    /* nop */                                                   // 0x00660908: nop 
    func_006606d0();  // 6606d0                                 // 0x0066090c: jal 0x6606d0
    a0 = s3;                                                    // 0x00660910: move $a0, $s3
    v1 = *(uint8_t*)((s3) + 3);                                 // 0x00660914: lbu $v1, 3($s3)
    a1 = v0 & 0xff;                                             // 0x00660918: andi $a1, $v0, 0xff
    if (v1 == a1) goto label_0x660950;                          // 0x0066091c: beq $v1, $a1, 0x660950
    /* nop */                                                   // 0x00660920: nop 
    *(uint8_t*)((s3) + 3) = a1;                                 // 0x00660924: sb $a1, 3($s3)
    v1 = 0xff;                                                  // 0x00660928: addiu $v1, $zero, 0xff
    *(uint8_t*)(s1) = s2;                                       // 0x0066092c: sb $s2, 0($s1)
    *(uint8_t*)((s1) + 1) = a1;                                 // 0x00660930: sb $a1, 1($s1)
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00660934: lw $a0, 4($s0)
    s1 = s1 + 2;                                                // 0x00660938: addiu $s1, $s1, 2
    a0 = a0 + 1;                                                // 0x0066093c: addiu $a0, $a0, 1
    if (a1 != v1) goto label_0x660950;                          // 0x00660940: bne $a1, $v1, 0x660950
    *(uint32_t*)((s0) + 4) = a0;                                // 0x00660944: sw $a0, 4($s0)
    func_0055fe30();  // 55fe30                                 // 0x00660948: jal 0x55fe30
    a0 = s3;                                                    // 0x0066094c: move $a0, $s3
label_0x660950:
    s2 = s2 + 1;                                                // 0x00660950: addiu $s2, $s2, 1
    v1 = (s2 < 0x40) ? 1 : 0;                                   // 0x00660954: slti $v1, $s2, 0x40
    if (v1 != 0) goto label_0x660900;                           // 0x00660958: bnez $v1, 0x660900
    s3 = s3 + 0x1c;                                             // 0x0066095c: addiu $s3, $s3, 0x1c
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00660960: lw $v1, 4($s0)
    if (v1 <= 0) goto label_0x6609c4;                           // 0x00660964: blez $v1, 0x6609c4
    /* nop */                                                   // 0x00660968: nop 
    v0 = 1;                                                     // 0x0066096c: addiu $v0, $zero, 1
    a1 = s0 + 8;                                                // 0x00660970: addiu $a1, $s0, 8
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00660974: sb $v0, 8($s0)
    a0 = 0xa;                                                   // 0x00660978: addiu $a0, $zero, 0xa
    v1 = *(int32_t*)((s0) + 4);                                 // 0x0066097c: lw $v1, 4($s0)
    v0 = 0xff;                                                  // 0x00660980: addiu $v0, $zero, 0xff
    a2 = 0;                                                     // 0x00660984: move $a2, $zero
    a3 = 4;                                                     // 0x00660988: addiu $a3, $zero, 4
    v1 = v1 << 1;                                               // 0x0066098c: sll $v1, $v1, 1
    v1 = v1 + 4;                                                // 0x00660990: addiu $v1, $v1, 4
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x00660994: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00660998: sb $zero, 0xb($s0)
    func_001af640();  // 1af640                                 // 0x0066099c: jal 0x1af640
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006609a0: sb $v0, 0xa($s0)
    goto label_0x6609c8;                                        // 0x006609a4: b 0x6609c8
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006609a8: ld $ra, 0x50($sp)
    v1 = *(int32_t*)(s0);                                       // 0x006609ac: lw $v1, 0($s0)
label_0x6609b0:
    if (v1 == 0) goto label_0x6608d4;                           // 0x006609b0: beqz $v1, 0x6608d4
    /* nop */                                                   // 0x006609b4: nop 
    s1 = sp + 0x60;                                             // 0x006609b8: addiu $s1, $sp, 0x60
    goto label_0x6608c8;                                        // 0x006609bc: b 0x6608c8
    s2 = sp + 0x64;                                             // 0x006609c0: addiu $s2, $sp, 0x64
label_0x6609c4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006609c4: ld $ra, 0x50($sp)
label_0x6609c8:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006609c8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006609cc: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006609d0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006609d4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006609d8: lq $s0, 0($sp)
    return;                                                     // 0x006609dc: jr $ra
    sp = sp + 0x70;                                             // 0x006609e0: addiu $sp, $sp, 0x70
}